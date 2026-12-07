/*
 * XREFs of PsReferencePartitionSystemProcess
 * Callers:
 *     ExSwapinWorkerThreads
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PsReferenceSiloContext
 */

__int64 __fastcall PsReferencePartitionSystemProcess(__int64 a1, _QWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rbx
  void *v8; // rdx
  AutoBoost *v9; // rdi
  PVOID v10; // rcx
  unsigned int v11; // edi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (unsigned __int64 *)(a1 + 112);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 112, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, 0, v9, (struct _KLOCK_ENTRIES *)v7);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = *(PVOID *)(a1 + 120);
  if ( v10 == MmBadPointer )
  {
    v11 = -1073740640;
  }
  else
  {
    PsReferenceSiloContext(v10);
    v11 = 0;
    *a2 = *(_QWORD *)(a1 + 120);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v7);
  }
  KeAbPostRelease((ULONG_PTR)v7);
  KeLeaveCriticalRegion();
  return v11;
}
