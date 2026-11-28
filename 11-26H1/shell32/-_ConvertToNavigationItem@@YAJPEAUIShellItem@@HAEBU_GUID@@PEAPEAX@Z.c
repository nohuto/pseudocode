/*
 * XREFs of ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18032720C
 * Callers:
 *     ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18011DDD0 (-OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180323614 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x1803299E4 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805724B0 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A19F8 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 * Callees:
 *     ?BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A48AC (-BindUpToInterface@@YAJPEAUIShellItem@@PEAPEAU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ConvertToNavigationItem(IUnknown *a1, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int v7; // edi
  int v8; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-30h] BYREF
  void *v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  pidl = 0LL;
  if ( (int)BindUpToInterface(
              a1,
              (struct _ITEMIDLIST_RELATIVE **)&pidl,
              &GUID_51737562_4f12_4b7a_a3a0_6e9efe465e1e,
              &v11) < 0 )
    return ((unsigned int (__fastcall *)(IUnknown *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  v7 = 0;
  v12 = 0LL;
  v8 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v11)(
         v11,
         &GUID_6a9d9026_0e6e_464c_b000_42ecc07de673,
         &v12);
  if ( v8 >= 0 )
  {
    v13 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v13) < 0 || v13 == 1 )
      v7 = 1;
    else
      v8 = (*(__int64 (__fastcall **)(void *, LPITEMIDLIST, _QWORD, GUID *, void **))(*(_QWORD *)v11 + 24LL))(
             v11,
             pidl,
             a2,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  ILFree(pidl);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v7 )
    return ((unsigned int (__fastcall *)(IUnknown *, GUID *, void **))a1->lpVtbl->QueryInterface)(
             a1,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a4);
  return (unsigned int)v8;
}
