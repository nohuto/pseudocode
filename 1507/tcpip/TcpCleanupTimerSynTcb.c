/*
 * XREFs of TcpCleanupTimerSynTcb @ 0x1C01275AC
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C0127724 (TcpCompleteAcceptSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0128450 (TcpShutdownSynTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDereferenceSynTcb @ 0x1C0118BF0 (TcpDereferenceSynTcb.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0127CAC (TcpGetAndWriteLockPartition.c)
 */

_UNKNOWN **__fastcall TcpCleanupTimerSynTcb(__int64 a1, __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  unsigned int NextExpirationTimerWheelTick; // ebp
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  char v10; // [rsp+60h] [rbp+8h] BYREF

  result = &retaddr;
  if ( (*(_BYTE *)(a1 + 130) & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v10 = 0;
    if ( a2 )
      v6 = a2;
    else
      v6 = TcpGetAndWriteLockPartition(v5, &LockHandle);
    *(_BYTE *)(a1 + 130) &= ~2u;
    RtlCleanupTimerWheelEntry(*(_QWORD *)(v6 + 24) + 4720LL, a1 + 168, &v10);
    if ( v10 )
    {
      NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v6 + 24) + 4720LL);
      if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v6 + 24) + 4720LL) )
        RtlSuspendTimerWheel(*(_QWORD *)(v6 + 24) + 4720LL);
      TcpPartitionUpdateNextExpirationTick(v6, NextExpirationTimerWheelTick);
    }
    if ( !a2 )
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (_UNKNOWN **)TcpDereferenceSynTcb(a1);
  }
  return result;
}
