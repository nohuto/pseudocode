/*
 * XREFs of PpmCancelExitLatencyTrace
 * Callers:
 *     KdPowerTransitionEx
 *     PpmIdleExecuteTransition
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmCancelExitLatencyTrace(struct _KPRCB *a1)
{
  _PPM_IDLE_STATES *IdleStates; // rdx
  __int64 result; // rax

  IdleStates = a1->PowerState.IdleStates;
  if ( IdleStates )
  {
    if ( IdleStates->ExitLatencyTraceEnabled )
    {
      result = (unsigned int)PpmExitLatencySamplingPercentage;
      IdleStates->ExitLatencyCountdown = PpmExitLatencySamplingPercentage != 0;
      IdleStates->ExitLatencyTraceEnabled = 0;
    }
  }
  return result;
}
