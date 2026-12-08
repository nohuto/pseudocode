/*
 * XREFs of ??1CTryHarderItem@@MEAA@XZ
 * Callers:
 *     ??1CTryHarderItemInternet@@EEAA@XZ
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ
 *     ??_ECTryHarderItem@@MEAAPEAXI@Z
 *     ??_ECTryHarderItemCustom@@UEAAPEAXI@Z
 *     ??_GCTryHarderItemComputer@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTryHarderItem::~CTryHarderItem(CTryHarderItem *this)
{
  *(_QWORD *)this = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 6));
  CoTaskMemFree(*((LPVOID *)this + 7));
  CoTaskMemFree(*((LPVOID *)this + 8));
  ILFree(*((LPITEMIDLIST *)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
}
