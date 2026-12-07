/*
 * XREFs of ?Abandon@CStoryboard@@QEAAXXZ
 * Callers:
 *     ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 *     ?_ScheduleBlockedStoryboards@CAnimationScheduler@@AEAAXH@Z
 *     ?_ScheduleStoryboard@CAnimationScheduler@@AEAAJPEAVCStoryboard@@@Z
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 *     ?_ShouldContinueStoryboardSetup@CAnimationScheduler@@AEAA_NPEAVCStoryboard@@@Z
 *     ?AbandonTransition@CAnimationScheduler@@QEAAJH@Z
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?OnAnimationClockChanged@CAnimationScheduler@@UEAAXU_GUID@@W4AnimationClockState@@@Z
 *     ?OnAnimationStart@CAppArrangementDelayed@@EEAAJXZ
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 *     ?OnEndTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEAVCStoryboard@@@Z
 *     ?OnStoryboardTimeout@CStoryboard@@QEAAJXZ
 *     ?ScheduleStartAnimation@CStoryboard@@QEAAJXZ
 *     CTransitionVisualController::ForEachOwnedWindow__CTransitionVisualController::_StopAnimationsOfOwnedWindows_::_2_::_lambda_1___
 * Callees:
 *     ?_NotifyStoryboardState@CStoryboard@@IEAAXW4DWMTRANSITION_STORYBOARD_STATE@@@Z
 *     ?OnSetAnimationClockTime@CAnimationClockCoordinator@@QEAAJU_GUID@@W4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?ScheduleStopAnimation@CStoryboard@@QEAAJXZ
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStoryboard::Abandon(CStoryboard *this)
{
  struct _GUID Buf1; // [rsp+20h] [rbp-18h] BYREF

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( *((_DWORD *)this + 6) != 4 )
  {
    CStoryboard::_NotifyStoryboardState((__int64)this, 2);
    CStoryboard::ScheduleStopAnimation(this);
    Buf1 = (struct _GUID)*((_OWORD *)this + 3);
    if ( memcmp_0(&Buf1, &GUID_NULL, 0x10uLL) )
    {
      Buf1 = (struct _GUID)*((_OWORD *)this + 3);
      CAnimationClockCoordinator::OnSetAnimationClockTime(
        *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
        &Buf1,
        1,
        0LL,
        *(__int64 *)&Buf1.Data1);
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
}
