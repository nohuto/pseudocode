/*
 * XREFs of TcpStartTimerTimeWaitTcb @ 0x14002CBE4
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rcx
  PKSPIN_LOCK *v6; // rax
  __int64 v7; // rcx
  PKSPIN_LOCK *v8; // rdi
  unsigned __int64 v9; // rsi
  int v10; // eax
  int v11; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = v6;
  v9 = TcpQueryMicrosecondCount(v7, 0LL) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v8[8] + 199) )
    RtlResumeTimerWheel(v8[8] + 199, (unsigned int)v9);
  v10 = 1000 * (a3 + (int)v9 / 1000);
  if ( !v10 )
    v10 = 1;
  *(_DWORD *)(a1 + 156) = v10;
  v11 = *(_DWORD *)(a1 + 152);
  if ( !v11 || v10 - v11 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v8[8] + 199, a1 + 136) )
      TcpPartitionUpdateNextExpirationTick(v8, *(unsigned int *)(a1 + 152));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
