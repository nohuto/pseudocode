/*
 * XREFs of TcpDereferenceTimeWaitTcb
 * Callers:
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpConnectionRundown
 *     TcpEnumerateConnections_scrap
 *     TcpGetConnectionObject
 *     TcpInsertSynTcb
 *     TcpInsertTcb
 *     TcpMatchReceive
 *     TcpProcessExpiredTimeWaitTcbTimers
 *     TcpSetConnectionObject
 *     TcpTimeWaitTcbReceive
 *     TcpTimeWaitTcbSend
 * Callees:
 *     TcpCleanupTimeWaitTcb
 */

PVOID __fastcall TcpDereferenceTimeWaitTcb(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  PVOID result; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = (PVOID)(v1 - 1);
  if ( v2 )
  {
    if ( result )
    {
      __fastfail(0xEu);
    }
    return TcpCleanupTimeWaitTcb(a1);
  }
  return result;
}
