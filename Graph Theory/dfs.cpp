#include<bits/stdc++.h>
using namespace std;

unordered_map<int, bool>vis;
vector<int>adj_nodes[100005];

void dfs(int node){
    vis[node] = true;
    for(int i = 0; i < adj_nodes[node].size(); i++){
        int v = adj_nodes[node][i];
        if(vis[v]==false){
            vis[v] = true;
            dfs(v);
        }
    }
}


int main(){
    int nodes, edges;
    cin>>nodes>>edges;


    for(int i = 0; i <edges; i++){
        int u, v;

        cin>>u>>v;
        adj_nodes[u].push_back(v);
        adj_nodes[v].push_back(u);
    }

    int source;
    cin>>source;

    dfs(source);

    for(int i=0; i<nodes; i++){
        cout<<i<<"  -  "<<vis[i]<<endl;
    }



}