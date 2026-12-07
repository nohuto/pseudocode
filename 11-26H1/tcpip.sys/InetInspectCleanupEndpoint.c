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

void __fastcall InetInspectCleanupEndpoint(_DWORD *SpinLock, __int64 a2)
{
  QimInspectCleanupEndpoint((__int64)SpinLock, a2);
  WfpStreamEndpointCleanupBegin((__int64)SpinLock);
  WfpAleEndpointTeardownHandler(SpinLock);
}
