// dp[mask] = sum(a[sub]) for all sub ⊆ mask

vector<long long> dp = a;

for (int bit = 0; bit < n; bit++) {
    for (int mask = 0; mask < (1 << n); mask++) {
        if (mask & (1 << bit)) {
            dp[mask] += dp[mask ^ (1 << bit)];
        }
    }
}