/*
 * XREFs of ?OnWindowMonitorChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultSDRBoostForWindow@CCaptureManager@@AEAAJPEAVCWindowData@@PEAM@Z
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CCaptureManager@@AEAAJPEAUHWND__@@M@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::OnWindowMonitorChanged(CCaptureManager *this, struct CWindowData *a2)
{
  int DefaultSDRBoostForWindow; // eax
  CCaptureManager *v6; // rcx
  unsigned int v7; // edi
  __int64 *HostWindowHandleForProxyWindow; // rax
  int updated; // eax
  unsigned int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_DWORD *)a2 + 114) || *((_QWORD *)a2 + 81) )
  {
    return 0LL;
  }
  v12 = 0;
  DefaultSDRBoostForWindow = CCaptureManager::_GetDefaultSDRBoostForWindow(this, (HMONITOR *)a2, (float *)&v12);
  v7 = DefaultSDRBoostForWindow;
  if ( DefaultSDRBoostForWindow < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      968LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
      (const char *)(unsigned int)DefaultSDRBoostForWindow);
    return v7;
  }
  HostWindowHandleForProxyWindow = (__int64 *)CCaptureManager::_GetHostWindowHandleForProxyWindow(v6, a2);
  updated = CCaptureManager::_UpdateCaptureControllerDefaultSDRBoost(
              this,
              HostWindowHandleForProxyWindow,
              COERCE_DOUBLE((unsigned __int64)v12));
  v10 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    971LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)updated);
  return v10;
}
