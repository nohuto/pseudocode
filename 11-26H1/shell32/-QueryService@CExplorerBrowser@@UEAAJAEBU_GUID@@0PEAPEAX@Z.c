/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4660
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x180072FA8 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?_CanNavigate@CExplorerBrowser@@AEAAJI@Z @ 0x18002A018 (-_CanNavigate@CExplorerBrowser@@AEAAJI@Z.c)
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x1800E4AF0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ??0CWaitCursorManager@@AEAA@XZ @ 0x1800E4B30 (--0CWaitCursorManager@@AEAA@XZ.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x18011C73C (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // r14
  const struct _GUID *v5; // rbp
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  IUnknown **v17; // rcx
  const QITAB *v18; // rdx
  HRESULT Service; // eax
  HRESULT v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  IUnknown **v26; // rcx
  unsigned __int64 i; // rdx
  IUnknown *v28; // rax
  IUnknown *v29; // r8
  _QWORD *v30; // rcx
  __int64 v31; // rax
  IUnknown *v32; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 (__fastcall ***v35)(void *, const struct _GUID *, void **); // rcx
  void **v36; // rbx
  CWaitCursorManager *v37; // rax
  CWaitCursorManager *v38; // rax
  CWaitCursorManager *v39; // r12
  HRESULT v40; // ebx
  void **v41; // r15
  __int64 v42; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    Service = IUnknown_QueryService(this[9], a2, a3, a4);
    goto LABEL_31;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_65;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
    if ( !v11 )
    {
      v36 = (void **)(this + 78);
      if ( !this[78] && PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78) < 0 )
        goto LABEL_32;
      v35 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v36;
      goto LABEL_71;
    }
    v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
      v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
    if ( v12 )
    {
      v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
        v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
      if ( !v13 )
      {
        if ( (int)CExplorerBrowser::_EnsureTrackEvents((CExplorerBrowser *)(this - 6)) < 0 )
          goto LABEL_32;
        v17 = (IUnknown **)this[145];
        v18 = (const QITAB *)&`CPerfTrackProvider::QueryInterface'::`2'::qit;
        a4 = v4;
        a3 = v5;
LABEL_30:
        Service = QISearch(v17, v18, a3, a4);
        goto LABEL_31;
      }
      v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
        v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
      if ( v14 )
      {
        v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
          v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
        if ( v15 )
        {
          v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
            v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
          if ( v16 || (*((_DWORD *)this + 61) & 0x200) == 0 )
            goto LABEL_32;
        }
        v17 = this - 6;
        v18 = &stru_1805F25E0;
        goto LABEL_30;
      }
      v41 = (void **)(this + 77);
      if ( !this[77] )
      {
        *v41 = 0LL;
        v37 = (CWaitCursorManager *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v37 )
          goto LABEL_32;
        v38 = CWaitCursorManager::CWaitCursorManager(v37);
        v39 = v38;
        if ( !v38 )
          goto LABEL_32;
        v40 = QISearch(
                v38,
                &`CWaitCursorManager::QueryInterface'::`2'::qit,
                &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                v41);
        CWaitCursorManager::Release(v39);
        if ( v40 < 0 )
          goto LABEL_32;
      }
      v35 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v41;
      goto LABEL_71;
    }
    v35 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))this[144];
  }
  else
  {
LABEL_65:
    v35 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))this[31];
  }
  if ( !v35 )
    goto LABEL_32;
LABEL_71:
  Service = (**v35)(v35, v5, v4);
LABEL_31:
  v20 = Service;
  if ( Service >= 0 )
    return (unsigned int)v20;
LABEL_32:
  *v4 = 0LL;
  v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v21 )
    goto LABEL_49;
  v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SCommDlgBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SCommDlgBrowser.Revision )
    v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SCommDlgBrowser.SubAuthority;
  if ( !v22 )
    goto LABEL_49;
  v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v23 )
    goto LABEL_49;
  v24 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data1 )
    v24 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f.Data4;
  if ( !v24 )
  {
LABEL_49:
    v26 = this - 6;
    goto LABEL_50;
  }
  v25 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SInPlaceBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SInPlaceBrowser.Revision )
    v25 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SInPlaceBrowser.SubAuthority;
  if ( !v25 && (int)CExplorerBrowser::_CanNavigate((CExplorerBrowser *)(this - 6), 0) >= 0 )
  {
LABEL_50:
    v20 = QISearch(v26, &stru_1805F25E0, v5, v4);
    if ( v20 >= 0 )
      return (unsigned int)v20;
  }
  *v4 = 0LL;
  for ( i = 0LL; i < (unsigned __int64)this[4]; ++i )
  {
    v28 = this[3];
    v29 = &v28[4 * i];
    v30 = (struct IUnknownVtbl **)((char *)&v28->lpVtbl + ((32 * i) | 8));
    v31 = *v30 - *(_QWORD *)&a2->Data1;
    if ( *v30 == *(_QWORD *)&a2->Data1 )
      v31 = v30[1] - *(_QWORD *)a2->Data4;
    if ( !v31 )
    {
      v20 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _GUID *, const struct _GUID *, void **))v29->lpVtbl->QueryInterface
             + 3))(
              v29->lpVtbl,
              a2,
              v5,
              v4);
      if ( v20 >= 0 )
        return (unsigned int)v20;
      break;
    }
  }
  v32 = this[40];
  if ( v32 )
  {
    *v4 = 0LL;
  }
  else
  {
    v32 = this[39];
    *v4 = 0LL;
    if ( !v32 )
      return (unsigned int)IUnknown_QueryService(this[9], a2, v5, v4);
  }
  lpVtbl = v32->lpVtbl;
  v42 = 0LL;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         v32,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         &v42) < 0 )
    return (unsigned int)IUnknown_QueryService(this[9], a2, v5, v4);
  v20 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v42 + 24LL))(
          v42,
          a2,
          v5,
          v4);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
  if ( v20 < 0 )
    return (unsigned int)IUnknown_QueryService(this[9], a2, v5, v4);
  return (unsigned int)v20;
}
