/*
 * XREFs of ??_ECLimitedMalloc@@UEAAPEAXI@Z @ 0x180514170
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CLimitedMalloc *__fastcall CLimitedMalloc::`vector deleting destructor'(CLimitedMalloc *this, char a2)
{
  *(_QWORD *)this = &CLimitedMalloc::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  *(_QWORD *)this = &CTRefBase<CLimitedMalloc,IMalloc,CTRefBase_NoModuleLifetimePolicy>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
