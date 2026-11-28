/*
 * XREFs of ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x18006654C
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180065F50 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 * Callees:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800665F4 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUnaliasedIDList(const ITEMIDLIST *a1, LPITEMIDLIST *a2)
{
  struct IBindCtx *v3; // rdx
  HRESULT UnaliasedItem; // ebx
  const struct _GUID *v5; // r8
  IUnknown *punk; // [rsp+38h] [rbp+10h] BYREF
  void *ppv; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  UnaliasedItem = SHCreateItemFromIDList(a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( UnaliasedItem >= 0 )
  {
    punk = 0LL;
    UnaliasedItem = GetUnaliasedItem((struct IShellItem *)ppv, v3, v5, (void **)&punk);
    if ( UnaliasedItem >= 0 )
    {
      UnaliasedItem = SHGetIDListFromObject(punk, a2);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)UnaliasedItem;
}
