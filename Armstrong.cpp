#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin>>n;
	int org=n;
	int temp=n;
	int cnt=0;
	while(temp>0){
		int d=temp%10;
		cnt++;
		temp/=10;
	}
	int sum=0;
	while(n>0){
		int dt=n%10;
		sum += pow(dt,cnt);
		n/=10;
	}
	if(sum==org){
		cout<<"true";
	}else{
		cout<<"false";
	}
}
