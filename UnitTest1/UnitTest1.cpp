#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB8.1/LAB8.1it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
        TEST_METHOD(TestCount)
        {
            char str1[] = "a,-b,-c";
            char str2[] = "hello,world";
            char str3[] = ",-,-,-";

            Assert::AreEqual(2, Count(str1));
            Assert::AreEqual(0, Count(str2));
            Assert::AreEqual(3, Count(str3));
        }

        TEST_METHOD(TestChange)
        {
            char str1[] = "a,-b,-c";
            char str2[] = "hello,world";
            char str3[] = ",-,-,-";

            char expected1[] = "a*b*c";
            char expected2[] = "hello,world";
            char expected3[] = "***";

            Change(str1);
            Change(str2);
            Change(str3);

            Assert::AreEqual(0, strcmp(str1, expected1));
            Assert::AreEqual(0, strcmp(str2, expected2));
            Assert::AreEqual(0, strcmp(str3, expected3));
        }
	};
}
