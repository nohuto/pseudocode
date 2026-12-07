/*
 * XREFs of MmEnumerateBadPages
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiGetListOfPendingBadPages
 *     MiIterateOverPartitions
 *     MiSortPageFramesRemoveDuplicates
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MmEnumerateBadPages(unsigned __int64 **a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // rsi
  char *v5; // r14
  struct _KTHREAD *CurrentThread; // rbx
  void *v8; // rdx
  AutoBoost *v9; // rdi
  bool v10; // zf
  unsigned int v11; // edi
  int CurrentProcessorColor; // eax
  __int64 v13; // rdx
  _QWORD *PoolMm; // rax
  const void **v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  PVOID P[2]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+30h] [rbp-10h]
  size_t v21; // [rsp+38h] [rbp-8h]

  v20 = 0LL;
  P[1] = P;
  v4 = 0LL;
  *a1 = 0LL;
  P[0] = P;
  v5 = 0LL;
  v21 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140E2EF48, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140E2EF48, 0, v9, (struct _KLOCK_ENTRIES *)&qword_140E2EF48);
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
  MiIterateOverPartitions((__int64)MiEnumeratePartitionBadPages, (__int64)P);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E2EF48);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
  v10 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  MiGetListOfPendingBadPages((__int64)P);
  MiEnumerateQuarantinedBadHugeRangePages((__int64)P);
  v11 = v20;
  if ( (int)v20 >= 0 )
  {
    v11 = 0;
    if ( v21 )
    {
      if ( v21 + 1 >= v21
        && v21 + 1 <= 0x1FFFFFFFFFFFFFFFLL
        && (CurrentProcessorColor = MmGetCurrentProcessorColor(0x1FFFFFFFFFFFFFFFLL),
            PoolMm = ExAllocatePoolMm(64LL, v13, 1631743309LL, CurrentProcessorColor | 0x80000000),
            (v4 = PoolMm) != 0LL) )
      {
        v5 = (char *)(PoolMm + 1);
      }
      else
      {
        v11 = -1073741670;
      }
    }
  }
  while ( 1 )
  {
    v15 = (const void **)P[0];
    if ( P[0] == P )
    {
      break;
    }
    if ( *((PVOID **)P[0] + 1) != P || (v16 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
    {
      __fastfail(3u);
    }
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v16 + 8) = P;
    if ( v5 )
    {
      memmove(v5, v15[3], 8LL * (_QWORD)v15[2]);
      v5 += 8 * (_QWORD)v15[2];
    }
    ExFreePoolWithTag(v15, 0);
  }
  if ( v4 )
  {
    v17 = MiSortPageFramesRemoveDuplicates((__int64 *)v4 + 1, v21);
    *v4 = v17 ^ (*v4 ^ v17) & 0xFFF0000000000000uLL;
  }
  *a1 = v4;
  return v11;
}
