#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;

    string s;
    cin>>s;

    string original="abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";   

    string key="PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
   
   for(char ch: s)
   if(n==1)
   {
    int pos = original.find(ch);
    cout<<key[pos];

   }
   else 
   {
     int pos = key.find(ch);
     cout<<original[pos];
   }
    return 0;
}