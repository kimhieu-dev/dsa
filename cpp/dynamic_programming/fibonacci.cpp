#include <bits/stdc++.h>

using namespace std;

int main(){
	int n;
	int x = 0;
	int y = 1;
	cout<<"enter length (n): "<<endl;
	cin>>n;
	cout<<"fibonacci from 0 to n: "<<endl;

	for(int i=0;i<n;i++){
		int z = x + y;
		cout<<" "<<x;
		x = y;
		y = z;
	}
	
	//my mistake while coding: 
	// leave z outside for loop => z always equal to 1.
	// print both x & y => 0 1 1 1 1 2 2 3 3 5 
	//					   x y x y x y x y x y
	// => duplicate number 
	// big O notation: 
	//time: O(n), 
	//space: O(1)
}
