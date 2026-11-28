/*
 * XREFs of ?_GetAppViewData@@YAXPEAUIUnknown@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18014A9B8
 * Callers:
 *     ?_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z @ 0x18014A974 (-_IsTempItemLayout@@YA_NPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetAppViewData@CDesktopBrowser@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180070DA0 (-GetAppViewData@CDesktopBrowser@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall _GetAppViewData(struct IUnknown *a1, struct APPLICATION_VIEW_DATA *a2)
{
  void (__fastcall *v3)(CDesktopBrowser *, struct APPLICATION_VIEW_DATA *); // rdi
  CDesktopBrowser *v4; // [rsp+20h] [rbp-18h] BYREF

  *((_QWORD *)a2 + 1) = 3LL;
  *(_QWORD *)a2 = 0LL;
  v4 = 0LL;
  if ( IUnknown_QueryService(a1, &CLSID_ShellDesktop, &GUID_159876ed_2d3a_4fbe_a364_3bc56cef59f7, (void **)&v4) >= 0 )
  {
    v3 = *(void (__fastcall **)(CDesktopBrowser *, struct APPLICATION_VIEW_DATA *))(*(_QWORD *)v4 + 32LL);
    if ( v3 == CDesktopBrowser::GetAppViewData )
      CDesktopBrowser::GetAppViewData(v4, a2);
    else
      v3(v4, a2);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v4);
}
