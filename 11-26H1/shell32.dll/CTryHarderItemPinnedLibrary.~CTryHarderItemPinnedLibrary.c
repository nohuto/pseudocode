/*
 * XREFs of ??1CTryHarderItemPinnedLibrary@@EEAA@XZ
 * Callers:
 *     ??_ECTryHarderItemPinnedLibrary@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CTryHarderItem@@MEAA@XZ
 */

void __fastcall CTryHarderItemPinnedLibrary::~CTryHarderItemPinnedLibrary(CTryHarderItemPinnedLibrary *this)
{
  *(_QWORD *)this = &CTryHarderItemPinnedLibrary::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItemPinnedLibrary::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 9);
  CTryHarderItem::~CTryHarderItem(this);
}
