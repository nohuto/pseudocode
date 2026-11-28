/*
 * XREFs of TcpStopCtcpModule @ 0x1C0130C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopCtcpModule()
{
  NmrDeregisterProvider(CcmProviderHandle);
  NmrWaitForProviderDeregisterComplete(CcmProviderHandle);
  FsbDestroyPool(CTcpRttTrackingPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFE000000);
}
