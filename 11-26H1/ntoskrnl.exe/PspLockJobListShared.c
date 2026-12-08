/*
 * XREFs of PspLockJobListShared
 * Callers:
 *     NtQueryInformationJobObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall PspLockJobListShared(struct _KTHREAD *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v4; // rbx
  __int64 v5; // rdx

  --a1->SpecialApcDisable;
  v4 = (AutoBoost *)KeAbPreAcquire((__int64)&PspJobListLock, 0LL, 0LL, a4);
  v5 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PspJobListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PspJobListLock, 0, v4, (struct _KLOCK_ENTRIES *)&PspJobListLock);
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, (void *)v5);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
}
