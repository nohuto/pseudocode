/*
 * XREFs of UdpCleanupEndpoint @ 0x1400070E0
 * Callers:
 *     UdpSendMessagesDatagramsComplete @ 0x140006E20 (UdpSendMessagesDatagramsComplete.c)
 *     UdpReceiveDatagrams @ 0x140008390 (UdpReceiveDatagrams.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 */

__int64 __fastcall UdpCleanupEndpoint(__int64 a1)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)(a1 + 208);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v1);
  *v1 = 0LL;
  return UdpCleanupEndpointWorkQueueRoutine(v1);
}
