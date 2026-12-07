/*
 * XREFs of TcpCleanupTimerSynTcb
 * Callers:
 *     TcpCompleteAcceptSynTcb
 *     TcpShutdownSynTcb
 * Callees:
 *     TcpDereferenceSynTcb
 *     TcpGetAndWriteLockPartition
 *     TcpPartitionUpdateNextExpirationTick
 */

void __fastcall TcpCleanupTimerSynTcb(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rbx
  int NextExpirationTimerWheelTick; // ebp
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+60h] [rbp+8h] BYREF

  if ( (*(_BYTE *)(a1 + 138) & 2) != 0 )
  {
    v7 = 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( a2 )
    {
      v4 = a2;
    }
    else
    {
      v4 = TcpGetAndWriteLockPartition(*(_QWORD *)(a1 + 32), &LockHandle);
    }
    *(_BYTE *)(a1 + 138) &= ~2u;
    RtlCleanupTimerWheelEntry(v4[8] + 4720, a1 + 184, (__int64)&v7);
    if ( v7 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v4[8] + 4720);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v4[8] + 4720) )
      {
        RtlSuspendTimerWheel(v4[8] + 4720);
      }
      TcpPartitionUpdateNextExpirationTick((__int64)v4, NextExpirationTimerWheelTick);
    }
    if ( !a2 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    TcpDereferenceSynTcb(a1);
  }
}
