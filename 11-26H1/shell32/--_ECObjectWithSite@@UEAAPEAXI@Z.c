/*
 * XREFs of ??_ECObjectWithSite@@UEAAPEAXI@Z @ 0x1802BDF70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CObjectWithSite *__fastcall CObjectWithSite::`vector deleting destructor'(CObjectWithSite *this, char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
