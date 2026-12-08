/*
 * XREFs of InetInspectCleanupEndpoint
 * Callers:
 *     RawCleanupEndpoint
 *     TcpCleanupListenerWorkQueueRoutine
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpInspectListenerReceive
 *     TcpListenerReceive
 *     UdpCleanupEndpointWorkQueueRoutine
 * Callees:
 *     QimInspectCleanupEndpoint
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall InetInspectCleanupEndpoint(_DWORD *SpinLock)
{
  QimInspectCleanupEndpoint((__int64)SpinLock);
  WfpStreamEndpointCleanupBegin((__int64)SpinLock);
  WfpAleEndpointTeardownHandler(SpinLock);
}
