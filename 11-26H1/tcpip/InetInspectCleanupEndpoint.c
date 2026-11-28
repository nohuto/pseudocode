/*
 * XREFs of InetInspectCleanupEndpoint @ 0x140068120
 * Callers:
 *     RawCleanupEndpoint @ 0x1400055E8 (RawCleanupEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     QimInspectCleanupEndpoint @ 0x140068160 (QimInspectCleanupEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x14015689C (WfpAleEndpointTeardownHandler.c)
 */

__int64 __fastcall InetInspectCleanupEndpoint(PKSPIN_LOCK SpinLock)
{
  QimInspectCleanupEndpoint(SpinLock);
  WfpStreamEndpointCleanupBegin(SpinLock);
  return WfpAleEndpointTeardownHandler(SpinLock);
}
