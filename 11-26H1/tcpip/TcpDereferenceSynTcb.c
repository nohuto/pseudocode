/*
 * XREFs of TcpDereferenceSynTcb @ 0x1400A0420
 * Callers:
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     TcpSynTcbSend @ 0x14002AD5C (TcpSynTcbSend.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x140046570 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     TcpResumeConnectionOnListener @ 0x1400EF634 (TcpResumeConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400F06A8 (TcpCleanupTimerSynTcb.c)
 *     TcpConnectionRundown @ 0x140108F44 (TcpConnectionRundown.c)
 *     TcpSynTcbReceive @ 0x14012190C (TcpSynTcbReceive.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 *     TcpEnumerateConnections_scrap @ 0x14015F2D8 (TcpEnumerateConnections_scrap.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x14013DD0C (TcpCleanupSynTcb.c)
 */

__int64 __fastcall TcpDereferenceSynTcb(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return TcpCleanupSynTcb();
  }
  return result;
}
