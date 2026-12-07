/*
 * XREFs of ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 * Callers:
 *     ?_ScheduleStartAnimations@CAnimationScheduler@@AEAAJXZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?OnAnimationComplete@CAnimationScheduler@@UEAAJI@Z
 *     wil::details::lambda_call__CAnimationScheduler::_ScheduleStartAnimations_::_2_::_lambda_1___::_lambda_call__CAnimationScheduler::_ScheduleStartAnimations_::_2_::_lambda_1___
 * Callees:
 *     ?_RecycleAbandonedStoryboards@CAnimationScheduler@@AEAAXXZ
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?StopTrackingAllWindows@CWindowPropertyTracker@@QEAAXXZ
 */

void __fastcall CAnimationScheduler::_CleanupTransition(CAnimationScheduler *this)
{
  CAnimationScheduler::_RecycleAbandonedStoryboards(this);
  if ( !*((_DWORD *)this + 10) )
  {
    CTransitionVisualController::CleanupTransition(*((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance
                                                   + 24));
    CWindowPropertyTracker::StopTrackingAllWindows((CAnimationScheduler *)((char *)this + 48));
  }
}
