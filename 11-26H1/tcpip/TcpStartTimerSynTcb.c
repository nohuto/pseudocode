/*
 * XREFs of TcpStartTimerSynTcb @ 0x14002AC5C
 * Callers:
 *     TcpSynTcbSend @ 0x14002AD5C (TcpSynTcbSend.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x140046570 (TcpProcessExpiredSynTcbTimers.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     RtlStartTimerWheelEntryTimer @ 0x140029A00 (RtlStartTimerWheelEntryTimer.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  PKSPIN_LOCK *v6; // rax
  __int64 v7; // rcx
  PKSPIN_LOCK *v8; // rbx
  unsigned __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = v6;
  v9 = TcpQueryMicrosecondCount(v7, 0LL) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v8[8] + 590) )
    RtlResumeTimerWheel(v8[8] + 590, (unsigned int)v9);
  v10 = 60000;
  if ( a3 <= 0xEA60 )
    v10 = a3;
  if ( RtlStartTimerWheelEntryTimer(a1 + 184, 0, v9 + v10)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v8[8] + 590, v11) )
  {
    TcpPartitionUpdateNextExpirationTick(v8, *(unsigned int *)(a1 + 200));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
