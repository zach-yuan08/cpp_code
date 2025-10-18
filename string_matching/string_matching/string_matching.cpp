#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<string>
using namespace std;

int string_matching(string s, string t)
{
	int i = 0, j = 0;
	while (i < s.length() && j < t.length())
	{
		if (s[i] == t[j])
		{ 
			++i; 
			++j; 
		}
		else 
		{
			i = i - j + 1; 
			j = 0; 
		}
	}
	if (j >= t.length())
		return i - t.length();
	else 
		return 0;
}
int main()
{
	cout << "reslut of BF   " << string_matching("aaasdfg", "sdf") << endl;
	return 0;
}