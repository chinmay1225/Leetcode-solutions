class Solution {
public:
    long long power(long long a, long long b, long long mod){
        if(b == 0) return 1;
        long long halfPart = power(a,b/2,mod);
        halfPart *= halfPart;
        halfPart %= mod;
        if(b%2) halfPart *= a;
        halfPart %= mod;
        return halfPart;
    }
    int countGoodNumbers(long long n) {
        long long odd = n/2;
        long long even = n/2 + n%2;
        long long mod = 1e9 + 7;
        return (power(5,even,mod) * power(4,odd,mod))%mod;
    }
};