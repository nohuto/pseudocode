/*
 * XREFs of PsReferenceImpersonationToken
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfReferenceObjectWithTag
 */

PACCESS_TOKEN __stdcall PsReferenceImpersonationToken(
        PETHREAD Thread,
        PBOOLEAN CopyOnOpen,
        PBOOLEAN EffectiveOnly,
        PSECURITY_IMPERSONATION_LEVEL ImpersonationLevel)
{
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 *p_WaitBlockList; // rbp
  void *v10; // rdx
  AutoBoost *v11; // rdi
  void *v12; // rdi
  BOOLEAN v13; // al

  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  p_WaitBlockList = (unsigned __int64 *)&Thread[1].WaitBlockList;
  v11 = (AutoBoost *)KeAbPreAcquire(
                       (__int64)&Thread[1].WaitBlockList,
                       0LL,
                       0LL,
                       (struct _KLOCK_ENTRIES *)ImpersonationLevel);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)p_WaitBlockList, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(p_WaitBlockList, 0, v11, (struct _KLOCK_ENTRIES *)p_WaitBlockList);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) != 0 )
  {
    v12 = Thread[1].WaitBlock[1].Thread;
    if ( v12 )
    {
      v13 = 0;
    }
    else
    {
      v12 = (void *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
      v13 = (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x100) != 0;
    }
    *CopyOnOpen = v13;
    ObfReferenceObjectWithTag(v12, 'tlfD');
    *ImpersonationLevel = *((_DWORD *)&Thread[1].0 + 1) & 3;
    *EffectiveOnly = (*(_BYTE *)(&Thread[1].MiscFlags + 1) & 4) != 0;
  }
  else
  {
    v12 = 0LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)p_WaitBlockList, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(p_WaitBlockList);
  }
  KeAbPostRelease((ULONG_PTR)p_WaitBlockList);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v12;
}
