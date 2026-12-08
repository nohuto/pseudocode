/*
 * XREFs of GetNvmeNamespace
 * Callers:
 *     NvmeNamespaceDereferenceDeviceObject
 *     NvmeNamespaceSetDevicePowerDownCompletion
 *     NvmeNamespaceStartBypassIo
 *     NvmeRegisterPerfStates
 *     RaFlushDFxQueue
 *     RaInsertDFxQueue
 *     RaProcessDFxPendingIrp
 *     RaProcessDFxQueuedRequests
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetNvmeNamespace(_DEVICE_OBJECT *a1)
{
  _DWORD *result; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  result = a1->DeviceExtension;
  if ( *result != 1314278989 )
  {
    return 0LL;
  }
  return result;
}
