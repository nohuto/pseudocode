/*
 * XREFs of TcpCleanupTimerTimeWaitTcb
 * Callers:
 *     TcpReplaceTimeWaitTcbWithSynTcb
 *     TcpReplaceTimeWaitTcbWithTcb
 *     TcpShutdownTimeWaitTcb
 * Callees:
 *     TcpDereferenceTimeWaitTcb
 *     TcpPartitionUpdateNextExpirationTick
 */

PVOID __fastcall TcpCleanupTimerTimeWaitTcb(__int64 a1, __int64 a2)
{
  int NextExpirationTimerWheelTick; // edi
  char v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  RtlCleanupTimerWheelEntry(*(_QWORD *)(a2 + 64) + 1592LL, a1 + 136, (__int64)&v6);
  if ( v6 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(a2 + 64) + 1592LL);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a2 + 64) + 1592LL) )
    {
      RtlSuspendTimerWheel(*(_QWORD *)(a2 + 64) + 1592LL);
    }
    TcpPartitionUpdateNextExpirationTick(a2, NextExpirationTimerWheelTick);
  }
  return TcpDereferenceTimeWaitTcb(a1);
}
