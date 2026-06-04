#include <iostream>

int main(){
 int n,sumOdd,sumEven;
 std::string judgement;
 bool plus = false;
 sumOdd = sumEven = 0;
 std::cout << "Enter the Limit: ";
 std::cin >> n;
 std::cout << "\n";
 
 for(int i = 1; n>=i; i++){
    if(i%2){judgement = "ODD"; sumOdd += i;}else{judgement = "EVEN"; sumEven += i;}
    std::cout << i << " is " + judgement + "\n";
 }
 std::cout << "\n--------------\n\n";
 
 std::cout << "Total Sum of Even Numbers: " << sumEven << "   (Because ";
    if(n <= 1){std::cout << "it's less than 2)\n";}
    else{for(int i = 1; n>=i; i++)
            {if(!(i%2)){
                if(plus){std::cout << " + ";}
                std::cout << i;
                plus = true;}}
        std::cout << " = " << sumEven << ")\n";
        plus = false;}
 std::cout << "Total Sum of Odd Numbers: " << sumOdd << "   (Because ";
    if(n <= 0){std::cout << "it's less than 1)\n";}
    else{for(int i = 1; n>=i; i++)
            {if(i%2){
                if(plus){std::cout << " + ";}
                std::cout << i;
                plus = true;}}
        std::cout << " = " << sumOdd << ")\n";}
  
return 0;}