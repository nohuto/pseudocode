/*
 * XREFs of TcpStopFineRttModule @ 0x1C0127080
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 TcpStopFineRttModule()
{
  InetReleaseFsbPool(TcpFineRttPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFC000000);
}
