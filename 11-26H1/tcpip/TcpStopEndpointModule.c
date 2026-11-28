/*
 * XREFs of TcpStopEndpointModule @ 0x140168030
 * Callers:
 *     <none>
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     TcpDestroyEndpointSoSecurityDescriptor @ 0x140167908 (TcpDestroyEndpointSoSecurityDescriptor.c)
 */

void TcpStopEndpointModule()
{
  if ( EndpointReferenceHistory )
    ExFreePoolWithTag(EndpointReferenceHistory, 0);
  TcpDestroyEndpointSoSecurityDescriptor();
  NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
  NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
  NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
  PplDestroyLookasideList((char *)TcpEndpointPool, 0x45706354u);
  TcpStartedModules &= ~2uLL;
}
