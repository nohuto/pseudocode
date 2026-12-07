/*
 * XREFs of ?IsIdle@CAnimationEngine@@QEAA_NXZ
 * Callers:
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 *     ?CheckForActiveAnimations@CDesktopManager@@AEAA_NXZ
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?OnTick@CAnimationEngine@@QEAAJNPEA_N@Z
 *     ?UpdateGlobalTime@CDesktopManager@@AEAAJNPEA_N@Z
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAnimationEngine::IsIdle(CAnimationEngine *this)
{
  bool v2; // bl

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v2 = !*((_DWORD *)this + 16) || !*((_BYTE *)this + 120);
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v2;
}
