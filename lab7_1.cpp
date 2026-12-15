#include<iostream>

using namespace std;

int main(){
  string pass;
  cout << "Create a password: ";
  cin >> pass;

  pass = "0" + pass + "0";

  int i = 0;
  while (i <= 6) {
    if (pass[i] != '7' && pass[i + 1] == '7' && pass[i + 2] == '7' && pass[i + 3] == '7' && pass[i + 4] != '7') {
      cout << "Good password.";
      return 0;
    }
    i++;
  }
  
  cout << "Bad password.";
  return 0;
}