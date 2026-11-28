/*
 * XREFs of TcpProcessExpiredTimeWaitTcbTimers @ 0x1400471F0
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x140046950 (TcpPeriodicTimeoutHandler.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x14002BB90 (TcpDereferenceTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1400EF330 (TcpShutdownTimeWaitTcb.c)
 */

void __fastcall TcpProcessExpiredTimeWaitTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  __int64 v6; // rcx
  __int64 i; // rbx
  int v8; // eax
  PKSPIN_LOCK v9; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 1592LL) )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v6 + 1596)) < 0 )
    {
      *((_BYTE *)TimerTable + 240 * HIDWORD(KeGetPcr()[1].LockArray) + 232) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v6 + 1592, a2);
      for ( i = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 1592LL);
            i;
            i = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 1592LL) )
      {
        if ( _InterlockedIncrement64((volatile signed __int64 *)(i - 72)) <= 1 )
          __fastfail(0xEu);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(i - 80));
        v8 = *(_DWORD *)(i + 20);
        if ( v8 && v8 - *(_DWORD *)(i + 16) <= 0 && *(_BYTE *)(i - 63) )
          TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)(i - 136));
        v9 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v9 + 2) )
          ;
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64) + 1592LL, i);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(i - 80));
        TcpDereferenceTimeWaitTcb((volatile signed __int64 *)(i - 136));
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
