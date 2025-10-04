class Solution {
public:
    int trapRainWater(vector<vector<int>>& heightMap) {
        int n=heightMap.size();
        int m=heightMap[0].size();
        priority_queue<vector<int>,vector<vector<int>>,greater<vector<int>>>pq;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<m;i++){
            pq.push({heightMap[0][i],0,i});
            vis[0][i]=1;
             pq.push({heightMap[n-1][i],n-1,i});
             vis[n-1][i]=1;
             
        }
        for(int i=1;i<n-1;i++){
            pq.push({heightMap[i][0],i,0});
            vis[i][0]=1;
             pq.push({heightMap[i][m-1],i,m-1});
             vis[i][m-1]=1;
        }
        int level=0;
        int water=0;
        while(!pq.empty()){
            auto it=pq.top();
            level=max(it[0],level);
            int r=it[1];
            int c=it[2];
            pq.pop();
            int dr[4]={-1,0,1,0};
            int dc[4]={0,1,0,-1};
            for(int i=0;i<4;i++){
                int nr=r+dr[i];
                int nc=c+dc[i];
                if(nr>=0 && nr<n && nc>=0 && nc<m && vis[nr][nc]==0){
                    if(heightMap[nr][nc]>=level){
                        vis[nr][nc]=1;
                        pq.push({heightMap[nr][nc],nr,nc});
                    }else{
                          water+=level-heightMap[nr][nc];
                            vis[nr][nc]=1;
                        pq.push({heightMap[nr][nc],nr,nc});

                    }
                }
            }
            
        }
        return water;
        
    }
};
