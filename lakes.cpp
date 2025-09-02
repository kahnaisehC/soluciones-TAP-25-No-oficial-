#include<bits/stdc++.h>

using namespace std;

long long pref(vector<long long>&p, int l, int r){
	return p[r+1] - p[l];
}

int main(){
	int n;
	cin >> n;
	long long g;
	cin >> g;
	vector<int>t(n);
	vector<long long>p(n+1);
	p[0] = 0;
	for(auto& ti: t)cin >> ti;

	for(int i = 1; i <= n; i++){
		p[i] = p[i-1] + 1ll*t[i-1];
	}


	long long ret = 0;
	vector<long long>prev(n+1, 0);
	vector<long long>curr(n+1, 0);
	long long mx = 0;

	for(int b = 2; b*(b-1)/2 <= n; b++){
		long long left = b*(b-1)/2;
		if(left > n)break;
		curr[left-1] = 0;
		for(int i = left; i <= n; i++){
			curr[i] = max(curr[i-1], prev[i-b+1]+g-pref(p, i-b+1, i-1));
			mx = max(mx, curr[i]);
		}
		swap(curr, prev);
	}

	cout << mx << endl;

	return 0;
}
