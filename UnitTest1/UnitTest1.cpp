#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_8.1.іт/lab_08_01_1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest81
{
	TEST_CLASS(UnitTest81)
	{
	public:

		TEST_METHOD(Test_FindThirdComma_Positive)
		{
			char str[101];
			strcpy(str, "a,b,c,d,e");
			int index = FindThirdComma(str);
			Assert::AreEqual(5, index); 
		}

		TEST_METHOD(Test_Change_ReplacesAllCommas)
		{
			char str[101];
			strcpy(str, "a,b,c");
			const char* expected = "a**b**c";

			char* result = Change(str);

			Assert::AreEqual(0, strcmp(result, expected));

			if (result != str)
				delete[] result;
		}
	};
}
