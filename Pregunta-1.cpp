#include <iostream>
using namespace std;

void descifrarMensaje(char mensajeCifrado[],int decodificador[], int posicion){
	 for (int x = 0; x < 19; x++){
     posicion = posicion + decodificador[x];
     cout << mensajeCifrado[posicion];
	}
}
int main(){
	int posicion = 0;
	char mensajeCifrado[] = {
        ' ','A','E','I','O','U','a','e','i','o','u',
        'b','c','d','f','g','h','j','k','l','m','n','p','q','r','s','t','v','w','x','y','z',
        'B','C','D','F','G','H','J','K','L','M','N','P','Q','R','S','T','V','W','X','Y','Z',
    };
	int decodificador[] = { 2,17,-19,2,48,-44,35,-34,35,-42,2,44,1,-41,-6,2,4,40,5};
	descifrarMensaje(mensajeCifrado,decodificador,posicion);
	return 0;
}
