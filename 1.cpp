#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    int p = 50;
    int ans=0;
    
    while(getline(cin, s)){
        if(s.empty()){
            continue;
        }
        int amt = stoi(s.substr(1));
        for(int i=0; i<amt; i++){
            if(s[0]=='L'){
                p=(p-1+100)%100;
            } else {
                p=(p+1)%100;
            }
            if(p==0) ans++;
        }

        //if(p==0) ans++;
    }
    cout<<ans;
    
    return 0;
}