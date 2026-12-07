/*
 * XREFs of wil::details::lambda_call__CAnimationScheduler::_ScheduleStartAnimations_::_2_::_lambda_1___::_lambda_call__CAnimationScheduler::_ScheduleStartAnimations_::_2_::_lambda_1___
 * Callers:
 *     _CAnimationScheduler::_ScheduleStartAnimations_::_1_::dtor$0
 * Callees:
 *     ?_CleanupTransition@CAnimationScheduler@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__CAnimationScheduler::_ScheduleStartAnimations_::_2_::_lambda_1___::_lambda_call__CAnimationScheduler::_ScheduleStartAnimations_::_2_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    CAnimationScheduler::_CleanupTransition(*(CAnimationScheduler **)a1);
  }
}
