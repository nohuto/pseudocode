/*
 * XREFs of PsReferenceImpersonationTokenEx
 * Callers:
 *     CmpCmdHiveOpen
 *     CmpOpenHiveFile
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     SepReferenceTokenByHandle
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     ObfReferenceObjectWithTag
 */

void *__fastcall PsReferenceImpersonationTokenEx(
        __int64 a1,
        char a2,
        ULONG a3,
        struct _KLOCK_ENTRIES *a4,
        bool *a5,
        int *a6,
        _BYTE *a7)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v12; // r13
  unsigned __int64 *v13; // r12
  void *v14; // rdx
  AutoBoost *v15; // r15
  void *v16; // rdi
  bool v17; // al

  if ( (*(_DWORD *)(a1 + 1440) & 8) == 0 )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v12 = *(_QWORD *)(a1 + 544);
  --CurrentThread->SpecialApcDisable;
  v13 = (unsigned __int64 *)(a1 + 1424);
  v15 = (AutoBoost *)KeAbPreAcquire(a1 + 1424, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v13, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v13, 0, v15, (struct _KLOCK_ENTRIES *)v13);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(a1 + 1440) & 8) != 0 )
  {
    if ( (a2 & 1) != 0 && (v16 = *(void **)(a1 + 1608)) != 0LL )
    {
      v17 = 0;
    }
    else
    {
      v16 = (void *)(*(_QWORD *)(a1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL);
      v17 = (*(_DWORD *)(a1 + 1440) & 0x100) != 0;
    }
    LOBYTE(a4->Thread) = v17;
    ObfReferenceObjectWithTag(v16, a3);
    *a6 = *(_DWORD *)(a1 + 1336) & 3;
    *a5 = (*(_BYTE *)(a1 + 1336) & 4) != 0;
    if ( a7 )
    {
      *a7 = *(_BYTE *)(v12 + 1530);
    }
  }
  else
  {
    v16 = 0LL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v13, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v13);
  }
  KeAbPostRelease((ULONG_PTR)v13);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v16;
}
