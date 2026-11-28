/*
 * XREFs of TcpStartRcvWndTuningTimer @ 0x1C009F7EC
 * Callers:
 *     TcpDeliverReceive @ 0x1C0017640 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C00178E0 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyInputBuffered @ 0x1C009F7B4 (TcpRtbNotifyInputBuffered.c)
 *     TcpFlushTcbInput @ 0x1C00AE918 (TcpFlushTcbInput.c)
 *     TcpRtbNotifyInputReleased @ 0x1C012217C (TcpRtbNotifyInputReleased.c)
 *     TcpExitReceiveDpc @ 0x1C012FBA4 (TcpExitReceiveDpc.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpStartRcvWndTuningTimer(int a1)
{
  int v1; // edx

  v1 = a1 + 100;
  if ( a1 == -100 )
    v1 = 1;
  if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v1, 0) )
    TcpTimerUpdateNextExpirationTick((__int64)TimerTable, v1);
}
