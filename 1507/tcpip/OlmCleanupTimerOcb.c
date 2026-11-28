/*
 * XREFs of OlmCleanupTimerOcb @ 0x1C01233EC
 * Callers:
 *     CleanupConnectionBlock @ 0x1C0122DCC (CleanupConnectionBlock.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall OlmCleanupTimerOcb(__int64 a1)
{
  __int64 v1; // rax
  PKSPIN_LOCK *v3; // rdi
  unsigned int NextExpirationTimerWheelTick; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v6 = 0;
  v3 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(v1 + 56), &LockHandle);
  RtlCleanupTimerWheelEntry(v3[3] + 789, a1 + 136, &v6);
  if ( v6 )
  {
    NextExpirationTimerWheelTick = RtlGetNextExpirationTimerWheelTick(v3[3] + 789);
    if ( !NextExpirationTimerWheelTick && !(unsigned __int8)RtlIsTimerWheelSuspended(v3[3] + 789) )
      RtlSuspendTimerWheel(v3[3] + 789);
    TcpPartitionUpdateNextExpirationTick((__int64)v3, NextExpirationTimerWheelTick);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
