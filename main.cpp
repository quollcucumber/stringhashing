#include <bits/stdc++.h>
#define int long long
using namespace std;
// #define p1 1000000007
// #define p2 999999937
#define p1 67
#define p2 41
#define mod 1234567891
// #define val 67
int arr1[100005];
int arr2[100005];
void calcpowers(){
    arr1[0] = 1;
    for(int i = 1; i < 100005; i++)    arr1[i] = (arr1[i-1] * p1) % mod;
    arr2[0] = 1;
    for(int i = 1; i < 100005; i++)    arr2[i] = (arr2[i-1] * p2) % mod;
}
string s;
int presum1[100005];
int presum2[100005];
void presumcalc(){
    presum1[0] = 0;
    for(int i = 0; i < s.size(); i++)   presum1[i+1] = (presum1[i] * p1 + (s[i] - 'a' + 1)) % mod;
    presum2[0] = 0;
    for(int i = 0; i < s.size(); i++)    presum2[i+1] = (presum2[i] * p2 + (s[i] - 'a' + 1)) % mod;
}
int calcrange1(int left, int right){
    int total = presum1[right + 1];
    total -= (presum1[left] * arr1[(right - left + 1)]) % mod;
    total += (int)mod * 5;
    total = total % mod;
    return total;
}
int calcrange2(int left, int right){
    int total = presum2[right + 1];
    total -= (presum2[left] * arr2[(right - left + 1)]) % mod;
    total += (int)mod * 5;
    total = total % mod;
    return total;
}
signed main(){
    cin >> s;
    calcpowers();
    presumcalc();
}
