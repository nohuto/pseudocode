/*
 * XREFs of ??_ECAppIDMap@@EEAAPEAXI@Z @ 0x18057AE70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CStringIDMap@I@@QEAA@XZ @ 0x1803266EC (--1-$CStringIDMap@I@@QEAA@XZ.c)
 *     ?RemoveAll@?$CStringIDMap@I@@QEAAXXZ @ 0x180327BDC (-RemoveAll@-$CStringIDMap@I@@QEAAXXZ.c)
 */

CAppIDMap *__fastcall CAppIDMap::`vector deleting destructor'(CAppIDMap *this, char a2)
{
  *(_QWORD *)this = &CAppIDMap::`vftable';
  CStringIDMap<unsigned int>::RemoveAll((__int64)this + 16);
  CStringIDMap<unsigned int>::~CStringIDMap<unsigned int>((__int64)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
