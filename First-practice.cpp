#include <iostream>
using namespace std;
 
int main()
{
        double T , S1 ,D1 ,S2 ,D2;
        cin>> T >> S1 >> D1 >> S2 >> D2;
      
        
        if ((D1 / S1)+T  == D2 / S2)
        cout << "DRAW"<<endl;
        else 
          if  ((D1/S1)+T < D2/S2)
        cout<< "YES";
        
        else            
          if  ((D1 /S1)+T> D2/S2)
            cout<<"NO";        
      
     return 0;
}
