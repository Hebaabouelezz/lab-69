#include<iostream>
#include<vector>
#include<algorithm>>
#include<cmath>
#include<string>
using namespace std;

void censor(string& text, char x) {
	for (char& element : text) {
		if (element == x)
			element = '*';
	}
}

void censor(string& text, vector<char>& vec) {
	for (auto& chars : vec) {
		censor(text, chars);
	}
}
int main(){
	string text = "yaraheba";
	vector<char>vec = { 'a','h','e' };
	censor(text, vec);
	cout << text;
	

}
