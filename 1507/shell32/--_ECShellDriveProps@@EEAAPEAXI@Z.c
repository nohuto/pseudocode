/*
 * XREFs of ??_ECShellDriveProps@@EEAAPEAXI@Z @ 0x1802943F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CShellDriveProps *__fastcall CShellDriveProps::`vector deleting destructor'(CShellDriveProps *this, char a2)
{
  *(_QWORD *)this = &CShellDriveProps::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  *(_QWORD *)this = &CDriveProps::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
