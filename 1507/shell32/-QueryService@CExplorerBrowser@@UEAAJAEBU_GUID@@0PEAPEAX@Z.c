/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F5AC0
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800F4C50 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x180070DE0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ?QueryInterface@CWaitCursorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180070E40 (-QueryInterface@CWaitCursorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180079530 (-QueryInterface@CBrowserProgressAggregator@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180096ED0 (-QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800F5880 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F59F0 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F68A0 (-QueryObject@CNavigationSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F6A00 (-QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  void **v4; // r15
  struct _GUID *v5; // r12
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int Object; // esi
  unsigned __int64 v18; // r8
  CInfoBarHostModuleInner **v19; // rcx
  _QWORD *v20; // rdx
  __int64 v21; // rax
  CNavigationSite *v22; // rbx
  __int64 (__fastcall *v23)(CNavigationSite *__hidden, const struct _GUID *, void **); // rdi
  int Interface; // eax
  int (*v25)(CNavigationSite *__hidden, const struct _GUID *, const struct _GUID *, void **); // rdi
  int v26; // eax
  HRESULT Service; // eax
  char *v29; // rcx
  const QITAB *v30; // rdx
  __int64 (__fastcall *v31)(CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **); // rdi
  int v32; // eax
  _QWORD *v33; // rdi
  HRESULT (__fastcall ***v34)(CWaitCursorManager *, const struct _GUID *, void **); // rbx
  HRESULT (__fastcall *v35)(CWaitCursorManager *, const struct _GUID *, void **); // rdi
  void **v36; // rsi
  _QWORD *v37; // rax
  void *v38; // rdi
  HRESULT v39; // ebx
  CNavigationSite *v40; // [rsp+20h] [rbp-48h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    Service = IUnknown_QueryService(*((IUnknown **)this + 9), a2, a3, a4);
LABEL_52:
    Object = Service;
    goto LABEL_53;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_60;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( v10 )
  {
    v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_PerBrowserPropertyBag.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_PerBrowserPropertyBag.Revision )
      v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_PerBrowserPropertyBag.SubAuthority;
    if ( !v11 )
    {
      v33 = (_QWORD *)((char *)this + 624);
      if ( !*((_QWORD *)this + 78)
        && PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78) < 0 )
      {
        goto LABEL_28;
      }
      Service = (**(__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*v33)(*v33, v5, v4);
      goto LABEL_52;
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
        if ( (int)CExplorerBrowser::_EnsureTrackEvents((IUnknown **)this - 6) < 0 )
          goto LABEL_28;
        v29 = (char *)*((_QWORD *)this + 145);
        v30 = &`CPerfTrackProvider::QueryInterface'::`2'::qit;
        a4 = v4;
        a3 = v5;
        goto LABEL_51;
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
            goto LABEL_28;
        }
        v29 = (char *)this - 48;
        v30 = &stru_1805FDEE0;
LABEL_51:
        Service = QISearch(v29, v30, a3, a4);
        goto LABEL_52;
      }
      v36 = (void **)((char *)this + 616);
      if ( !*((_QWORD *)this + 77) )
      {
        *v36 = 0LL;
        v37 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        v38 = v37;
        if ( v37 )
        {
          v37[2] = 0LL;
          *((_DWORD *)v37 + 6) = 0;
          *((_DWORD *)v37 + 7) = 0;
          *v37 = &CWaitCursorManager::`vftable';
          *((_DWORD *)v37 + 2) = 1;
        }
        else
        {
          v38 = 0LL;
        }
        if ( !v38 )
          goto LABEL_28;
        v39 = QISearch(
                v38,
                &`CWaitCursorManager::QueryInterface'::`2'::qit,
                &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
                v36);
        CWaitCursorManager::Release((CWaitCursorManager *)v38);
        if ( v39 < 0 )
          goto LABEL_28;
      }
      v34 = (HRESULT (__fastcall ***)(CWaitCursorManager *, const struct _GUID *, void **))*v36;
      v35 = **(HRESULT (__fastcall ***)(CWaitCursorManager *, const struct _GUID *, void **))*v36;
      if ( v35 == CWaitCursorManager::QueryInterface )
      {
        Service = CWaitCursorManager::QueryInterface((CWaitCursorManager *)*v36, v5, v4);
        goto LABEL_52;
      }
LABEL_80:
      Service = v35((CWaitCursorManager *)v34, v5, v4);
      goto LABEL_52;
    }
    v34 = (HRESULT (__fastcall ***)(CWaitCursorManager *, const struct _GUID *, void **))*((_QWORD *)this + 144);
    if ( v34 )
    {
      v35 = **v34;
      if ( v35 == CBrowserProgressAggregator::QueryInterface )
      {
        Service = CBrowserProgressAggregator::QueryInterface(*((CBrowserProgressAggregator **)this + 144), a3, a4);
        goto LABEL_52;
      }
      goto LABEL_80;
    }
  }
  else
  {
LABEL_60:
    v34 = (HRESULT (__fastcall ***)(CWaitCursorManager *, const struct _GUID *, void **))*((_QWORD *)this + 31);
    if ( v34 )
    {
      v35 = **v34;
      if ( v35 == CDefView::QueryInterface )
      {
        Service = CDefView::QueryInterface(*((CDefView **)this + 31), a3, a4);
        goto LABEL_52;
      }
      goto LABEL_80;
    }
  }
  Object = -2147467259;
LABEL_53:
  if ( Object >= 0 )
    return (unsigned int)Object;
LABEL_28:
  Object = CExplorerBrowser::QueryObject((CExplorerBrowser *)((char *)this + 8), a2, v5, v4);
  if ( Object < 0 )
  {
    *v4 = 0LL;
    v18 = 0LL;
    Object = -2147467263;
    if ( *((_QWORD *)this + 4) )
    {
      v19 = (CInfoBarHostModuleInner **)*((_QWORD *)this + 3);
      v20 = v19 + 1;
      while ( 1 )
      {
        v21 = *v20 - *(_QWORD *)&a2->Data1;
        if ( *v20 == *(_QWORD *)&a2->Data1 )
          v21 = v20[1] - *(_QWORD *)a2->Data4;
        if ( !v21 )
          break;
        ++v18;
        v19 += 4;
        v20 += 4;
        if ( v18 >= *((_QWORD *)this + 4) )
          goto LABEL_35;
      }
      v31 = *(__int64 (__fastcall **)(CInfoBarHostModuleInner *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)*v19 + 24LL);
      if ( v31 == CInfoBarHostModuleInner::QueryService )
        v32 = CInfoBarHostModuleInner::QueryService(*v19, a2, v5, v4);
      else
        v32 = v31(*v19, a2, v5, v4);
      Object = v32;
    }
LABEL_35:
    if ( Object < 0 )
    {
      v22 = (CNavigationSite *)*((_QWORD *)this + 40);
      if ( !v22 )
        v22 = (CNavigationSite *)*((_QWORD *)this + 39);
      *v4 = 0LL;
      Object = -2147467262;
      if ( v22 )
      {
        v23 = **(__int64 (__fastcall ***)(CNavigationSite *__hidden, const struct _GUID *, void **))v22;
        if ( v23 == CNavigationSite::QueryInterface )
          Interface = CNavigationSite::QueryInterface(v22, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v40);
        else
          Interface = v23(v22, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&v40);
        if ( Interface < 0 )
          return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
        v25 = *(int (**)(CNavigationSite *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v40 + 24LL);
        if ( v25 == CNavigationSite::QueryObject )
          v26 = CNavigationSite::QueryObject(v40, a2, v5, v4);
        else
          v26 = ((__int64 (__fastcall *)(CNavigationSite *, const struct _GUID *, struct _GUID *, void **))v25)(
                  v40,
                  a2,
                  v5,
                  v4);
        Object = v26;
        (*(void (__fastcall **)(CNavigationSite *))(*(_QWORD *)v40 + 16LL))(v40);
      }
      if ( Object < 0 )
        return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
    }
  }
  return (unsigned int)Object;
}
