/*
 * XREFs of TcpStopDeliveryModule @ 0x1C0122370
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 TcpStopDeliveryModule()
{
  InetReleaseFsbPool(TcpReceiveRequestPool);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList(TcpDelayedDeliveryMdlPool, 0x4D446354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFC000);
}
