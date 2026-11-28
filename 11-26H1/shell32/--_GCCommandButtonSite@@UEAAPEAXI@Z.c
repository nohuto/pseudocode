/*
 * XREFs of ??_GCCommandButtonSite@@UEAAPEAXI@Z @ 0x1802FE550
 * Callers:
 *     ?Release@CPlayMusicCommand@@UEAAKXZ @ 0x180304B70 (-Release@CPlayMusicCommand@@UEAAKXZ.c)
 *     ?Release@CCommandButtonSite@@UEAAKXZ @ 0x1803A1710 (-Release@CCommandButtonSite@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CCommandButtonSite *__fastcall CCommandButtonSite::`scalar deleting destructor'(CCommandButtonSite *this, char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x40);
  return this;
}
