/*
 * XREFs of ??_ECCellArray@@UEAAPEAXI@Z @ 0x1805D3460
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805C3B84 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 */

void **__fastcall CCellArray::`vector deleting destructor'(void **this, char a2)
{
  *this = &CCellArray::`vftable';
  CZeroInitNew::operator delete(this[4]);
  CSet<_GUID>::~CSet<_GUID>(this + 5);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
