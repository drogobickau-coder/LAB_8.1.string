#include <iostream>
#include <string>
using namespace std;

void CountSymbols(const string& s,
    int& plusCount, int& minusCount, int& equalCount)
{
    plusCount = minusCount = equalCount = 0;

    for (char c : s)
    {
        if (c == '+') plusCount++;
        if (c == '-') minusCount++;
        if (c == '=') equalCount++;
    }
}

string ReplacePairs(string& s)
{
    size_t pos = 0;

    while (pos < s.length() - 1)
    {
        if ((s[pos] == '+' && s[pos + 1] == '+') ||
            (s[pos] == '-' && s[pos + 1] == '-') ||
            (s[pos] == '=' && s[pos + 1] == '='))
        {
            s.replace(pos, 2, "***");
            pos += 3;
        }
        else
            pos++;
    }

    return s;
}

int main()
{
    string str;
    cout << "Enter string:\n";
    getline(cin, str);

    int p, m, e;
    CountSymbols(str, p, m, e);

    cout << "+: " << p << endl;
    cout << "-: " << m << endl;
    cout << "=: " << e << endl;

    string result = ReplacePairs(str);

    cout << "Modified string: " << result << endl;
    return 0;
}