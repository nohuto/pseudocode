/*
 * XREFs of TcpStartTimerTimeWaitTcb
 * Callers:
 *     TcpCreateTimeWaitTcb
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpQueryMicrosecondCount
 */

void __fastcall TcpStartTimerTimeWaitTcb(__int64 a1, __int64 a2, int a3)
{
  unsigned __int64 v4; // rcx
  PKSPIN_LOCK *v6; // rdi
  unsigned __int64 v7; // rsi
  int v8; // eax
  int v9; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v4, &LockHandle);
  v7 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended((__int64)(v6[8] + 199)) )
  {
    RtlResumeTimerWheel((__int64)(v6[8] + 199), (unsigned int)v7);
  }
  v8 = 1000 * (a3 + (int)v7 / 1000);
  if ( !v8 )
  {
    v8 = 1;
  }
  *(_DWORD *)(a1 + 156) = v8;
  v9 = *(_DWORD *)(a1 + 152);
  if ( !v9 || v8 - v9 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart((__int64)(v6[8] + 199), a1 + 136) )
    {
      TcpPartitionUpdateNextExpirationTick((__int64)v6, *(_DWORD *)(a1 + 152));
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
