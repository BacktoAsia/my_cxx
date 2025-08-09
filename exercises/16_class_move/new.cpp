#include <iostream>
using namespace std;
int main() {
    std::string s1 = "Hello";
    
    // s1 是左值，但我们想把它当右值使用
    std::string s2 = std::move(s1);  // std::move 将左值转换为右值引用
    
    std::cout << "s1: '" << s1 << "'\n";  // s1 现在是空的（被移动了）
    std::cout << "s2: '" << s2 << "'\n";  // s2 包含原来 s1 的内容
}

