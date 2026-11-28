/*
 * XREFs of ?QueryService@CSharePointView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18049B340
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180028D4C (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?Release@CBaseShellFolderViewCB@@UEAAKXZ @ 0x180151AB0 (-Release@CBaseShellFolderViewCB@@UEAAKXZ.c)
 */

__int64 __fastcall CSharePointView::QueryService(
        CSharePointView *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v8; // rcx
  CBaseShellFolderViewCB *v9; // rax
  CBaseShellFolderViewCB *v10; // rbx
  HRESULT Service; // edi
  _QWORD *v12; // rcx
  const IID *v13; // r8
  void **v14; // r9
  IUnknown *v15; // rcx

  *a4 = 0LL;
  if ( _(a2, &IID_IShellFolderViewCB) )
  {
    v9 = (CBaseShellFolderViewCB *)operator new(0x60uLL);
    v10 = v9;
    if ( v9 )
    {
      CBaseShellFolderViewCB::CBaseShellFolderViewCB(v9, 0LL);
      *(_QWORD *)v10 = &CSharePointViewFVCB::`vftable'{for `IShellFolderViewCB'};
      *((_QWORD *)v10 + 1) = &CSharePointViewFVCB::`vftable'{for `IObjectProvider'};
      *((_QWORD *)v10 + 2) = &CSharePointViewFVCB::`vftable'{for `IFolderViewSettings'};
      *((_QWORD *)v10 + 3) = &CCDBurnFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
      *((_QWORD *)v10 + 4) = &CSharePointViewFVCB::`vftable'{for `IFolderViewCapabilities2'};
      *((_QWORD *)v10 + 5) = &CSharePointViewFVCB::`vftable'{for `CObjectWithSite'};
      Service = QISearch(v10, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, a3, a4);
      CBaseShellFolderViewCB::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
    return (unsigned int)Service;
  }
  if ( _(v8, &IID_IFolderView) || _(v12, &IID_IExplorerPaneVisibility) )
    return (unsigned int)QISearch((char *)this - 32, &stru_1806252B0, v13, v14);
  v15 = (IUnknown *)*((_QWORD *)this + 233);
  if ( !v15 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 6), a2, a3, a4);
  Service = IUnknown_QueryService(v15, a2, v13, v14);
  if ( Service < 0 )
    return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 6), a2, a3, a4);
  return (unsigned int)Service;
}
