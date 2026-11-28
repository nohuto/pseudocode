/*
 * XREFs of ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800F4C50
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1800F42D4 (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F5AC0 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800FE788 (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CComPtr@UIWaitCursorManager@@@ATL@@QEAA@XZ @ 0x18012B1EC (--1-$CComPtr@UIWaitCursorManager@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CExplorerBrowser::_WaitCursor(IUnknown **this, int a2)
{
  __int64 v4; // rax
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( !(unsigned int)IsImmersivePicker(this[15])
    && CExplorerBrowser::QueryService(
         (CExplorerBrowser *)(this + 6),
         &IID_IWaitCursorManager,
         &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
         &v5) >= 0 )
  {
    v4 = *(_QWORD *)v5;
    if ( a2 )
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 24))(v5, 0LL);
    else
      (*(void (__fastcall **)(void *, _QWORD))(v4 + 40))(v5, 0LL);
  }
  ATL::CComPtr<IWaitCursorManager>::~CComPtr<IWaitCursorManager>(&v5);
}
