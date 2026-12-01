class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long l = 1, r = 2000000000;
        while (l < r) {
            long long mid = (l + r) / 2;
            long long x = 1LL * a * b / gcd(a, b);
            long long y = 1LL * b * c / gcd(b, c);
            long long z = 1LL * a * c / gcd(a, c);
            long long w = x / gcd(x, c) * c;
            long long cnt = mid/a + mid/b + mid/c
                          - mid/x - mid/y - mid/z + mid/w;
            if (cnt >= n)
                r = mid;
            else
                l = mid + 1;
        }
        return l;
    }
};