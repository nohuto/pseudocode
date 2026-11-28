/*
 * XREFs of TcpCleanupEndpoint @ 0x140066590
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x140063C00 (TcpBindEndpointInspectComplete.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1400645B0 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpSetSockOptEndpoint @ 0x140065210 (TcpSetSockOptEndpoint.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1400F3300 (TcpPortReservationWorkQueueRoutine.c)
 *     TcpQuerySecurityEndpointWorkQueueRoutine @ 0x1401110F0 (TcpQuerySecurityEndpointWorkQueueRoutine.c)
 *     TcpFinishDeferredPortSelection @ 0x1401369D0 (TcpFinishDeferredPortSelection.c)
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 * Callees:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 144);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v1);
  *v1 = 0LL;
  return TcpCleanupEndpointWorkQueueRoutine(v1);
}
