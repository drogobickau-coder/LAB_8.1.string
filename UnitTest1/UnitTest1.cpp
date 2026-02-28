#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../LAB_8.1.string/lab.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

extern void CountSymbols(const string& s, int& p, int& m, int& e);
extern string ReplacePairs(string& s);

namespace UnitTestString
{
	TEST_CLASS(UnitTestString)
	{
	public:

		TEST_METHOD(TestCountSymbols)
		{
			string str = "++==--+";

			int p, m, e;
			CountSymbols(str, p, m, e);

			Assert::AreEqual(3, p);
			Assert::AreEqual(2, m);
			Assert::AreEqual(2, e);
		}

		TEST_METHOD(TestReplacePairs)
		{
			string str = "a++b--c==";
			string result = ReplacePairs(str);

			Assert::AreEqual(string("a***b***c***"), result);
		}
	};
}