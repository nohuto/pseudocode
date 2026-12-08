/*
 * XREFs of MiChargeSegmentCommit
 * Callers:
 *     MiCommitPagefileBackedSection
 *     MiInitializeDataVad
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MmCommitSessionMappedView
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiChargeCommit
 *     MiGetControlAreaPartition
 *     MiGetSubsectionCharges
 *     MiGetSubsectionCrossPartitionReferences
 *     MiMakeDemandZeroPte
 *     MiReturnCommit
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateProcessSharedCommit
 */

__int64 __fastcall MiChargeSegmentCommit(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // r12
  __int64 v5; // rdx
  __int64 *v6; // r15
  __int64 v7; // rax
  __int64 v8; // r8
  unsigned __int64 *v9; // rsi
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbp
  unsigned __int64 v14; // rbp
  __int64 *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  int SubsectionCrossPartitionReferences; // r13d
  unsigned __int64 v19; // rdx
  __int64 DemandZeroPte; // rax
  __int64 *v21; // r10
  __int64 *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r11
  __int64 updated; // rax
  bool v26; // zf
  __int64 v28; // [rsp+20h] [rbp-78h]
  unsigned int *v29; // [rsp+28h] [rbp-70h]
  _QWORD *v30; // [rsp+30h] [rbp-68h]
  __int64 v32; // [rsp+40h] [rbp-58h]
  __int64 *v33; // [rsp+A0h] [rbp+8h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp+10h]
  ULONG_PTR *ControlAreaPartition; // [rsp+B8h] [rbp+20h]

  v3 = a1;
  CurrentThread = KeGetCurrentThread();
  v32 = *a1;
  v28 = *(_QWORD *)*a1;
  ControlAreaPartition = (ULONG_PTR *)MiGetControlAreaPartition(*a1);
  v30 = v3 + 1;
  v5 = *((unsigned int *)v3 + 11);
  v29 = (unsigned int *)v3 + 11;
  v6 = a2;
  v7 = v3[1];
  --CurrentThread->SpecialApcDisable;
  v33 = (__int64 *)(v7 + 8 * v5);
  v9 = (unsigned __int64 *)(v8 + 40);
  v11 = (AutoBoost *)KeAbPreAcquire(v8 + 40, 0LL, 0LL, v10);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v9, v11, (struct _KTHREAD *)v9);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v13, v12);
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = 0LL;
  v15 = v33;
  SubsectionCrossPartitionReferences = MiGetSubsectionCrossPartitionReferences(v3);
  while ( 1 )
  {
    v19 = v14 + 1;
    if ( *v6 )
    {
      v19 = v14;
    }
    v16 += v17;
    v14 = v19;
    if ( v16 == a3 )
    {
      break;
    }
    if ( ++v6 == v15 )
    {
      v3 = (__int64 *)v3[2];
      v6 = (__int64 *)v3[1];
      v15 = &v6[*((unsigned int *)v3 + 11)];
    }
  }
  if ( !v19 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    v26 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v26 )
    {
      return 1LL;
    }
    v26 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
    goto LABEL_22;
  }
  if ( (unsigned int)MiChargeCommit(ControlAreaPartition, v19, 0) )
  {
    if ( SubsectionCrossPartitionReferences && (int)MiGetSubsectionCharges((__int64)v3, v14) < 0 )
    {
      MiReturnCommit((__int64)ControlAreaPartition, v14, 0);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      v26 = CurrentThread->SpecialApcDisable++ == -1;
      if ( !v26 )
      {
        return 0LL;
      }
      goto LABEL_33;
    }
    DemandZeroPte = MiMakeDemandZeroPte(*(_BYTE *)(v28 + 14) & 0x1F);
    v21 = a1;
    v22 = (__int64 *)(*v30 + 8LL * *v29);
    v23 = 0LL;
    while ( 1 )
    {
      if ( !*a2 )
      {
        *a2 = DemandZeroPte;
      }
      if ( ++v23 == a3 )
      {
        break;
      }
      if ( ++a2 == v22 )
      {
        v21 = (__int64 *)v21[2];
        a2 = (__int64 *)v21[1];
        v22 = &a2[*((unsigned int *)v21 + 11)];
      }
    }
    MiUpdateProcessSharedCommit(v32, v14);
    updated = MiUpdateControlAreaCommitCount(v24, v14);
    if ( SubsectionCrossPartitionReferences && !updated )
    {
      MiReturnCrossPartitionSectionCharges((__int64)ControlAreaPartition, 0, v14);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    v26 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v26 )
    {
      return 1LL;
    }
    v26 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
LABEL_22:
    if ( !v26 )
    {
      KiCheckForKernelApcDelivery();
    }
    return 1LL;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  v26 = CurrentThread->SpecialApcDisable++ == -1;
  if ( !v26 )
  {
    return 0LL;
  }
LABEL_33:
  if ( ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 0LL;
}
