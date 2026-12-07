/*
 * XREFs of ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z
 * Callers:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z
 *     ?Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Initialize@CFolderItems@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Initialize@CFolderItemsMultiLevel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??0CFolder@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z
 *     ?Release@CFolder@@UEAAKXZ
 */

__int64 __fastcall CFolder_Create2(HWND a1, const ITEMIDLIST *a2, struct IShellFolder *a3, struct CFolder **a4)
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
    {
      CFolder::Release(v10);
    }
    else
    {
      *a4 = v10;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
