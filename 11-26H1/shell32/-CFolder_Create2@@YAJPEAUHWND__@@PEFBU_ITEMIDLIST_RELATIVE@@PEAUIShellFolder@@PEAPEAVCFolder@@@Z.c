/*
 * XREFs of ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x180551C10
 * Callers:
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x1800609D0 (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18054DFA8 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054F4C0 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ?Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054FB70 (-Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CFolderItemsMultiLevel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180550E40 (-Initialize@CFolderItemsMultiLevel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x180551C90 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ?Initialize@CFolderItems@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180553C00 (-Initialize@CFolderItems@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolder@@QEAA@PEAUHWND__@@@Z @ 0x180551ADC (--0CFolder@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z @ 0x180552440 (-Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x180552C90 (-Release@CFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CFolder_Create2(
        HWND a1,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IShellFolder *a3,
        struct CFolder **a4)
{
  CFolder *v8; // rax
  CFolder *v9; // rax
  CFolder *v10; // rbx
  int v11; // edi

  v8 = (CFolder *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CFolder::CFolder(v8, a1), (v10 = v9) != 0LL) )
  {
    v11 = CFolder::Init(v9, a2, a3);
    if ( v11 < 0 )
      CFolder::Release(v10);
    else
      *a4 = v10;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
