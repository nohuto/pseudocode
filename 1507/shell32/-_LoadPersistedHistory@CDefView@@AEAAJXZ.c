/*
 * XREFs of ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18008365C
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180082350 (-UIActivate@CDefView@@UEAAJI@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180070CB0 (-QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z @ 0x180081884 (-_GetIPersistHistoryObject@CDefView@@AEAAJPEAPEAUIPersistHistory@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_LoadPersistedHistory(IUnknown *punkSite)
{
  unsigned int v2; // r14d
  struct IUnknownVtbl *lpVtbl; // rbx
  HRESULT (__fastcall *v4)(CDesktopBrowser *, const struct _GUID *, void **); // rdi
  int v5; // eax
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  void *v8; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  if ( (int)CDefView::_GetIPersistHistoryObject((CDefView *)punkSite, 0LL) >= 0 )
  {
    lpVtbl = punkSite[68].lpVtbl;
    if ( lpVtbl )
    {
      v4 = *(HRESULT (__fastcall **)(CDesktopBrowser *, const struct _GUID *, void **))lpVtbl->QueryInterface;
      v5 = v4 == CDesktopBrowser::QueryInterface
         ? CDesktopBrowser::QueryInterface(
             (CDesktopBrowser *)punkSite[68].lpVtbl,
             &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
             &v8)
         : v4((CDesktopBrowser *)punkSite[68].lpVtbl, &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca, &v8);
      if ( v5 >= 0 )
      {
        v2 = -2147467259;
        (*(void (__fastcall **)(void *, IUnknown **, __int64 *, __int64 *))(*(_QWORD *)v8 + 128LL))(
          v8,
          &punk,
          &v9,
          &v11);
        if ( punk )
        {
          IUnknown_SetSite(punk, punkSite);
          if ( v9 )
          {
            if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                   punk,
                   &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                   &v10) >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9, v11);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
          }
          IUnknown_SetSite(punk, 0LL);
          SafeRelease<IBindCtx>(&v11);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  return v2;
}
