/*
 * XREFs of ?OnWindowTransformUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerTransform@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCaptureManager::OnWindowTransformUpdated(CCaptureManager *this, struct CWindowData *a2)
{
  __int64 *HostWindowHandleForProxyWindow; // rax
  CCaptureManager *v4; // r8
  int updated; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_DWORD *)a2 + 114) )
  {
    return 0LL;
  }
  if ( *((_QWORD *)a2 + 81) )
  {
    return 0LL;
  }
  HostWindowHandleForProxyWindow = (__int64 *)CCaptureManager::_GetHostWindowHandleForProxyWindow(this, a2);
  updated = CCaptureManager::_UpdateCaptureControllerTransform(v4, HostWindowHandleForProxyWindow);
  v6 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    918LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)updated);
  return v6;
}
