/*
 * XREFs of TcpStopInputModule @ 0x1C0130B70
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 TcpStopInputModule()
{
  InetReleaseFsbPool(TcpInputPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFF80000);
}
