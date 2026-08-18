#include <iostream>
#include <string>
using namespace std;

int main(){

	string str, rev;
	cout << "Enter a String:";
	cin >> str;
	rev=str;
	for(int i=0,j=rev.length()-1;i<j;i++,j--){
	
	swap(rev[i],rev[j]);
	}
	if(str==rev){
	cout<<"Palindrome";
	}
	else{
	cout<<"Not Palindrome";
	}
	return 0;

}
