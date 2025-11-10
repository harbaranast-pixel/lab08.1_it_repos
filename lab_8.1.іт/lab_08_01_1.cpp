#define _CRT_SECURE_NO_WARNINGS
#include <iostream>


using namespace std;

int FindThirdComma(char* str)
{
	int comma_count = 0;
	size_t len = strlen(str);

	for (int i = 0; str[i] != '\0'; i++)
		if (str[i] == ',')
		{
			comma_count++;
			if (comma_count == 3)
				return i;
		}
	return -1;
}

char* Change(char* str)
{
	size_t len = strlen(str);
	if (len == 0)
		return str;

	char* tmp = new char[len * 2 + 1];
	char* t = tmp;
	tmp[0] = '\0';
	size_t i = 0;

	while (i < len)
	{
		if (str[i] == ',')
		{
			strcat(t, "**");
			t += 2;
			i++;
		}
		else
		{
			*t++ = str[i++];
			*t = '\0';
		}
	}

	strcpy(str, tmp);
	return tmp;
}

int main()
{
	char str[101];

	cout << "Enter string(with commas): ";
	cin.getline(str, 100);

	int index_i = FindThirdComma(str);
	if (index_i != -1)
	{
		cout << "Index i of the third comma is: " << index_i << endl;
	}
	else
	{
		cout << "String contains less than three commas." << endl;
	}

	char* dest;
	dest = Change(str);

	cout << "Modified string(param): " << str << endl;
	cout << "Modified string(result): " << dest << endl;

	delete[] dest;
	return 0;
}

