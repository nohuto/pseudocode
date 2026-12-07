/*
 * XREFs of MiInitializePagedPoolEvents
 * Callers:
 *     MiInitializeMemoryEvents
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeResetEvent
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiFreePoolPagesLeft
 */

void __fastcall MiInitializePagedPoolEvents(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  AutoBoost *v5; // rax
  volatile unsigned __int8 *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rsi
  unsigned __int64 v9; // rsi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E369C0, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E369C0, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E369C0, v5, (struct _KTHREAD *)&qword_140E369C0);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v6) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v8 + 33), v6, 1);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = MiFreePoolPagesLeft(5);
  if ( v9 < qword_140E2C968 )
  {
    KeResetEvent(qword_140E381C8);
  }
  else
  {
    KeSetEvent(qword_140E381C8, 0, 0);
  }
  if ( v9 > qword_140E2C960 )
  {
    KeResetEvent(Event);
  }
  else
  {
    KeSetEvent(Event, 0, 0);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E369C0, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E369C0);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E369C0);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
