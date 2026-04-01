#include<iostream>
using namespace std;
int main()
{int i;
	string s;
	cout<<"\n enter a chareter:";
	cin>>s;
	for(i=0;i<s.back();i++)
	{
		cout<<s[i]<<endl;
	}
	return 0;
}
