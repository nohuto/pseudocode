/*
 * XREFs of TcpDereferenceEndpoint @ 0x1C00587F4
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C003346C (TcpSetSockOptEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00586B0 (TcpCreateListenerInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0072FD0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C007B510 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpCloseEndpoint @ 0x1C00A4F30 (TcpCloseEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0118C8C (TcpEnumerateBoundEndpoints.c)
 *     TcpFinishDeferredPortSelection @ 0x1C011E05C (TcpFinishDeferredPortSelection.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1C0128B70 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpSetSecurityEndpointWorkQueueRoutine @ 0x1C0128CC0 (TcpSetSecurityEndpointWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceEndpoint(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, a1 + 120);
    }
    else
    {
      *(_QWORD *)(a1 + 120) = 0LL;
      TcpCleanupEndpointWorkQueueRoutine();
    }
  }
  return v1;
}
