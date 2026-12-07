/*
 * XREFs of ??1PRESENTDODARG@@QEAA@XZ
 * Callers:
 *     ??1BLTENTRY@@QEAA@XZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall PRESENTDODARG::~PRESENTDODARG(void **this)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[54]);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[20]);
}
