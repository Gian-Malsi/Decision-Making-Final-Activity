#include <iostream>

int main(){
 int n;
 std::cout << "Enter an integer: ";
 std::cin >> n;
 for(int i = 1; 10>=i; i++){
    std::cout << n << " x " << i << " = " << n*i << "\n";
 }
return 0;}