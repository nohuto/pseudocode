/*
 * XREFs of ?_ActivateWindow@MsaWindowManagerImpl@@AEAAJXZ @ 0x18037E720
 * Callers:
 *     ?ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ @ 0x18037CDF0 (-ActivateAnnotationWindow@MsaWindowManagerImpl@@UEAAJXZ.c)
 *     ?_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18037F3D8 (-_OnMonitorAdded@MsaWindowManagerImpl@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_4a7c681fd0922bea04283226fa947fbc_@@@Z @ 0x18037C7A4 (--$QueueTask@V_lambda_4a7c681fd0922bea04283226fa947fbc_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall MsaWindowManagerImpl::_ActivateWindow(
        MsaWindowManagerImpl *this,
        Windows::Internal::ComTaskPool::CRemoteTask *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 62) )
    return 0LL;
  v2 = Windows::Internal::ComTaskPool::QueueTask<_lambda_4a7c681fd0922bea04283226fa947fbc_>((__int64)this, a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x27E,
      (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
