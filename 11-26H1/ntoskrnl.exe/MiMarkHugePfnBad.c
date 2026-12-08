/*
 * XREFs of MiMarkHugePfnBad
 * Callers:
 *     MmMarkPhysicalMemoryAsBad
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeDelayExecutionThread
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiHugePfnPartition
 *     MiInsertHugeRangeInList
 *     MiIsPageInHugePfn
 *     MiLockDynamicMemoryShared
 *     MiLockHugePfnInternal
 *     MiLockHugeRangeColorHeadAtDpc
 *     MiUnlinkHugeRangeEx
 *     MiUnlockDynamicMemoryShared
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiMarkHugePfnBad(unsigned __int64 a1, int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rdi
  _BYTE *v7; // rbx
  unsigned __int64 v8; // r14
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r12
  int v12; // edx
  PVOID *v13; // r12
  __int64 v14; // r15
  __int64 *v15; // rbx
  unsigned __int8 CurrentIrql; // bp
  __int64 v17; // rdi
  PVOID PoolMm; // rbx
  _QWORD *v19; // rax
  unsigned int v20; // r14d
  volatile signed __int32 *v21; // rax
  _QWORD *v22; // rdx
  bool v23; // r8
  _QWORD *v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int8 v30; // al
  int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // rdi
  volatile signed __int32 *v34; // rbp
  bool v35; // zf
  unsigned __int8 v37; // [rsp+20h] [rbp-58h]
  volatile signed __int64 *v40; // [rsp+90h] [rbp+18h]
  __int64 v41; // [rsp+98h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v5 = a1 >> 18;
  v6 = a1;
  --CurrentThread->SpecialApcDisable;
  v7 = (_BYTE *)KeAbPreAcquire((__int64)&qword_140E2EF48, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&qword_140E2EF48, 0, (AutoBoost *)v7, (struct _KLOCK_ENTRIES *)&qword_140E2EF48);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v7 + 33), (volatile unsigned __int8 *)2, 1);
    }
    else
    {
      v7[10] = 1;
    }
  }
  v8 = v5 & 0x3FFFFF;
  v9 = (_QWORD *)(qword_140E2EFC0 + 8 * v8);
  while ( 1 )
  {
    v10 = MiHugePfnPartition(v9);
    v41 = v10;
    v11 = v10;
    if ( !v10 )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(&qword_140E2EF48);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
      v35 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v35
        && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return 3221226548LL;
    }
    MiLockDynamicMemoryShared(v10, CurrentThread);
    if ( v11 == MiHugePfnPartition(v9) )
    {
      break;
    }
    MiUnlockDynamicMemoryShared(v11, CurrentThread);
  }
  v13 = 0LL;
  if ( (*(_DWORD *)(v41 + 4) & 1) == 0 )
  {
    v14 = 0LL;
    while ( 1 )
    {
      v15 = (__int64 *)(qword_140E2EFC0 + 8 * v8);
      CurrentIrql = KeGetCurrentIrql();
      v37 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
      }
      MiLockHugePfnInternal((__int64)v15, 0);
      if ( !(unsigned int)MiIsPageInHugePfn(v6) )
      {
        break;
      }
      v17 = *v15;
      v40 = 0LL;
      if ( (*v15 & 8) != 0 )
      {
        if ( v14 )
        {
          v13 = (PVOID *)v14;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
        v14 = qword_140E2EF20;
        if ( qword_140E2EF20 )
        {
          v25 = v5 & 0x3FFFFF;
          do
          {
            v26 = *(_QWORD *)(v14 + 24) & 0x3FFFFFLL;
            if ( v25 <= v26 )
            {
              if ( v25 >= v26 )
              {
                break;
              }
              v14 = *(_QWORD *)v14;
            }
            else
            {
              v14 = *(_QWORD *)(v14 + 8);
            }
          }
          while ( v14 );
        }
LABEL_49:
        v20 = 0;
        v27 = a1 & 0x3FFFF;
        v28 = v27 >> 3;
        if ( !_bittest64(*(const signed __int64 **)(v14 + 32), v27) )
        {
          *(_BYTE *)(v28 + *(_QWORD *)(v14 + 32)) |= 1 << (v27 & 7);
          ++qword_140E2EF28;
        }
        v29 = *(_QWORD *)(v14 + 32);
        v30 = _bittest64((const signed __int64 *)(v29 + 0x8000), v27);
        if ( (a2 & 0x10000000) != 0 )
        {
          if ( !v30 )
          {
            v31 = *(char *)(v28 + v29 + 0x8000) | (1 << (v27 & 7));
            goto LABEL_56;
          }
        }
        else if ( v30 )
        {
          v31 = *(char *)(v28 + v29 + 0x8000) & ~(1 << (v27 & 7));
LABEL_56:
          *(_BYTE *)(v28 + v29 + 0x8000) = v31;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EED0);
        if ( v40 )
        {
          _InterlockedAnd64(v40, 0xFFFFFFFFFFFFFFF7uLL);
        }
        v32 = v17 & 7;
        if ( (unsigned __int64)(v32 - 1) <= 1 )
        {
          v33 = MiHugePfnPartition(v15);
          v34 = MiLockHugeRangeColorHeadAtDpc(v15);
          MiUnlinkHugeRangeEx(v33, v5, 0);
          _InterlockedAnd64((volatile signed __int64 *)v34, 0xFFFFFFFFFFFFFFF7uLL);
          MiInsertHugeRangeInList(0LL, v5, 4);
          CurrentIrql = v37;
        }
        else if ( v32 != 4 )
        {
          v20 = 259;
        }
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4 * (((((__int64)v15 - qword_140E2EFC0) >> 3) & 0x3FFFFFuLL) >> 5)),
          ~(1 << ((((__int64)v15 - qword_140E2EFC0) >> 3) & 0x1F)));
        if ( CurrentIrql != 17 )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
        }
        goto LABEL_74;
      }
      if ( v14 )
      {
        if ( (v17 & 7) == 1 || (v17 & 7) == 2 )
        {
          v21 = MiLockHugeRangeColorHeadAtDpc(v15);
          v17 = *v15;
          v40 = (volatile signed __int64 *)v21;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2EED0);
        v22 = (_QWORD *)qword_140E2EF20;
        v23 = 0;
        if ( qword_140E2EF20 )
        {
          while ( 1 )
          {
            if ( (v5 & 0x3FFFFF) >= (v22[3] & 0x3FFFFFuLL) )
            {
              v24 = (_QWORD *)v22[1];
              if ( !v24 )
              {
                v23 = 1;
                break;
              }
            }
            else
            {
              v24 = (_QWORD *)*v22;
              if ( !*v22 )
              {
                v23 = 0;
                break;
              }
            }
            v22 = v24;
          }
        }
        RtlAvlInsertNodeEx((LIST_ENTRY *)&qword_140E2EF20, (unsigned __int64)v22, v23, (_QWORD *)v14);
        v17 |= 8uLL;
        *v15 = v17;
        goto LABEL_49;
      }
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8 + 4 * (((((__int64)v15 - qword_140E2EFC0) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << (((__int64)v15 - qword_140E2EFC0) >> 3)));
      if ( CurrentIrql != 17 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      PoolMm = ExAllocatePoolMm(
                 64LL,
                 0x10000LL,
                 1883793741LL,
                 KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      if ( !PoolMm )
      {
        v20 = -1073741670;
        goto LABEL_74;
      }
      v19 = ExAllocatePoolMm(
              64LL,
              40LL,
              1883793741LL,
              KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      v14 = (__int64)v19;
      if ( !v19 )
      {
        ExFreePoolWithTag(PoolMm, 0);
        v20 = -1073741670;
        goto LABEL_74;
      }
      v6 = a1;
      v19[3] = v5;
      v19[4] = PoolMm;
    }
    _InterlockedAnd(
      (volatile signed __int32 *)(qword_140E2EFC8 + 4 * (((((__int64)v15 - qword_140E2EFC0) >> 3) & 0x3FFFFFuLL) >> 5)),
      ~(1 << ((((__int64)v15 - qword_140E2EFC0) >> 3) & 0x1F)));
    if ( CurrentIrql != 17 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    if ( v14 )
    {
      v13 = (PVOID *)v14;
    }
  }
  v20 = -1073740748;
LABEL_74:
  MiUnlockDynamicMemoryShared(v41, CurrentThread);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E2EF48);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
  v35 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v35 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v13 )
  {
    ExFreePoolWithTag(v13[4], 0);
    ExFreePoolWithTag(v13, 0);
  }
  if ( v20 == -1073740748 )
  {
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
  }
  return v20;
}
