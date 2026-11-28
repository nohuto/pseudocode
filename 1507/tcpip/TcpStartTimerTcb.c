/*
 * XREFs of TcpStartTimerTcb @ 0x1C006BCBC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 * Callees:
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C003E434 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 */

void __fastcall TcpStartTimerTcb(__int64 a1, char a2, int a3, unsigned int a4)
{
  int v4; // eax
  __int64 v6; // rcx
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3 + a4;
  v6 = *(_QWORD *)(a1 + 56);
  v8 = a2 & 0x7F;
  if ( v4 != *(_DWORD *)(a1 + 4 * v8 + 732) )
  {
    if ( !v4 )
      v4 = 1;
    *(_DWORD *)(a1 + 712 + 4 * v8 + 20) = v4;
    v9 = *(_DWORD *)(a1 + 728);
    if ( !v9 || v4 - v9 < 0 )
    {
      v10 = TcpGetAndWriteLockPartitionAtDpcLevel(v6, &LockHandle, v8);
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v10 + 24)) )
        RtlResumeTimerWheel(*(_QWORD *)(v10 + 24), a4);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v10 + 24), a1 + 712) )
        TcpPartitionUpdateNextExpirationTick(v10, *(_DWORD *)(a1 + 728));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
}
