/*
 * XREFs of UdpStopSendModule @ 0x1C0133AD0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 */

__int64 UdpStopSendModule()
{
  NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(UdpNetBufferPool);
  InetReleaseFsbPool(UdpJoinPathContextPool);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFFE);
}
