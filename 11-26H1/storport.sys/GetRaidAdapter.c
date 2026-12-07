/*
 * XREFs of GetRaidAdapter
 * Callers:
 *     RaFlushDFxQueue
 *     RaidAdapterPowerDownDeviceCompletion
 *     RaidAdapterQueryDevicePowerCompletionRoutine
 *     RaidAdapterQuerySystemPowerCompletionRoutine
 *     RaidAdapterSetDevicePowerCompletionRoutine
 *     RaidAdapterSetSystemPowerCompletion
 *     RaidAdapterStopOnPowerdown
 *     RaidRegisterPerfStates
 *     RaInsertDFxQueue
 *     RaProcessDFxPendingIrp
 *     RaProcessDFxQueuedRequests
 *     StorInitializeEventNotificationResources
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetRaidAdapter(__int64 a1)
{
  _DWORD *result; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  result = *(_DWORD **)(a1 + 64);
  if ( *result != 1094997074 )
  {
    return 0LL;
  }
  return result;
}
