/*
 * XREFs of ?CreateViewObject@CCommonPlaceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180428180
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __ @ 0x1800B8840 (__.c)
 *     SHELL32_CDefFolderMenu_Create2Ex @ 0x1801C21F0 (SHELL32_CDefFolderMenu_Create2Ex.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180427EE4 (-CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CPFDropTarget_CreateInstance @ 0x18042A86C (CPFDropTarget_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonPlaceFolder::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, void **a4)
{
  const GUID *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, IShellFolder **); // rcx
  const struct _GUID *v8; // rdx
  HRESULT v9; // ebx
  const GUID *v10; // rcx
  __int64 v11; // r11
  const GUID *v13; // rcx
  __int64 v14; // r10
  HWND v15; // r11
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-48h] BYREF

  *a4 = 0LL;
  if ( !_(a3, &IID_IShellView) )
  {
    if ( IsEqualGUID(v6, &IID_IDropTarget) )
    {
      return (unsigned int)CPFDropTarget_CreateInstance(this - 40, v11);
    }
    else if ( IsEqualGUID(v10, &IID_INewItemAdvisor) )
    {
      return (unsigned int)(***(__int64 (__fastcall ****)(_QWORD, __int64, void **))(this - 16))(
                             *(_QWORD *)(this - 16),
                             v14,
                             a4);
    }
    else
    {
      v9 = -2147467262;
      if ( !IsEqualGUID(v13, &IID_IContextMenu) )
        return (unsigned int)v9;
      return (unsigned int)SHELL32_CDefFolderMenu_Create2Ex(
                             *(const ITEMIDLIST **)(this + 112),
                             v15,
                             0,
                             0LL,
                             (IShellFolder *)(this & -(__int64)(this != 40)),
                             (IContextMenuCB *)((this + 32) & -(__int64)(this != 40)),
                             0,
                             0LL,
                             a4);
    }
  }
  v7 = *(__int64 (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 16);
  *(_QWORD *)&pcsfv.cbSize = 32LL;
  memset(&pcsfv.pshf, 0, 24);
  v9 = (**v7)(v7, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
  if ( v9 >= 0 )
  {
    v9 = CCommonPlacesViewCB_Create(*(const struct _ITEMIDLIST_ABSOLUTE **)(this + 112), v8, (void **)&pcsfv.psfvcb);
    if ( v9 >= 0 )
    {
      v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
    }
    ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
  }
  return (unsigned int)v9;
}
