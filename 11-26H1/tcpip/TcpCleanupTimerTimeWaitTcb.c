/*
 * XREFs of TcpCleanupTimerTimeWaitTcb @ 0x14002BAE0
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1400EF330 (TcpShutdownTimeWaitTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1400EF46C (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x140166AD0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 */

__int64 __fastcall TcpCleanupTimerTimeWaitTcb(__int64 a1, __int64 a2)
{
  unsigned int NextExpirationTimerWheelTick; // edi
  char v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  RtlCleanupTimerWheelEntry(*(_QWORD *)(a2 + 64) + 1592LL, a1 + 136, &v6);
  if ( v6 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a2 + 64) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a2 + 64) + 1592LL) )
      RtlSuspendTimerWheel(*(_QWORD *)(a2 + 64) + 1592LL);
    TcpPartitionUpdateNextExpirationTick(a2, NextExpirationTimerWheelTick);
  }
  return TcpDereferenceTimeWaitTcb(a1);
}
