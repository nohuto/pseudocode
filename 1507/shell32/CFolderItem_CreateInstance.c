/*
 * XREFs of CFolderItem_CreateInstance @ 0x18052B8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x18052993C (--0CFolderItem@@QEAA@XZ.c)
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052AA60 (-QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x18052AB70 (-Release@CFolderItem@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItem_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CFolderItem *v6; // rax
  CFolderItem *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CFolderItem *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v6 )
    v7 = CFolderItem::CFolderItem(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CFolderItem::QueryInterface(v7, a2, a3);
    CFolderItem::Release(v7);
  }
  return Interface;
}
