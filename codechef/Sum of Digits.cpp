#include <bits/stdc++.h>
using namespace std;

int  main(void){
	int t, sum = 0; cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int sum = 0;
		while(n>0)
		{
			sum += n%10; // add last digit
			n = n/10; // remove the last digit
		}
		cout << sum << "\n";
	}
	return 0;
}