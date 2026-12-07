/*
 * XREFs of ??_EBLTENTRY@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$CCachedData@VBLTENTRY@@$02@@QEAA@XZ
 *     ?Get@?$CCachedData@VBLTENTRY@@$02@@QEAAPEAVBLTENTRY@@K@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

char *__fastcall BLTENTRY::`vector deleting destructor'(BLTENTRY *this)
{
  char *v1; // rbx

  v1 = (char *)this - 8;
  `vector destructor iterator'(
    (char *)this,
    576LL,
    *((_QWORD *)this - 1),
    (void (__fastcall *)(char *))BLTENTRY::~BLTENTRY);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v1);
  return v1;
}
