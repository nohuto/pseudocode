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

_DWORD *__fastcall GetNvmeAdapter(_DEVICE_OBJECT *a1)
{
  _DWORD *result; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  result = a1->DeviceExtension;
  if ( *result != 1314275652 )
  {
    return 0LL;
  }
  return result;
}
