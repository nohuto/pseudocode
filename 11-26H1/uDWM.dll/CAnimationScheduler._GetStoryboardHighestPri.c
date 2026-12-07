/*
 * XREFs of ?_GetStoryboardHighestPri@CAnimationScheduler@@AEAAHW4StoryboardState@@@Z
 * Callers:
 *     ?_ScheduleStoryboardsForAnimationClock@CAnimationScheduler@@AEAAJU_GUID@@@Z
 * Callees:
 *     ?_GetHighestPriStoryboardNoRef@CAnimationScheduler@@AEAAPEAVCStoryboard@@W4StoryboardState@@@Z
 */

__int64 __fastcall CAnimationScheduler::_GetStoryboardHighestPri(__int64 a1)
{
  __int64 HighestPriStoryboardNoRef; // r10
  __int64 result; // rax

  HighestPriStoryboardNoRef = CAnimationScheduler::_GetHighestPriStoryboardNoRef(a1);
  result = 0LL;
  if ( HighestPriStoryboardNoRef )
  {
    return *(unsigned int *)(HighestPriStoryboardNoRef + 64);
  }
  return result;
}
