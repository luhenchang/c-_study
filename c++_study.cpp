// c++_study.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
using namespace std;
enum color { red, green = 9, black };
int main()
{
    std::cout << "Hello World!\n";
    string str = "hello";
    std::string str2 = "world";
    decltype(str) str3 = str + " " + str2;
    std::cout << "str3=" << str3 << endl;
    int a = 10;
    int* ptr = &a;
    std::cout << "ptr = " << ptr << endl;
    std::cout << "*ptr= " << *ptr << endl;
    *ptr = 20;
    std::cout << "a = " << a << endl;
    std::cout << "color red = " << black << endl;
}
