#include <bits/stdc++.h>
using namespace std;
int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--) 
    {
        int n;
        cin >> n;
        long long tl_or = 0;
        for(int i=0; i<n; i++) 
        {
            long long x;
            cin >> x;
            tl_or |= x;
        }
        cout << tl_or << endl;
    }
    return 0;
}