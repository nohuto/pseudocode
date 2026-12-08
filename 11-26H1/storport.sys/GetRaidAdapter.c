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

_DWORD *__fastcall GetRaidAdapter(_DEVICE_OBJECT *a1)
{
  _DWORD *result; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  result = a1->DeviceExtension;
  if ( *result != 1094997074 )
  {
    return 0LL;
  }
  return result;
}
