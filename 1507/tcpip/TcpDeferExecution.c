/*
 * XREFs of TcpDeferExecution @ 0x1C003DE1C
 * Callers:
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0019BD0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpScheduleFlushDelay @ 0x1C006C72C (TcpScheduleFlushDelay.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0099C28 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0099D40 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00A4220 (TcpUpdateRateLimitingSetting.c)
 *     TcpCheckSynRcvdLimit @ 0x1C0126138 (TcpCheckSynRcvdLimit.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpDeferExecution(int a1, unsigned int a2)
{
  unsigned int v2; // r8d

  v2 = a1 + 10;
  if ( a1 == -10 )
    v2 = 1;
  return TcpTimerUpdateNextExpirationTick(&TimerTable[48 * a2], v2);
}
