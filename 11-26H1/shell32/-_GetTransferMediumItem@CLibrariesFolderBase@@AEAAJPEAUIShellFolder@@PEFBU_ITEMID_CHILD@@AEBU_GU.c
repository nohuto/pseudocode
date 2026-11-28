/*
 * XREFs of ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A19F8
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1ACC (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18032720C (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibrariesFolderBase::_GetTransferMediumItem(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v6; // ebx
  const struct _GUID *v7; // r8
  void *v9; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *ppvItem; // [rsp+38h] [rbp-30h] BYREF

  ppvItem = 0LL;
  *a5 = 0LL;
  v6 = SHCreateItemWithParent(0LL, a2, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    v6 = _ConvertToNavigationItem((IUnknown *)ppvItem, 1u, v7, &v9);
    if ( v6 >= 0 )
    {
      v6 = SHCreateRelatedItem(v9, a4, a5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
  }
  return (unsigned int)v6;
}
