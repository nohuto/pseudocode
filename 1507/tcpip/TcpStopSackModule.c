/*
 * XREFs of TcpStopSackModule @ 0x1C0130D80
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 TcpStopSackModule()
{
  InetReleaseFsbPool(TcpSackPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFF0000);
}
