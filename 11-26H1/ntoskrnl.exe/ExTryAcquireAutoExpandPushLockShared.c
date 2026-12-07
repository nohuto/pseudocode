/*
 * XREFs of ExTryAcquireAutoExpandPushLockShared
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfTryAcquirePushLockSharedEx
 *     ExpTryAcquireFannedOutPushLockShared
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

unsigned __int64 __fastcall ExTryAcquireAutoExpandPushLockShared(
        __int64 a1,
        ULONG_PTR BugCheckParameter1,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  int v4; // ebx
  unsigned __int64 v6; // rsi
  int v7; // ebp
  int v8; // ecx
  unsigned __int64 v9; // rbx

  v4 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0xFFFFFFF8) != 0 )
  {
    KeBugCheckEx(0x152u, (unsigned int)BugCheckParameter1, a1, 0LL, 0LL);
  }
  v6 = 0LL;
  v7 = BugCheckParameter1 & 2;
  if ( (BugCheckParameter1 & 2) == 0 )
  {
    v6 = KeAbPreAcquire(a1, 0LL, 1LL, a4);
  }
  v8 = *(_DWORD *)(a1 + 8);
  if ( (v8 & 1) != 0 )
  {
    v9 = (unsigned __int64)ExpTryAcquireFannedOutPushLockShared(v8 & 0xFFFFFFF8, v4);
  }
  else if ( !_InterlockedCompareExchange64((volatile signed __int64 *)a1, 17LL, 0LL)
         || ExfTryAcquirePushLockSharedEx((unsigned __int64 *)a1, v4 | 2) )
  {
    v9 = a1 | 1;
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v7 && v9 )
  {
    v9 |= 2uLL;
  }
  if ( v6 )
  {
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(BugCheckParameter1) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v6 + 33), (volatile unsigned __int8 *)BugCheckParameter1, 1);
      }
      else
      {
        *(_BYTE *)(v6 + 10) = 1;
      }
    }
    else
    {
      KeAbPostReleaseEx((struct _KTHREAD *)a1, v6);
    }
  }
  return v9;
}
