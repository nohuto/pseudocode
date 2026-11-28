/*
 * XREFs of TcpStopTcbModule @ 0x1C0120200
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011888C (InetReleaseFsbPool.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

__int64 TcpStopTcbModule()
{
  ExFreePoolWithTag(TcpCreateAndConnectTcbRateLimitPathQueue, 0);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue);
  ExFreePoolWithTag(TcpCreateAndConnectTcbCancelQueue, 0);
  NetioShutdownWorkQueue(&TcpQuerySecurityTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpNotificationChannelTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupTcbWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateAndConnectTcbWorkQueue);
  InetReleaseFsbPool(TcbDisconnectRequestPool);
  InetReleaseFsbPool(TcbConnectRequestPool);
  InetReleaseFsbPool(TcbAbortRequestPool);
  PplDestroyLookasideList(TcpConnectionTuplePool, 0x54436354u);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFFC);
}
