/*
 * XREFs of MiTryAcquirePushLockUnordered
 * Callers:
 *     MiIssuePageHeatList
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfTryAcquirePushLockSharedEx
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

char __fastcall MiTryAcquirePushLockUnordered(struct _KTHREAD *a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  char v4; // bl
  volatile unsigned __int8 *v6; // rdx
  unsigned __int64 v7; // rdi

  v4 = 1;
  *a4 = 0;
  v7 = KeAbPreAcquire((__int64)a1, 0LL, 1LL, (struct _KLOCK_ENTRIES *)a4);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, 17LL, 0LL)
    || ExfTryAcquirePushLockSharedEx((unsigned __int64 *)a1, 0) )
  {
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v6) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v7 + 33), v6, 1);
      }
      else
      {
        *(_BYTE *)(v7 + 10) = 1;
      }
    }
  }
  else
  {
    if ( v7 )
    {
      KeAbPostReleaseEx(a1, v7);
    }
    return 0;
  }
  return v4;
}
