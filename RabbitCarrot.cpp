#include <iostream>
#include <vector>
#include <queue>
using namespace std;
const vector<pair<int,int>> diff = {{0,-1},{-1,-1},{-1,0},{-1,1},{0,1},{1,1},{1,0},{1,-1}};

void solve(){
	int R,C; cin>>R>>C;
	vector<vector<char>> g(R,vector<char>(C,'0'));
	vector<vector<bool>> vis(R,vector<bool>(C,false));
	int sr=-1,sc=-1;
	for(int row=0;row<R;row++) for(int col=0;col<C;col++){
		string s; cin >> s;
		g[row][col] = s[0];
		if(g[row][col]=='R'){sr=row;sc=col;}
	}

	queue<tuple<int,int,int>> q;
	q.push(make_tuple(sr,sc,0));
	vis[sr][sc] = true;
	while(!q.empty()){
		auto[r,c,step] = q.front(); q.pop();
		step++;
		for(int i=0;i<8;i++){
			int ar=r+diff[i].first, ac=c+diff[i].second;
			if(ar>=0&&ar<R && ac>=0&&ac<C && g[ar][ac]!='1' && !vis[ar][ac]){
				if(g[ar][ac]=='C'){cout << step << endl; return;}
				vis[ar][ac]=true;
				q.push(make_tuple(ar,ac,step));
			}
		}
	}
	cout << -1 << endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	int tc=1;
	while(tc--) solve();
}