/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x14002BB90
 * Callers:
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     TcpTimeWaitTcbSend @ 0x14002B490 (TcpTimeWaitTcbSend.c)
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x14002BAE0 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpProcessExpiredTimeWaitTcbTimers @ 0x1400471F0 (TcpProcessExpiredTimeWaitTcbTimers.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     TcpInsertSynTcb @ 0x1400EF93C (TcpInsertSynTcb.c)
 *     TcpConnectionRundown @ 0x140108F44 (TcpConnectionRundown.c)
 *     TcpEnumerateConnections_scrap @ 0x14015F2D8 (TcpEnumerateConnections_scrap.c)
 * Callees:
 *     TcpCleanupTimeWaitTcb @ 0x14016688C (TcpCleanupTimeWaitTcb.c)
 */

__int64 __fastcall TcpDereferenceTimeWaitTcb(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64(a1 + 8, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return TcpCleanupTimeWaitTcb((PVOID)a1);
  }
  return result;
}
