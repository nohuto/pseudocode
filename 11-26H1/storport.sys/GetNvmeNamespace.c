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

_DWORD *__fastcall GetNvmeNamespace(__int64 a1)
{
  _DWORD *result; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  result = *(_DWORD **)(a1 + 64);
  if ( *result != 1314278989 )
  {
    return 0LL;
  }
  return result;
}
