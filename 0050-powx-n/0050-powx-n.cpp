
class Solution {
public:
    double myPow(double x, int n) {
        long long p = n;
        long double a = x;

        if (p < 0) {
            a = 1 / a;
            p = -p;
        }

        long double ans = 1;

        while (p > 0) {
            if (p % 2 == 1)
                ans *= a;

            a *= a;
            p /= 2;
        }

        return ans;
    }
};
