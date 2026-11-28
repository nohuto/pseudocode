/*
 * XREFs of TcpStopDeliveryModule @ 0x140165AE0
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     InetReleasePool @ 0x14015CB10 (InetReleasePool.c)
 */

void TcpStopDeliveryModule()
{
  InetReleasePool((char *)TcpReceiveRequestPool, 0x52526354u);
  NetioFreeNetBufferListNetBufferMdlAndDataPool(TcpDelayedDeliveryNblPool);
  PplDestroyLookasideList((char *)TcpDelayedDeliveryMdlPool, 0x4D446354u);
  TcpStartedModules &= ~0x4000uLL;
}
