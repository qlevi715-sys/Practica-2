#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertar(Node*& head, int x) {
    Node* nuevo = new Node{x, nullptr};
    if (!head) { head = nuevo; return; }
    Node* t = head;
    while (t->next) t = t->next;
    t->next = nuevo;
}

bool buscar(Node* head, int x) {
    for (Node* t=head; t; t=t->next)
        if (t->data==x) return true;
    return false;
}

void eliminarValor(Node*& head, int x) {
    if (!head) return;
    if (head->data==x) { Node* tmp=head; head=head->next; delete tmp; return; }
    for (Node* t=head; t->next; t=t->next) {
        if (t->next->data==x) {
            Node* tmp=t->next;
            t->next=tmp->next;
            delete tmp;
            return;
        }
    }
}

void mostrar(Node* head) {
    for (Node* t=head; t; t=t->next) cout<<t->data<<" -> ";
    cout<<"NULL\n";
}

int main() {
    Node* head=nullptr;
    int n, x;

    cout<<"¿Cuantos elementos tendra la lista? ";
    cin>>n;

    cout<<"Ingrese "<<n<<" numeros:\n";
    for(int i=0;i<n;i++){
        cin>>x;
        insertar(head,x);
    }

    cout<<"Lista creada: ";
    mostrar(head);

    cout<<"Valor a buscar: ";
    cin>>x;
    cout<<(buscar(head,x) ? "Encontrado\n":"No existe\n");

    cout<<"Valor a eliminar: ";
    cin>>x;
    eliminarValor(head,x);

    cout<<"Lista despues de eliminar: ";
    mostrar(head);

    return 0;
}