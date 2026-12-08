/*
 * XREFs of ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z
 *     ??2@YAPEAX_K@Z
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     SHCreateDefaultContextMenu
 *     SHCreateShellFolderView
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CControlPanelFolder::CreateViewObject(
        unsigned __int64 this,
        HWND a2,
        struct _GUID *a3,
        IShellView **a4)
{
  _QWORD *v7; // rcx
  unsigned int v8; // ebx
  CBaseShellFolderViewCB *v9; // rax
  IShellFolderViewCB *v10; // rbx
  _QWORD *v11; // rcx
  const IID *v12; // r10
  __int64 v14; // rcx
  __int64 v15; // r8
  _QWORD *v16; // r9
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-49h] BYREF
  CBaseShellFolderViewCB *v19; // [rsp+80h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+88h] [rbp+Fh] BYREF

  if ( IsEqualGUID(a3, &IID_IShellView) )
  {
    if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_NoControlPanel) )
    {
      ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x2601, (LPCWSTR)0x2600, 0x10u);
      return (unsigned int)-2147023673;
    }
    else
    {
      memset(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      v9 = (CBaseShellFolderViewCB *)operator new(0x60uLL);
      v10 = (IShellFolderViewCB *)v9;
      v19 = v9;
      if ( v9 )
      {
        CBaseShellFolderViewCB::CBaseShellFolderViewCB(v9, *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 72));
        v10->lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelViewCallback::`vftable'{for `IShellFolderViewCB'};
        v10[1].lpVtbl = (struct IShellFolderViewCBVtbl *)&CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
        v10[2].lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelViewCallback::`vftable'{for `IFolderViewSettings'};
        v10[3].lpVtbl = (struct IShellFolderViewCBVtbl *)&CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
        v10[4].lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
        v10[5].lpVtbl = (struct IShellFolderViewCBVtbl *)&CControlPanelViewCallback::`vftable'{for `CObjectWithSite'};
        v10[11].lpVtbl = (struct IShellFolderViewCBVtbl *)(this - 32);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(this - 8) + 8LL))(*(_QWORD *)(this - 8));
      }
      else
      {
        v10 = 0LL;
      }
      pcsfv.psfvcb = v10;
      (***(void (__fastcall ****)(_QWORD, GUID *, IShellFolder **))(this - 8))(
        *(_QWORD *)(this - 8),
        &GUID_000214e6_0000_0000_c000_000000000046,
        &pcsfv.pshf);
      v8 = SHCreateShellFolderView(&pcsfv, a4);
      SafeRelease<IUpdatableItemSet>((IUnknown *)&pcsfv.pshf);
      SafeRelease<IUpdatableItemSet>((IUnknown *)&pcsfv.psfvcb);
    }
  }
  else if ( IsEqualGUID(v7, &IID_IContextMenu) )
  {
    pdcm.hwnd = a2;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
    memset(&pdcm.cidl, 0, 40);
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, v12, (void **)a4);
  }
  else
  {
    if ( !IsEqualGUID(v11, &IID_IFrameLayoutDefinition) )
    {
      *v16 = 0LL;
      return (unsigned int)-2147467262;
    }
    return (unsigned int)CreateCommonFrame(v14, 4 - (unsigned int)(*(_DWORD *)(this + 88) != 0), v15, v16);
  }
  return v8;
}
