/*
 * XREFs of PpmCheckAdjustNextPerfCheck
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 PpmCheckAdjustNextPerfCheck()
{
  __int64 result; // rax

  if ( PpmCheckCurrentPipelineId == 5 )
  {
    result = PpmCheckLastEffectiveExecutionTime;
    if ( PpmCheckLastEffectiveExecutionTime )
    {
      return _InterlockedExchange64(
               &PpmCheckLastEffectiveExecutionTime,
               *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    }
  }
  return result;
}
