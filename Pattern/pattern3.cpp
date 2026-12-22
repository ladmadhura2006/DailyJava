#include<bits/stdc++.h>
using namespace std;

void print1(int n){
    int i, j;
    for(i=1;i<=n;i++){ //count no. of lines
        for(j=1;j<=n;j++){ //focus on columns and somehow connect them to rows
            cout<<"* ";
        }
        cout<<endl;
    }
}

int main() {
    int n;
    cin >> n;
    print1(n);
    return 0;
}