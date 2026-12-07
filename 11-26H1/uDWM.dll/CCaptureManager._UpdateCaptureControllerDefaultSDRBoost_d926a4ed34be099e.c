/*
 * XREFs of ?_UpdateCaptureControllerDefaultSDRBoost@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?SetupWindowCapture@CCaptureManager@@UEAAJPEAUHWND__@@PEAXAEBUDWM_CAPTURE_TOKEN@@@Z
 *     ?UpdateProxyWindowForCapture@CCaptureManager@@UEAAJPEAUHWND__@@00@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?_GetDefaultSDRBoostForWindow@CCaptureManager@@AEAAJPEAVCWindowData@@PEAM@Z
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerDefaultSDRBoost@CCaptureManager@@AEAAJPEAUHWND__@@M@Z
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCaptureManager::_UpdateCaptureControllerDefaultSDRBoost(CCaptureManager *this, HWND a2)
{
  CCaptureManager *v4; // rcx
  struct CWindowData *v5; // rdi
  int DefaultSDRBoostForWindow; // eax
  CCaptureManager *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 *HostWindowHandleForProxyWindow; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CWindowData *v13; // [rsp+40h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v13 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(*((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53), a2, &v13);
  v5 = v13;
  if ( !v13 || !*((_QWORD *)v13 + 55) )
  {
    goto LABEL_8;
  }
  LODWORD(v13) = 0;
  DefaultSDRBoostForWindow = CCaptureManager::_GetDefaultSDRBoostForWindow(v4, (HMONITOR *)v5, (float *)&v13);
  v8 = DefaultSDRBoostForWindow;
  if ( DefaultSDRBoostForWindow >= 0 )
  {
    HostWindowHandleForProxyWindow = (__int64 *)CCaptureManager::_GetHostWindowHandleForProxyWindow(v7, v5);
    DefaultSDRBoostForWindow = CCaptureManager::_UpdateCaptureControllerDefaultSDRBoost(
                                 this,
                                 HostWindowHandleForProxyWindow,
                                 COERCE_DOUBLE((unsigned __int64)(unsigned int)v13));
    v8 = DefaultSDRBoostForWindow;
    if ( DefaultSDRBoostForWindow < 0 )
    {
      v9 = 794LL;
      goto LABEL_7;
    }
LABEL_8:
    v8 = 0;
    goto LABEL_9;
  }
  v9 = 791LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
    (const char *)(unsigned int)DefaultSDRBoostForWindow);
LABEL_9:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v14);
  return v8;
}
