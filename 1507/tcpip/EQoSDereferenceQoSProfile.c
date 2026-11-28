/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1C00AB278
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C00306EC (TcpContinueCreateAndConnectEx.c)
 *     QimInspectBindEndpoint @ 0x1C0034E74 (QimInspectBindEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C005A440 (InetInspectCleanupEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C00AA860 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00AAA40 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00AAC00 (EQoSPolicyFindExactMatch.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014E154 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x1C014E30C (QimUDPFindExactMatch.c)
 *     EQoSpCounterSetCallback @ 0x1C01526B0 (EQoSpCounterSetCallback.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C0153158 (EQoSPolicyFindUrlMatch.c)
 *     EQoSHkeCloseObject @ 0x1C01E9700 (EQoSHkeCloseObject.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDereferenceQoSProfile(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 32), 0xFFFFFFFE) == 3 )
    EQoSCleanupQoSProfile((__int64 **)a1);
}
