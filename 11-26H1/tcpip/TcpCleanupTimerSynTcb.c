/*
 * XREFs of TcpCleanupTimerSynTcb @ 0x1400F06A8
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1400F0578 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartition @ 0x140092578 (TcpGetAndWriteLockPartition.c)
 *     TcpDereferenceSynTcb @ 0x1400A0420 (TcpDereferenceSynTcb.c)
 */

void __fastcall TcpCleanupTimerSynTcb(__int64 a1, char *a2)
{
  char *v4; // rbx
  int NextExpirationTimerWheelTick; // ebp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 2) != 0 )
  {
    v7 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( a2 )
      v4 = a2;
    else
      v4 = TcpGetAndWriteLockPartition(*(_QWORD *)(a1 + 32), &LockHandle);
    *(_BYTE *)(a1 + 138) &= ~2u;
    RtlCleanupTimerWheelEntry(*((_QWORD *)v4 + 8) + 4720LL, a1 + 184, &v7);
    if ( v7 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v4 + 8) + 4720LL);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v4 + 8) + 4720LL) )
        RtlSuspendTimerWheel(*((_QWORD *)v4 + 8) + 4720LL);
      TcpPartitionUpdateNextExpirationTick((__int64)v4, NextExpirationTimerWheelTick);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    TcpDereferenceSynTcb(a1);
  }
}
