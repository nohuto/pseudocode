/*
 * XREFs of TcpStopEndpointModule @ 0x1C0128D90
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x1C01289A0 (TcpDestroyEndpointSoSecurityDescriptor.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 TcpStopEndpointModule()
{
  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
  PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFFE);
}
