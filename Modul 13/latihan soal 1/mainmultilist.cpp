#include "multilist.h"

int main() {
    listinduk L;
    address P, Q;
    address_anak A;
    CreateList(L);

    cout << "=== 1. Cek list kosong ===" << endl;
    cout << "List induk kosong? " << (ListEmpty(L) ? "ya" : "tidak") << endl;
    printInfo(L);

    cout << endl << "=== 2. Insert induk (first, last, after) ===" << endl;
    insertFirst(L, alokasi(20));
    insertFirst(L, alokasi(10));
    insertLast(L, alokasi(40));
    insertAfter(L, alokasi(30), findElm(L, 20));
    printInfo(L);
    cout << "Jumlah pegawai: " << nbList(L) << endl;

    cout << endl << "=== 3. Insert anak (first, last, after) ===" << endl;
    P = findElm(L, 10);
    insertLastAnak(P->lanak, alokasiAnak(102));
    insertFirstAnak(P->lanak, alokasiAnak(101));
    insertLastAnak(P->lanak, alokasiAnak(104));
    insertAfterAnak(P->lanak, alokasiAnak(103), findElm(P->lanak, 102));
    P = findElm(L, 30);
    insertLastAnak(P->lanak, alokasiAnak(301));
    insertLastAnak(P->lanak, alokasiAnak(302));
    insertLastAnak(P->lanak, alokasiAnak(303));
    printInfo(L);
    cout << "Jumlah anak pegawai 10: " << nbListAnak(findElm(L, 10)->lanak) << endl;
    cout << "Jumlah anak pegawai 30: " << nbListAnak(P->lanak) << endl;
    cout << "List anak pegawai 20 kosong? "
         << (ListEmptyAnak(findElm(L, 20)->lanak) ? "ya" : "tidak") << endl;

    cout << endl << "=== 4. Pencarian ===" << endl;
    P = findElm(L, 30);
    cout << "Induk 30 ada, sebelumnya induk " << findBefore(L, P)->info << endl;
    cout << "Alamat induk 30 ada di list? " << (fFindElm(L, P) ? "ya" : "tidak") << endl;
    cout << "Induk 99 : " << (findElm(L, 99) == Nil ? "tidak ditemukan" : "ditemukan") << endl;
    A = findElm(P->lanak, 302);
    cout << "Anak 302 ada, sebelumnya anak " << findBeforeAnak(P->lanak, 30, A)->info << endl;
    cout << "Alamat anak 302 ada di list anak? " << (fFindElmanak(P->lanak, A) ? "ya" : "tidak") << endl;

    cout << endl << "=== 5. Delete anak (first, last, after, delPAnak) ===" << endl;
    P = findElm(L, 10);
    delFirstAnak(P->lanak, A);
    dealokasiAnak(A);
    delLastAnak(P->lanak, A);
    dealokasiAnak(A);
    printInfo(L);
    delPAnak(P->lanak, 103);
    delPAnak(P->lanak, 999);
    Q = findElm(L, 30);
    delAfterAnak(Q->lanak, A, findElm(Q->lanak, 301));
    dealokasiAnak(A);
    printInfo(L);

    cout << endl << "=== 6. Delete induk (first, last, after, delP) ===" << endl;
    delFirst(L, P);
    dealokasi(P);
    printInfo(L);
    delLast(L, P);
    dealokasi(P);
    insertLast(L, alokasi(50));
    printInfo(L);
    delAfter(L, P, findElm(L, 20));
    dealokasi(P);
    printInfo(L);
    delP(L, 20);
    printInfo(L);

    cout << endl << "=== 7. Delete semua ===" << endl;
    delAll(L);
    printInfo(L);
    return 0;
}
