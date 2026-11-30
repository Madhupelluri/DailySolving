class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& f, int src, int dst, int k) {
        vector<vector<pair<int,int>>>adj(n);
        vector<int>ans(n,INT_MAX);
        ans[src]=0;
        for(int i=0;i<f.size();++i){
            int u=f[i][0];
            int v=f[i][1];
            int wt=f[i][2];
            adj[u].push_back({v,wt});
        }
        int flights=0;
        queue<pair<int,int>>q;
        q.push({src,0});
        while(!q.empty() && flights <= k){
            int sz=q.size();
            while(sz--){
                auto [node,weight]=q.front();
                q.pop();
                for(auto [child,childw] :adj[node]){
                    if(ans[child]  > weight+childw){
                        ans[child]=weight+childw;
                        q.push({child,weight+childw});
                    }
                }
            }
            flights++;
        }
           return ans[dst] == INT_MAX ? -1 : ans[dst];
        
        
    }
};
