//Elaborado por Pedro Rivas - Universidad Santa Maria

/*Este programa muestra todos los numeros divisibles entre 3 y que
 terminan en 47 en un rango de 15000 a 17000.*/

#include<iostream>
using namespace std;
int main(){
	
	int inicio = 15000;
	int fin = 17000;
	
	cout<<"Numeros divisibles entre 3 y que terminan en 47 en el rango de "
	<<inicio<< " y " <<fin<< ":"<<endl;
	
	for (int i=inicio;i<=fin;i++){
		if (i % 3==0 && i % 100==47){
			cout<<i<<endl;
		}
	}
	return 0;
}