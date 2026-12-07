/*
 * XREFs of GetNvmeAdapter
 * Callers:
 *     NvmeAdapterPowerDownDeviceCompletion
 *     NvmeAdapterPowerUpDeviceCompletion
 *     NvmeAdapterQueryCapabilitiesIrpCompletion
 *     NvmeAdapterQueryDevicePowerCompletionRoutine
 *     NvmeAdapterQuerySystemPowerCompletionRoutine
 *     NvmeAdapterSetDevicePowerCompletionRoutine
 *     NvmeAdapterSetSystemPowerCompletion
 *     NvmeAdapterStopOnPowerdown
 *     NvmeAdapterWaitForOutstandingIoComplete
 *     NvmeRegisterPerfStates
 *     RaFlushDFxQueue
 *     RaInsertDFxQueue
 *     RaIsDeviceDFxPoweredDown
 *     RaProcessDFxPendingIrp
 *     RaProcessDFxQueuedRequests
 *     StorInitializeEventNotificationResources
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetNvmeAdapter(__int64 a1)
{
  _DWORD *result; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  result = *(_DWORD **)(a1 + 64);
  if ( *result != 1314275652 )
  {
    return 0LL;
  }
  return result;
}
