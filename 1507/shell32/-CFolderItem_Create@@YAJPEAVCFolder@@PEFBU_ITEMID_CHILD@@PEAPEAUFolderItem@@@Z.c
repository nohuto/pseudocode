/*
 * XREFs of ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z @ 0x180529DC0
 * Callers:
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180529E64 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18052BD60 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18052BFD0 (-Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18052CED0 (-get_FocusedItem@CShellFolderView@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x18052EBC0 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z @ 0x18052F3C0 (-get_Self@CFolder@@UEAAJPEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x180530940 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180530B80 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFolderItem@@QEAA@XZ @ 0x18052993C (--0CFolderItem@@QEAA@XZ.c)
 *     ?Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18052A4E0 (-Init@CFolderItem@@QEAAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18052AA60 (-QueryInterface@CFolderItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x18052AB70 (-Release@CFolderItem@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItem_Create(struct CFolder *a1, const struct _ITEMID_CHILD *a2, struct FolderItem **a3)
{
  int Interface; // edi
  CFolderItem *v7; // rax
  CFolderItem *v8; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v7 = (CFolderItem *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v7 )
    v8 = CFolderItem::CFolderItem(v7);
  else
    v8 = 0LL;
  if ( v8 )
  {
    Interface = CFolderItem::Init(v8, a1, a2);
    if ( Interface >= 0 )
      Interface = CFolderItem::QueryInterface(v8, &GUID_fac32c80_cbe4_11ce_8350_444553540000, (void **)a3);
    CFolderItem::Release(v8);
  }
  return (unsigned int)Interface;
}
