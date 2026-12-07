/*
 * XREFs of ?WindowTransitionChange@CWindowList@@UEAAJPEAUIDwmWindow@@W4DWMTRANSITION_TARGET@@AEBUtagRECT@@2222@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?OnWindowTransitionTargetChanged@CAnimationScheduler@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@AEBUtagRECT@@2222@Z
 *     McTemplateU0pd_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::WindowTransitionChange(
        CWindowList *a1,
        struct IDwmWindow *a2,
        unsigned int a3,
        const RECT *a4,
        RECT *a5,
        RECT *a6,
        RECT *a7,
        RECT *a8)
{
  __int64 v12; // rcx
  struct CWindowData *v13; // rbx
  struct CWindowData *v15[3]; // [rsp+40h] [rbp-18h] BYREF

  v15[1] = (struct CWindowData *)&CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v15[0] = 0LL;
  CWindowList::GetSyncedWindowData(a1, a2, 1, v15);
  v13 = v15[0];
  if ( v15[0] )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0pd_EtwEventWriteTransfer(v12, &UdwmTransitionTarget_Info, *((_QWORD *)v15[0] + 5), a3);
    }
    CAnimationScheduler::OnWindowTransitionTargetChanged(
      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23),
      (__int64)v13,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return 0LL;
}
