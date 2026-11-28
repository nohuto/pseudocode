/*
 * XREFs of TcpStartTimerSynTcb @ 0x1C011B320
 * Callers:
 *     TcpProcessExpiredSynTcbTimers @ 0x1C00426E0 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1C011B44C (TcpSynTcbSend.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     RtlStartTimerWheelEntryTimer @ 0x1C0086514 (RtlStartTimerWheelEntryTimer.c)
 */

void __fastcall TcpStartTimerSynTcb(__int64 a1, __int64 a2, unsigned int a3)
{
  PKSPIN_LOCK *v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // r10
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
  v6 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v5[3] + 590) )
    RtlResumeTimerWheel(v5[3] + 590, (unsigned int)v6);
  if ( a3 > 0xEA60 )
    a3 = 60000;
  if ( RtlStartTimerWheelEntryTimer(a1 + 168, 0, v6 + a3)
    && (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v5[3] + 590, v7) )
  {
    TcpPartitionUpdateNextExpirationTick((__int64)v5, *(_DWORD *)(a1 + 184));
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
