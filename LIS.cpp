#include<bits/stdc++.h>
using namespace std ; 
int main() 
{ 

     int n ; cin>>n; 
     vector<int>v(n); 
     for(auto&it:v) cin>>it;
     
     vector<int>dp(n,1); 
     vector<int>nxt(n,-1); 
     int ans= 0 ; 
     int who =-1; 
     for(int i = n-1; i>-1; i--) {
     	
     	int mx = 0 ; 
     	int index = -1; 
     	for(int j = i+1; j<n;j++ ){
     		if (v[i]<v[j]){
     			
     			if (mx<dp[j]) {
     				mx= dp[j]; 
     				index = j ; 
     			}
     			
     		}
     	}
     	dp[i] = 1+mx; 
     	nxt[i] = index; 
     	//ans =max(ans,dp[i]);
     	if (ans<dp[i]){
     		ans = dp[i]; 
     		who = i ; 
     	}
     	
     }
     cout<<ans<<endl ;
     
     
     while(who!=-1){
     	cout<<v[who]<<endl; 
     	who = nxt[who]; 
     }
     
     


}

#include<bits/stdc++.h>
using namespace std;

int LIS_binarySearch() {
	
	int INF = 1e9; 
	
	int n; 
	cin>>n; 
	vector<int>v(n),dp(n+1,INF),dp_index(n+1,-1),prev(n+1,-1); 
	for(auto&it: v ) cin>>it ; 
	dp[0]=-INF; 
	for(int i=0; i<n ; i++ ) {
		
		int l = upper_bound(dp.begin(),dp.end(),v[i])-dp.begin(); // 1-indexed actual position 
		if (dp[l-1]<v[i] && v[i]<dp[l]) {
			dp[l] = v[i]; 
			dp_index[l] = i; 
			prev[i] = dp_index[l-1]; 
		}
		
		
	}
	
	int ans= 1; 
	
	for(int i=1 ; i<=n; i++ ) {
		
		if (dp[i]<INF) {
			ans= i ; 
		}
		
		
	}
	cout<<ans<<endl; 
	vector<int>LIS_path; 
	ans= dp_index[ans]; 
	while(ans!=-1) {
		LIS_path.push_back(v[ans]) ; 
		ans=prev[ans]; 
	}
	reverse(LIS_path.begin(),LIS_path.end()); 
	for(auto&it: LIS_path)cout<<it<<" "; 
	cout<<endl; 
	
	
   
	
	
 
}

#include<bits/stdc++.h>
using namespace std; 
int main() 
{
	
	int n ; cin>>n ; 
	vector<int>v(n),dp(n,1),cnt(n,1);
	for(auto&it: v )cin>>it ; 
	const int INF = 1e9; 
	int ans = 0 , ans_cnt = 0 ; 
	
	for(int i = n-1; i>=0 ; i--) {
		
		
		for(int j = i+1; j<n ; j++ ) {
			if (v[i]<v[j]) {
				
				if (dp[i]<dp[j]) {
					dp[i] = dp[j]; 
					cnt[i]=cnt[j]; 	
				}else if (dp[i]==dp[j]) {
					cnt[i]+=cnt[j]; 
				}
			}
		}
		dp[i]+=1; 
		
		if (dp[i]>ans) {
			ans = dp[i]; 
			ans_cnt=cnt[i]; 
			
		}else if (dp[i]==ans) {
			ans_cnt+=cnt[i]; 
		}
		
	}
	cout<<ans<<endl ; 
	cout<<ans_cnt<<endl; 
	for(auto&it: dp ) cout<<it<<" "; 
	
	
	
	
}
