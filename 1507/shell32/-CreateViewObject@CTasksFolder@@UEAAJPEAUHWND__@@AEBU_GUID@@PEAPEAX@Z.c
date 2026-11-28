/*
 * XREFs of ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18038CFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x180061624 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18006330C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     SHCreateShellFolderView @ 0x180088CC0 (SHCreateShellFolderView.c)
 *     SHCreateDefaultContextMenu @ 0x1800B9130 (SHCreateDefaultContextMenu.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTasksFolder::CreateViewObject(CTasksFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // rax
  CBaseShellFolderViewCB *v7; // rax
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rax
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-49h] BYREF
  SFV_CREATE pcsfv; // [rsp+70h] [rbp+7h] BYREF

  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v5 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v10 )
    {
      *a4 = 0LL;
      return (unsigned int)-2147467262;
    }
    else
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.hwnd = a2;
      pdcm.psf = (IShellFolder *)this;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else
  {
    memset(&pcsfv.pshf, 0, 24);
    pcsfv.cbSize = 32;
    v7 = (CBaseShellFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x50);
    v8 = (IShellFolderViewCB *)v7;
    if ( v7 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v7, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11), 0x2000);
      v8->lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `IShellFolderViewCB'};
      v8[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
      v8[2].lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `IFolderViewSettings'};
      v8[3].lpVtbl = (struct IShellFolderViewCBVtbl *)&CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
      v8[4].lpVtbl = (struct IShellFolderViewCBVtbl *)&CTasksFolderCallback::`vftable'{for `CObjectWithSite'};
      pcsfv.psfvcb = v8;
    }
    else
    {
      pcsfv.psfvcb = 0LL;
    }
    QISearch(this, &stru_18062FA10, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
    v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    SafeRelease<IUpdatableItemSet>((__int64 *)&pcsfv.pshf);
    SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)&pcsfv.psfvcb);
  }
  return v9;
}
