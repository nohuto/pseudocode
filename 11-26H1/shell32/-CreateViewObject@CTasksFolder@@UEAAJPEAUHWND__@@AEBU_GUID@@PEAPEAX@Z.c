/*
 * XREFs of ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180400150
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180028D4C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateShellFolderView @ 0x180044D70 (SHCreateShellFolderView.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x180081580 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTasksFolder::CreateViewObject(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        HWND a2,
        const struct _GUID *a3,
        IShellView **a4)
{
  const GUID *v6; // rcx
  CBaseShellFolderViewCB *v7; // rax
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  HWND v10; // r8
  const IID *v11; // r9
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-49h] BYREF
  CBaseShellFolderViewCB *v14; // [rsp+70h] [rbp+7h]
  SFV_CREATE ppv; // [rsp+78h] [rbp+Fh] BYREF

  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    memset(&ppv, 0, sizeof(ppv));
    ppv.cbSize = 32;
    v7 = (CBaseShellFolderViewCB *)operator new(0x58uLL);
    v14 = v7;
    v8 = (IShellFolderViewCB *)v7;
    if ( v7 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v7, this[11]);
      v8->lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `IShellFolderViewCB'};
      v8[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
      v8[2].lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `IFolderViewSettings'};
      v8[3].lpVtbl = (struct IShellFolderViewCBVtbl *)&CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
      v8[4].lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
      v8[5].lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `CObjectWithSite'};
    }
    else
    {
      v8 = 0LL;
    }
    ppv.psfvcb = v8;
    QISearch(this, &stru_1805FAF10, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&ppv.pshf);
    v9 = SHCreateShellFolderView(&ppv, a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppv.pshf);
    SafeRelease<IUpdatableItemSet>((__int64 *)&ppv.psfvcb);
  }
  else if ( IsEqualGUID(v6, &IID_IContextMenu) )
  {
    pdcm.hwnd = v10;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = (IShellFolder *)this;
    memset(&pdcm.cidl, 0, 40);
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v11, (void **)a4);
  }
  else
  {
    *a4 = 0LL;
    return (unsigned int)-2147467262;
  }
  return v9;
}
