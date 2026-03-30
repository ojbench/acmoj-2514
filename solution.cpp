#include <iostream>

const int N = 1e3 + 5;
long long a[N], n;
long long dp[N][N];
int main() {
    std::cin >> n;
    a[0] = a[n + 1] = 1;
    for (int i = 1; i <= n; i++) {
        std::cin >> a[i];
    }
    // for (int i = 1; i <= n; i++) {
    //     dp[i][i] = a[i - 1] * a[i] * a[i + 1];
    // }
    for (int len = 1; len <= n; ++len) {
        for (int l = 1; l <= n - len + 1; ++l) {
            int r = l + len - 1;
            for (int k = l; k <= r; ++k) {
                dp[l][r] = std::max(dp[l][r], dp[l][k - 1] + dp[k + 1][r] + a[l - 1] * a[k] * a[r + 1]);
                // std::cout << "l " << l << " k " << k << " r " << r << std::endl;
                // std::cout << dp[l][k] + dp[k][r] + a[l - 1] * a[k] * a[r + 1] << std::endl;
            }
        }
    }
    // find(0, n + 1);
    std::cout << dp[1][n] << std::endl;
    return 0;
}