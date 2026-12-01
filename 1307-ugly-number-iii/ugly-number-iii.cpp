class Solution {
public:
    long long gcd(long long x, long long y) {
        while (y != 0) {
            long long temp = x % y;
            x = y;
            y = temp;
        }
        return x;
    }

    long long lcm(long long x, long long y) {
        return x / gcd(x, y) * y;
    }

    long long countUgly(long long x, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long ac = lcm(a, c);
        long long bc = lcm(b, c);
        long long abc = lcm(ab, c);

        return x / a + x / b + x / c
             - x / ab - x / ac - x / bc
             + x / abc;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long left = 1;
        long long right = 2e9;

        while (left < right) {
            long long mid = left + (right - left) / 2;

            if (countUgly(mid, a, b, c) < n) {
                left = mid + 1;
            } else {
                right = mid;
            }
        }

        return left;
    }
};