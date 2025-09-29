#include <iostream> 
using namespace std;  


  void task_1() {
            
        double number; 
      
     
    cout << "Input count: ";  
    cin >> number;  
      
   
    if (number > 0) {  
        cout << "Valid" << endl;  
    }  
    else if (number < 0) {  
        cout << "Not Valid" << endl;  
    }  
    else {  
        cout << "Ravno 0" << endl;  
    }  
      
 
}  


  
void task_2() {  
    int number;  
      
   
    cout << "Input Count: ";  
   cin >> number;  
      
  
    if (number % 2 == 0) {  
       cout << "Count " << number << " Chetnoe" << endl;  
    } else {  
        cout << "Count " << number << "Nechetnoe" << endl;  
    }  
      

}  


void task_3() {  

    int num1, num2;  
      
   
    cout << "Input first count ";  
    cin >> num1;  
      
    cout << "Input second number";  
    cin >> num2;  
      
   
    if (num1 == num2) {  
        cout << "Counts Rovni" << endl;  
    } else {  
        cout << "Counts not Rovni" << endl;  
    }  
      
   
}  


void task_4() {  

    int number;  
    
    cout << "Vvedite any Count ";  
    cin >> number;  
      
  
    if (number % 5 == 0) {  
        cout << "Count " << number << " Delitsya na 5 bez OSTATKA" << endl;  
    } else {  
        cout << "Count " << number << " Ne delitsya na 5 bez OSTATKA" << endl;  
    }  
      
  
}  



void task_5()  {  
    int age;  
      
    cout << "VVedite vash vozrast";  
    cin >> age;  
      
  
    if (age >= 18) {  
        cout << "Vi sovershennloteniy" << endl;  
    } else {  
        cout << "Vi ne sovershennoletniy" << endl;  
    }  
      
  
}  


void task_6()  {  


double number;

cout << "Vvedite count";
cin >> number;

if (number < 0) {

    cout << "Count" << number << "Yavlyaetsya otricatelnim" << endl;

} else if ( number > 0) {
 cout << "Count" << number << "YAvlyaetsya polojitelnim" << endl;


}
}


void task_7() {

    char symbol;  
      
   
    cout << "Vvedite simvol";  
    cin >> symbol;  
      
    
    if (symbol == 'A' || symbol == 'a') {  
        cout << "yea A" << endl;  
    } else {  
        cout << "not A" << endl;  
    }  
      

}  


void task_8() {


    int num1, num2;  
      
 
    cout << "Vvedite pervoe chislo ";  
    cin >> num1;  
      
    cout << "Vvedite vtoroe chislo ";  
    cin >> num2;  
  
    if (num1 > 0 && num2 > 0) {  
        cout << "Oba chisla polojitelni" << endl;  
    } else {  
        cout << "odno ili oba chisla ne polojitelni" << endl;  
    }  
      
    



}

void task_9() {

    int num1, num2;  
      
    
    cout << "VVedite Pervoe Chislo ";  
    cin >> num1;  
      
    cout << "Vvedite Vtoroe Chislo ";  
    cin >> num2;  
      
  
    if (num1 == 0 || num2 == 0) {  
        cout << "Xotyabi odno chislo ravno 0" << endl;  
    } else {  
        cout << "Ni odno iz chisel ne ravno 0" << endl;  
    }  
      
}  

void task_10() {


  

    int number;  
      
 
    cout << "Vvedite Chislo: ";  
    cin >> number;  
      
  
    if (number != 10) {  
        cout << "Chislo ne ravno 10" << endl;  
    } else {  
        cout << "Chislo ravno 10" << endl;  
    }  
      

}  












int main() {  
   task_1(); 
   task_2();
   task_3();
   task_4();
   task_5();
   task_6();
   task_7();
   task_8();
   task_9();
   task_10();
      return 0;  
}
