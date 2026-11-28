/*
 * XREFs of ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180521400
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051B1FC (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z @ 0x18051E9AC (-OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x18051EA9C (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x18051EC04 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::_OnInvokeCommand(
        CManageLibraryLocationBase **this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  unsigned int v3; // edi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  void (*Release)(void); // rax
  int v9; // edx
  struct IShellItem *v11; // [rsp+20h] [rbp-10h] BYREF

  v3 = 0;
  if ( !a2 )
  {
    v11 = 0LL;
    if ( (int)CContextMenuExtensionImpl::GetItem(
                (CContextMenuExtensionImpl *)this,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v11) < 0 )
      return v3;
    CManageLibraryLocationBase::OnSetDefaultSaveItem(this[8], (__int64)v11, 0, 1);
    Release = (void (*)(void))v11->lpVtbl->Release;
LABEL_17:
    Release();
    return v3;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    v11 = 0LL;
    if ( (int)CContextMenuExtensionImpl::GetItem(
                (CContextMenuExtensionImpl *)this,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v11) < 0 )
      return v3;
    CManageLibraryLocationBase::OnRemoveItem(this[8], v11);
LABEL_9:
    Release = (void (*)(void))v11->lpVtbl->Release;
    goto LABEL_17;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v9 = 1;
    goto LABEL_12;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v9 = 0;
LABEL_12:
    CManageLibraryLocationBase::OnMoveUpDown(this[8], v9);
    return v3;
  }
  if ( v7 == 1 )
  {
    v11 = 0LL;
    if ( (int)CContextMenuExtensionImpl::GetItem(
                (CContextMenuExtensionImpl *)this,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v11) < 0 )
      return v3;
    CManageLibraryLocationBase::OnSetDefaultSaveItem(this[8], (__int64)v11, 1u, 1);
    goto LABEL_9;
  }
  return (unsigned int)-2147467259;
}
