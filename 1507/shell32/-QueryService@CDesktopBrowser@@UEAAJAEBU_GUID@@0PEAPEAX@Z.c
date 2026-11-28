/*
 * XREFs of ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006EE70
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CWaitCursorManager@@UEAAKXZ @ 0x180070DE0 (-Release@CWaitCursorManager@@UEAAKXZ.c)
 *     ?QueryInterface@CWaitCursorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180070E40 (-QueryInterface@CWaitCursorManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180137760 (-QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDesktopBrowser::QueryService(
        CDesktopBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  HRESULT v19; // edi
  void **v21; // rsi
  _QWORD *v22; // rax
  void *v23; // rbx
  __int64 (__fastcall *v24)(CWaitCursorManager *__hidden, const struct _GUID *, void **); // rdi

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ShellDesktop.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ShellDesktop.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ShellDesktop.Data4;
  if ( !v6 )
    return (unsigned int)QISearch((char *)this - 16, &stru_1805FE6E0, a3, a4);
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellBrowser.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellBrowser.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellBrowser.Data4;
  if ( !v7 )
    return (unsigned int)QISearch((char *)this - 16, &stru_1805FE6E0, a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v8 )
    return (unsigned int)QISearch((char *)this - 16, &stru_1805FE6E0, a3, a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopFrameBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopFrameBrowser.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopFrameBrowser.SubAuthority;
  if ( !v9 )
    return (unsigned int)QISearch((char *)this - 16, &stru_1805FE6E0, a3, a4);
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopWindow.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopWindow.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopWindow.SubAuthority;
  if ( !v10 )
    return (unsigned int)QISearch((char *)this - 16, &stru_1805FE6E0, a3, a4);
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ILayoutModifier.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ILayoutModifier.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ILayoutModifier.Data4;
  if ( !v11 )
    return (unsigned int)QISearch((char *)this - 16, &stru_1805FE6E0, a3, a4);
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWebBrowserApp.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWebBrowserApp.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWebBrowserApp.Data4;
  if ( !v12 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 19))(
                           *((_QWORD *)this + 19),
                           a3,
                           a4);
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SContainerDispatch.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SContainerDispatch.Revision )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SContainerDispatch.SubAuthority;
  if ( !v13 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 19))(
                           *((_QWORD *)this + 19),
                           a3,
                           a4);
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExpDispSupport.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExpDispSupport.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExpDispSupport.Data4;
  if ( !v14 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 19))(
                           *((_QWORD *)this + 19),
                           a3,
                           a4);
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IHTMLOMWindowServices.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IHTMLOMWindowServices.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IHTMLOMWindowServices.Data4;
  if ( !v15 )
    return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 19))(
                           *((_QWORD *)this + 19),
                           a3,
                           a4);
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
  if ( v16 )
  {
    v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
      v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
    if ( v17 )
      return (unsigned int)CProfferService::QueryService((CDesktopBrowser *)((char *)this + 72), a2, a3, a4);
    return (unsigned int)QISearch((char *)this - 16, &stru_1805FE6E0, a3, a4);
  }
  v21 = (void **)((char *)this + 160);
  if ( *((_QWORD *)this + 20) )
    goto LABEL_46;
  *v21 = 0LL;
  v22 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v23 = v22;
  if ( v22 )
  {
    v22[2] = 0LL;
    *((_DWORD *)v22 + 6) = 0;
    *((_DWORD *)v22 + 7) = 0;
    *v22 = &CWaitCursorManager::`vftable';
    *((_DWORD *)v22 + 2) = 1;
  }
  else
  {
    v23 = 0LL;
  }
  if ( !v23 )
    return (unsigned int)-2147024882;
  v19 = QISearch(v23, &`CWaitCursorManager::QueryInterface'::`2'::qit, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, v21);
  CWaitCursorManager::Release((CWaitCursorManager *)v23);
  if ( v19 >= 0 )
  {
LABEL_46:
    v24 = **(__int64 (__fastcall ***)(CWaitCursorManager *__hidden, const struct _GUID *, void **))*v21;
    if ( v24 == CWaitCursorManager::QueryInterface )
      return (unsigned int)CWaitCursorManager::QueryInterface((CWaitCursorManager *)*v21, a3, a4);
    else
      return (unsigned int)v24((CWaitCursorManager *)*v21, a3, a4);
  }
  return (unsigned int)v19;
}
