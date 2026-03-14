#include <iostream>
using namespace std;
main(){

//Numero es positivo>0 o negativo <0
	int num=0;
	cout<<"Ingrese el Numero:";
	cin>>num;
	if(num>0){//>0
	
	//Entra cuando la condicion es verdadera
		cout<<"Positivo"<<endl;
		}else{
		if(num==0){ //0
			cout<<"Neutro"<<endl;
		}
		else{//<0
			cout<<"Negativo"<<endl;
		}
	}
	
	cout<<"ambito general"<<endl;
	
	system("pause");
	
		
}

