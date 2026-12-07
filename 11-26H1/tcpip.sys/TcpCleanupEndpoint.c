/*
 * XREFs of TcpCleanupEndpoint
 * Callers:
 *     TcpBindEndpointInspectComplete
 *     TcpBindEndpointRequestInspectComplete
 *     TcpContinueCreateAndConnect
 *     TcpCreateListenerInspectComplete
 *     TcpEnumerateBoundEndpoints
 *     TcpEnumerateBoundEndpoints_scrap
 *     TcpFinishDeferredPortSelection
 *     TcpPortReservationWorkQueueRoutine
 *     TcpQuerySecurityEndpointWorkQueueRoutine
 *     TcpSetSockOptEndpoint
 *     TcpSetSockOptEndpointSetSessionInfoComplete
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine
 */

void __fastcall TcpCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdx

  v1 = (_QWORD *)(a1 + 144);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCleanupEndpointWorkQueue, (__int64)v1);
  }
  else
  {
    *v1 = 0LL;
    TcpCleanupEndpointWorkQueueRoutine(v1, v2);
  }
}
