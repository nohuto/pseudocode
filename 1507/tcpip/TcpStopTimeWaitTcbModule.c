/*
 * XREFs of TcpStopTimeWaitTcbModule @ 0x1C0128880
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 TcpStopTimeWaitTcbModule()
{
  InetReleaseFsbPool(TimeWaitTcbPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFE0);
}
