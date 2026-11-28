/*
 * XREFs of ??1CTryHarderItem@@MEAA@XZ @ 0x1801B3960
 * Callers:
 *     ??_GCTryHarderItemComputer@@UEAAPEAXI@Z @ 0x1801B3924 (--_GCTryHarderItemComputer@@UEAAPEAXI@Z.c)
 *     ??1CTryHarderItemInternet@@EEAA@XZ @ 0x1802EEE58 (--1CTryHarderItemInternet@@EEAA@XZ.c)
 *     ??1CTryHarderItemPinnedLibrary@@EEAA@XZ @ 0x1802EEE9C (--1CTryHarderItemPinnedLibrary@@EEAA@XZ.c)
 *     ??_ECTryHarderItem@@MEAAPEAXI@Z @ 0x1802EEF30 (--_ECTryHarderItem@@MEAAPEAXI@Z.c)
 *     ??_ECTryHarderItemCustom@@UEAAPEAXI@Z @ 0x1802EEF6C (--_ECTryHarderItemCustom@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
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
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
}
