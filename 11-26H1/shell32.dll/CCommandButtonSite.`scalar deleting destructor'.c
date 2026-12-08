/*
 * XREFs of ??_GCCommandButtonSite@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CCommandButtonSite@@UEAAKXZ
 *     ?Release@CPlayMusicCommand@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CCommandButtonSite *__fastcall CCommandButtonSite::`scalar deleting destructor'(CCommandButtonSite *this, char a2)
{
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
