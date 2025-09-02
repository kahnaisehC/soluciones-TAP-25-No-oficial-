#include<bits/stdc++.h>

using namespace std;

int main(){
	long long n; cin >> n;
	vector<long long> divs(n);
	for(auto& d: divs)cin >> d;
	sort(divs.begin(), divs.end());
	if(n == 1 && divs[0] == 1){
		cout << "*" << endl;
		return 0;
	}
	if(divs[0] != 1){
		cout << divs[n-1] << " " << 1 << endl;
		return 0;
	}

	long long x;
	bool can;

	// assume x = divs[n-1]
	x = divs[n-1];
	long long miss;
	bool found = false ;
	for(int i = 0; i < n; i++){
		if(divs[i] * divs[n-i-1] != x){

			found = true;
			miss = x/divs[i];
			if(x%divs[i] != 0)found = false;
			//cout << "x/divs[i] miss: " << miss << endl;
			for(auto d: divs){
				if(miss == d){
					found = false;
					break;
				}
			}
			if(!found){
				found = true;
				miss = x/divs[n-i-1];
				if(x%divs[i] != 0)found = false;
				// cout << "x/divs[n-i-1] miss: " << miss << endl;
				for(auto d: divs){
					if(miss == d){
						found = false;
						break;
					}
				}
			}
			break;
		}
	}
	if(!found){
		found = true;
		miss = (long long)sqrt(x);
		// cout << "sqrt(x) miss: " << miss << endl;

		if(miss*miss != x){
			miss++;
		}
		if(miss*miss != x){
			miss-=2;
		}
		if(miss*miss != x){
			found = false;
		}
		for(auto d: divs){
			if(miss == d){
				found = false;
				break;
			}
		}
	}
	if(found){
		cout << x << " " << miss << endl;
		return 0;
	}

	// assume x is missing
	x = 1ll*divs[1] * divs[n-1];
	
	cout << x << " " << x << endl;

	return 0;

}
