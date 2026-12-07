/*
 * XREFs of CmpLockGlobalKeyLockTrackerShared
 * Callers:
 *     CmpGlobalLockKeyForWrite
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

void __fastcall CmpLockGlobalKeyLockTrackerShared(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rbx
  __int64 v6; // rdx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&CmpKeyLockTracker, 0LL, 0LL, a4);
  v6 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpKeyLockTracker, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&CmpKeyLockTracker, 0, v5, (struct _KLOCK_ENTRIES *)&CmpKeyLockTracker);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, (void *)v6);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
}
