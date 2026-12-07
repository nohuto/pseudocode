/*
 * XREFs of PopCurrentPowerState
 * Callers:
 *     NtPowerInformation
 *     PopCalculateCsSummary
 *     PopCurrentPowerStatePrecise
 *     PopDiagTraceGracefulShutdown
 *     PopEsUpdateState
 *     PopPowerAggregatorHandleModernStandbyIntent
 *     PopTransitionSystemPowerStateEx
 *     PopUpdateAcDcState
 * Callees:
 *     PfLockSharedAcquire
 *     PopReleaseRwLock
 */

_QWORD *__fastcall PopCurrentPowerState(_OWORD *a1)
{
  PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
  *a1 = xmmword_140F11648;
  a1[1] = xmmword_140F11658;
  return PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
}
