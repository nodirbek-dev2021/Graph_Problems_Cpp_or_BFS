#include<bits/stdc++.h>
using namespace std;
int n,m;
void dfs(int i, int j, vector<vector<char>> &mt){
    if( i==n || j==m || i<0 || j<0 || mt[i][j]!='.' ) return;
    mt[i][j]='2';
    dfs(i+1,j,mt);
    dfs(i-1,j,mt);
    dfs(i,j-1,mt);
    dfs(i,j+1,mt);
}
int main(){
    int k=0;
    cin >> n >> m;
    vector<vector<char>> mt(n,vector<char> (m,0));
    for(int i=0 ; i<n;i++)
    {
        for(int j=0 ; j < m;j++)
        {
            cin >> mt[i][j];
        }
    }
    for(int i=0 ; i<n;i++)
    {
        for(int j=0 ; j < m;j++)
        {
            if ( mt[i][j] == '.' ){
                k++;
                dfs(i,j,mt);
            }
        }
    }
    cout << k;
}