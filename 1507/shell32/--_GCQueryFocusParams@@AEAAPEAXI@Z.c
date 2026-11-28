/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x1803905E8
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x1803908D8 (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x180390B30 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CQueryFocusParams::`vftable';
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
    CloseHandle(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
