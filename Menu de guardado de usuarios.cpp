#include <iostream>
#include <fstream>
using namespace std;

string usuario, posicion;

//Funcion para Guardar usuarios
void guardar(){
    string usuario,posicion;
    int edad;

    cin.ignore();
    cout << "Ingrese su nombre completo: ";
    getline(cin, usuario);
    cout << "Ingrese su puesto en la empresa: ";
    getline(cin, posicion);
    cout << "Ingrese su edad: ";
    cin >> edad;

    ofstream archivo("Usuario.txt", ios::app);
    archivo << "Datos del Empleado: " << usuario << ", " << posicion << ", " << edad << " a" << char(164) << "os" << endl;//operacion para guardar datos en el archivo
    cout << "Datos Guardados con exito" << endl;

    archivo.close();
}

//Funcion para mostrar todos los datos guardados en el archivo
void mostrar(){
    string linea;
    int contador = 1;
    ifstream archivo("Usuario.txt");

    //verificacion para saber si existe el archivo y si tiene datos
    if (!archivo){
        cout << "No se puede abrir el archivo" << endl;
    } 

     bool datos = false;
    cout << "\nListado de usuarios" << endl;
    while(getline(archivo, linea)){
        cout << contador ++ << ". " << linea << endl;
        datos = true;
    }

    if (!datos){
        cout << "No existen datos" << endl;
    }

    archivo.close();
    
}

//Funcion para guardar el menu que se mostrara en pantalla
void menu(){
    int opcion;

    do{
    cout << "\n-----Menu de Usuario-----\n";
    cout << "1. Guardar usuario" << endl;
    cout << "2. Mostrar usuario" << endl;
    cout << "3. salir" << endl;
    cout << "Ingrese su opcion: ";
    cin >> opcion;

 
        switch (opcion){

        case 1:
        guardar();
        break;

        case 2:
        mostrar();
        break;

        case 3:
        cout << "\nGracias por usar el Programa, finalizando programa. . ." << endl;
        break;
            
        default:
        cout << "Opcion Invalida" << endl;
        continue;
        }
    } while (opcion != 3);
}

//estructura para mostrar los datos en pantalla
int main(){
    menu();
    
    return 0;
}