#include <bits/stdc++.h>
using namespace std;
 
typedef long long ll;
 
#define PB push_back
#define F first
#define S second
 
typedef long long ll;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
 
#define ALL(x) (x).begin(), (x).end()
#define RALL(x) (x).rbegin(), (x).rend()
 
#define FOR(i,a,b) for(ll i=(a); i<(b); i++)
#define RFOR(i,a,b) for(ll i=(a); i>=(b); i--)
 
#define YES cout<<"Yes
"
#define NO cout<<"No
"
 
#define DEBUG(x) cerr<<#x<<":"<<x<<"
";
 
void solve()
{
    ll n,x;
    cin>>n>>x;
    vector<ll> a(n);
    for (ll i=0;i<n;i++) cin>>a[i];
    string s="-";
    for (ll i=1;i<n;i++){
        if (a[i]>=a[i-1]){ 
            s+='-';
        }
        else if ((a[i]+x)<=(a[i]*x)) {
            if ((a[i]+x)>=a[i-1]){
                s+='+';
                a[i]+=x;
            }
            else if ((a[i]*x)>=a[i-1]){
                s+='*';
                a[i]*=x;
            }
            else{
                cout<<"-1
";
                return;
            }
        }
        else if ((a[i]*x)<(a[i]+x)){
            if ((a[i]*x)>=a[i-1]){
                s+='*';
                a[i]*=x;
            }
            else if ((a[i]+x)>=a[i-1]){
                s+='+';
                a[i]+=x;
            }
            else{
                cout<<"-1
";
                return;
            }
        }
    }
    cout<<s<<"
";
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t;
    cin>>t;
    while(t--)
    {
	    solve();
    }
}