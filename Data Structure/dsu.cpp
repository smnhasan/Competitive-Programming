#include<bits/stdc++.h>
using namespace std;

#define MAX 100005

int par[MAX];

int Find(int x){
    return par[x] == x ? x : (par[x]=Find(par[x]));
}

void add(int x, int y){
    int u = Find(x);
    int v = Find(y);

    if(u==v) return;
    else
        par[u] = v;
}


int main(){
    int n;
    cin>>n;

    
}