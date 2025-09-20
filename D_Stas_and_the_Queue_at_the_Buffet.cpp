#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define vi vector<int>
#define vc vector<char>
#define vs vector<string>
#define vpii vector<pair<int,int>>
#define vpci vector<pair<char,int>>
#define vpic vector<pair<int,char>>
#define f(n) for(int i=0;i<n;i++)
#define F(m,n) for(int i=m;i<n;i++)

int fact(int x){
   int ans=1;
   for(int i=1;i<=x;i++){
      ans*=i;
   }
   return ans;
}
bool cmp(pair <int,int> a,pair<int,int> b){
    return a.second-a.first<b.second-b.first;
}
// c1 = a[i].first * i + a[i].second * (n-1-i) + b[i].first * (i+1) + b[i].second * (n-1-i-1)
// c2 = a[i].first * (i+1) + a[i].second * (n-1-i-1) + b[i].first * i + b[i].second * (n-1-i)
// c1 < c2
// a2 - a1 < b2 - b1

signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    t=1;
    // cin>>t;
    while(t--){
        int n;
        cin>>n;
        vpii v(n);
        f(n){
            cin>>v[i].first;
            cin>>v[i].second;
        }
        sort(v.begin(),v.end(),cmp);
        int ans = 0;
        f(n){
            ans+=i*v[i].first + (n-1-i)*v[i].second;
        }
        cout<<ans<<endl;
    }
}