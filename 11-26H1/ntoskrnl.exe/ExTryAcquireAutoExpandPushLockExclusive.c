/*
 * XREFs of ExTryAcquireAutoExpandPushLockExclusive
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfTryToWakePushLock
 *     ExpTryAcquireFannedOutPushLockExclusive
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

char __fastcall ExTryAcquireAutoExpandPushLockExclusive(
        struct _KTHREAD *a1,
        ULONG_PTR BugCheckParameter1,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 v5; // rdi
  char v6; // si
  int Flink; // ecx

  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, (ULONG_PTR)a1, 0LL, 0LL);
  }
  v5 = 0LL;
  if ( (BugCheckParameter1 & 2) == 0 )
  {
    v5 = KeAbPreAcquire((__int64)a1, 0LL, 1LL, a4);
  }
  if ( _interlockedbittestandset64(&a1->Header.Lock, 0LL) )
  {
    BugCheckParameter1 = 983040LL;
    v6 = 0;
    if ( (HIDWORD(a1->Header.WaitListHead.Flink) & 0xF0000u) < 0xF0000 )
    {
      HIDWORD(a1->Header.WaitListHead.Flink) += 0x10000;
    }
  }
  else
  {
    Flink = (int)a1->Header.WaitListHead.Flink;
    v6 = 1;
    if ( (Flink & 1) != 0 )
    {
      v6 = ExpTryAcquireFannedOutPushLockExclusive(Flink & 0xFFFFFFF8);
      if ( !v6
        && (_InterlockedExchangeAdd64((volatile signed __int64 *)&a1->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&a1->Header.Lock);
      }
    }
  }
  if ( v5 )
  {
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(BugCheckParameter1) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v5 + 33), (volatile unsigned __int8 *)BugCheckParameter1, 1);
      }
      else
      {
        *(_BYTE *)(v5 + 10) = 1;
      }
    }
    else
    {
      KeAbPostReleaseEx(a1, v5);
    }
  }
  return v6;
}
