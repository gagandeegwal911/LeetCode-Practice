class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        int INF = amount+1;
        vector<vector<int>> dp(n+1, vector<int> (amount+1, INF));
        //base case
        for(int i=0; i<=n; i++){
            dp[i][0] = 0;
        }
        for(int i=1; i<=n; i++){
            for(int a=1; a<=amount; a++){
                dp[i][a] = dp[i-1][a];
                if(coins[i-1] <= a){
                    dp[i][a] = min(dp[i][a], 1+dp[i][a-coins[i-1]]);
                }
            }
        }
        return dp[n][amount] == INF ? -1: dp[n][amount];
    }
};