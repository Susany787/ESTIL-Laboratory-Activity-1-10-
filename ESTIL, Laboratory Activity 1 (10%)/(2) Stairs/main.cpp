#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of stairs: ";
    cin >> n;

    if (n == 1) {
        cout << "Number of distinct ways: 1" << endl;
        return 0;
    }

    long long dp[n + 1];
    dp[0] = 1;
    dp[1] = 1;

    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }

    cout << "Number of distinct ways: " << dp[n] << endl;
    return 0;
}