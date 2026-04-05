#include <iostream>

int add(int x, int y){
    return x + y;
}

int sub(int x, int y){
    return x - y;
}

int mul(int x, int y){
    return x * y;
}

int division(int z, int d){
    return z / d;
}


int main(){

  double num1{};
  double num2{};
  char op{};
  
  std::cout << "Enter your first number: ";
  std::cin >> num1;

  std::cout << "\n";

  std::cout << "Enter your operator: ";
  std::cin >> op;

  std::cout << "\n";

  
  std::cout << "Enter your second number: ";
  std::cin >> num2;

  std::cout << "\n";

  switch(op){
    case '+':
    std::cout << num1 << " + " << num2 << " = " << add(num1, num2);

    break;

    case '-':
    std::cout << num1 << " - " << num2 << " = " << sub(num1, num2);

    break;

    case '*':
    std::cout << num1 << " * " << num2 << " = " << mul(num1, num2);

    break;

    case '/':
    std::cout << num1 << " / " << num2 << " = " << division(num1, num2);
    
    break;
  }
  
return 0;
  
}
