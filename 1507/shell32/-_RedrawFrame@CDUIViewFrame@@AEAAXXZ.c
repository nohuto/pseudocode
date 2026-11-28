/*
 * XREFs of ?_RedrawFrame@CDUIViewFrame@@AEAAXXZ @ 0x180067814
 * Callers:
 *     ?_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z @ 0x180067560 (-_PerformPendingActivate@CDUIViewFrame@@AEAAJW4VIEWREASONTOACTIVATE@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180031E40 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_RedrawFrame(CDUIViewFrame *this)
{
  void *v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 12),
         (const GUID *const)&SID_SDelayedVisibility,
         &GUID_68a4fdba_a48a_4a86_a329_1b69b9b19e89,
         &v2) >= 0
    && (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v2 + 32LL))(v2) )
  {
    if ( !*((_QWORD *)this + 18) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 24LL))(v2);
  }
  else
  {
    UpdateWindow(*((HWND *)this + 11));
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v2);
}
