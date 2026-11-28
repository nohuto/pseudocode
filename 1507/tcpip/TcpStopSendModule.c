/*
 * XREFs of TcpStopSendModule @ 0x1C011B410
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 TcpStopSendModule()
{
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpSendNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(TcpSendNetBufferPool);
  InetReleaseFsbPool(TcpSendRequestPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFC00);
}
