/*
 * XREFs of ??0CTryHarderItem@@QEAA@XZ @ 0x1802EEDD0
 * Callers:
 *     CreateTryHarderItemComputer @ 0x1802F2D24 (CreateTryHarderItemComputer.c)
 *     CreateTryHarderItemCustom @ 0x1802F2DCC (CreateTryHarderItemCustom.c)
 *     CreateTryHarderItemFolderID @ 0x1802F2E8C (CreateTryHarderItemFolderID.c)
 *     CreateTryHarderItemInternet @ 0x1802F2F70 (CreateTryHarderItemInternet.c)
 *     CreateTryHarderPinnedLibrary @ 0x1802F3030 (CreateTryHarderPinnedLibrary.c)
 *     CreateTryHarderItem @ 0x180539FAC (CreateTryHarderItem.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CTryHarderItem *__fastcall CTryHarderItem::CTryHarderItem(CTryHarderItem *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx

  CObjectWithSite::CObjectWithSite((CTryHarderItem *)((char *)this + 8));
  *(_DWORD *)(v1 + 40) = 1;
  *v2 = &CTryHarderItem::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)v1 = &CTryHarderItem::`vftable'{for `ITryHarderItem'};
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_QWORD *)(v1 + 32) = 0LL;
  *(_QWORD *)(v1 + 48) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_QWORD *)(v1 + 64) = 0LL;
  return (CTryHarderItem *)v1;
}
