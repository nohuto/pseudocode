/*
 * XREFs of ??_ECDefViewPersistHistory@@UEAAPEAXI@Z @ 0x1800D17B8
 * Callers:
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800D0D40 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ??_ECDefViewPersistHistory@@W7EAAPEAXI@Z @ 0x18040F530 (--_ECDefViewPersistHistory@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CDefViewPersistHistory *__fastcall CDefViewPersistHistory::`vector deleting destructor'(
        CDefViewPersistHistory *this,
        char a2)
{
  *(_QWORD *)this = &CDefViewPersistHistory::`vftable'{for `IPersistHistory'};
  *((_QWORD *)this + 3) = &CDefViewPersistHistory::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
