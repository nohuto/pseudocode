/*
 * XREFs of ??1CTryHarderItemInternet@@EEAA@XZ @ 0x1802EEE58
 * Callers:
 *     ??_GCTryHarderItemInternet@@EEAAPEAXI@Z @ 0x1802EEFA8 (--_GCTryHarderItemInternet@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTryHarderItemInternet::~CTryHarderItemInternet(CTryHarderItemInternet *this)
{
  *(_QWORD *)this = &CTryHarderItemInternet::`vftable'{for `ITryHarderItem'};
  *((_QWORD *)this + 1) = &CTryHarderItemInternet::`vftable'{for `CObjectWithSite'};
  LocalFree(*((HLOCAL *)this + 9));
  CTryHarderItem::~CTryHarderItem(this);
}
