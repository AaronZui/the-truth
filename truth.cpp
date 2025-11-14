#include <iostream>
#include <vector>
#include <cassert>
#include <cmath>

using namespace std;

bool sorted (vector<int> vec){
    for (int i = 1; i < vec.size();)
    {
        if (vec[i]>= vec[i-1]){i++;}
        else {return false;}
    }
    return true;
}

bool subsets(const vector<int>& vals, const vector<int>& indices, int target) {
    int sum = 0;
    for (int idx : indices) {
        if (idx >= vals.size()) {
            return false;
        }
        sum += vals[idx];
    }
    return (sum == target);
}

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0) return false;
    int lim = static_cast<int>(sqrt(n));
    for (int i = 3; i <= lim; i += 2) {
        if (n % i == 0) return false;
    }
    return true;
}

bool prime (int num, vector<int> factors){
    int product = 1;
    for(int i:factors){
        if(!isPrime(i)){return false;}
        else{product *=i;}
    }
    return (product==num);
}

int main() {
    vector<int> a = {1, 2, 2, 3, 4};
    assert(sorted(a)==true);

    vector<int> b = {1, 3, 2, 4};
    assert(sorted(b)==false);

    vector<int> vals = {1, 2, 3, 4, 5};
    vector<int> idx = {0, 4, 3};
    assert(subsets(vals, idx,10)== true);
    assert(subsets(vals, idx, 5)==false);

    int n = 100;
    vector<int> facs1 = {5,5,2,2};
    assert(prime(n, facs1)== true);
    vector<int> facs2 = {5,5,4}; 
    assert(prime(n, facs2) == false);
    cout<<"All tests successful";
}