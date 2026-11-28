/*
 * XREFs of TcpDereferenceSynTcb @ 0x1C0118BF0
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C0022DA0 (TcpListenerReceive.c)
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1C00426E0 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpGetConnectionObject @ 0x1C0069880 (TcpGetConnectionObject.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     TcpConnectionRundown @ 0x1C009F53C (TcpConnectionRundown.c)
 *     TcpSynTcbSend @ 0x1C011B44C (TcpSynTcbSend.c)
 *     TcpTlListenerResumeConnection @ 0x1C0122D50 (TcpTlListenerResumeConnection.c)
 *     TcpCleanupTimerSynTcb @ 0x1C01275AC (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0127684 (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0127724 (TcpCompleteAcceptSynTcb.c)
 *     TcpSynTcbReceive @ 0x1C01300F4 (TcpSynTcbReceive.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1C0127450 (TcpCleanupSynTcb.c)
 */

__int64 __fastcall TcpDereferenceSynTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 )
    TcpCleanupSynTcb((PSLIST_ENTRY)a1);
  return v1;
}
