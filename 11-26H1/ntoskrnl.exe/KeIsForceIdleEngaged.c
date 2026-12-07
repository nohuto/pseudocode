/*
 * XREFs of KeIsForceIdleEngaged
 * Callers:
 *     KeClockInterruptNotify
 *     KePrepareClockTimerForPlatformIdle
 *     KiResetForceIdle
 * Callees:
 *     <none>
 */

bool KeIsForceIdleEngaged()
{
  return !KiForceIdleDisabled && KiForceIdleState == 4;
}
