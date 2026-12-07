/*
 * XREFs of PspReferenceSystemDll
 * Callers:
 *     DbgkCreateThread
 *     MmInitSystemDll
 *     PsCanonicalizeSystemDllBackingFile
 *     PspInitPhase3
 *     PspMapSystemDll
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     ObFastReferenceObject
 *     ObFastReferenceObjectLocked
 */

ULONG_PTR __fastcall PspReferenceSystemDll(__int64 a1)
{
  ULONG_PTR v2; // rdi
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // rbp
  void *v6; // rdx
  AutoBoost *v7; // rdi

  v2 = ObFastReferenceObject((signed __int64 *)a1, 0x64537350u);
  if ( !v2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (AutoBoost *)KeAbPreAcquire(a1 + 8, 0LL, 0LL, v3);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 8), 0, v7, (struct _KLOCK_ENTRIES *)(a1 + 8));
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v7, v6);
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    v2 = ObFastReferenceObjectLocked((_QWORD *)a1, 0x64537350u);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(a1 + 8));
    }
    KeAbPostRelease(a1 + 8);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  return v2;
}
