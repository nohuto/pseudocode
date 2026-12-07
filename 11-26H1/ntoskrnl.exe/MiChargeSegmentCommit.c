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
  __int64 v3; // r12
  __int64 v5; // rdx
  __int64 *v6; // r15
  __int64 v7; // rax
  __int64 v8; // r8
  unsigned __int64 *v9; // rsi
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // rbp
  unsigned __int64 v13; // rbp
  __int64 *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  int SubsectionCrossPartitionReferences; // r13d
  unsigned __int64 v18; // rdx
  __int64 DemandZeroPte; // rax
  __int64 *v20; // r10
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r11
  __int64 updated; // rax
  bool v25; // zf
  __int64 v27; // [rsp+20h] [rbp-78h]
  unsigned int *v28; // [rsp+28h] [rbp-70h]
  _QWORD *v29; // [rsp+30h] [rbp-68h]
  _QWORD *v31; // [rsp+40h] [rbp-58h]
  __int64 *v32; // [rsp+A0h] [rbp+8h]
  struct _KTHREAD *CurrentThread; // [rsp+A8h] [rbp+10h]
  __int64 ControlAreaPartition; // [rsp+B8h] [rbp+20h]

  v3 = (__int64)a1;
  CurrentThread = KeGetCurrentThread();
  v31 = (_QWORD *)*a1;
  v27 = *(_QWORD *)*a1;
  ControlAreaPartition = MiGetControlAreaPartition(*a1);
  v29 = (_QWORD *)(v3 + 8);
  v5 = *(unsigned int *)(v3 + 44);
  v28 = (unsigned int *)(v3 + 44);
  v6 = a2;
  v7 = *(_QWORD *)(v3 + 8);
  --CurrentThread->SpecialApcDisable;
  v32 = (__int64 *)(v7 + 8 * v5);
  v9 = (unsigned __int64 *)(v8 + 40);
  v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v8 + 40), 0LL);
  v12 = v10;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v9, v10, (struct _KTHREAD *)v9);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = 0LL;
  v14 = v32;
  SubsectionCrossPartitionReferences = MiGetSubsectionCrossPartitionReferences((_DWORD *)v3, (__int64)v11, 0LL);
  while ( 1 )
  {
    v18 = v13 + 1;
    if ( *v6 )
    {
      v18 = v13;
    }
    v15 += v16;
    v13 = v18;
    if ( v15 == a3 )
    {
      break;
    }
    if ( ++v6 == v14 )
    {
      v3 = *(_QWORD *)(v3 + 16);
      v6 = *(__int64 **)(v3 + 8);
      v14 = &v6[*(unsigned int *)(v3 + 44)];
    }
  }
  if ( !v18 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    v25 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v25 )
    {
      return 1LL;
    }
    v25 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
    goto LABEL_22;
  }
  if ( (unsigned int)MiChargeCommit(ControlAreaPartition, v18, 0LL, v16) )
  {
    if ( SubsectionCrossPartitionReferences && (int)MiGetSubsectionCharges(v3, v13) < 0 )
    {
      MiReturnCommit(ControlAreaPartition, v13, 0);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      v25 = CurrentThread->SpecialApcDisable++ == -1;
      if ( !v25 )
      {
        return 0LL;
      }
      goto LABEL_33;
    }
    DemandZeroPte = MiMakeDemandZeroPte(*(_BYTE *)(v27 + 14) & 0x1F);
    v20 = a1;
    v21 = *v29 + 8LL * *v28;
    v22 = 0LL;
    while ( 1 )
    {
      if ( !*a2 )
      {
        *a2 = DemandZeroPte;
      }
      if ( ++v22 == a3 )
      {
        break;
      }
      if ( ++a2 == (__int64 *)v21 )
      {
        v20 = (__int64 *)v20[2];
        a2 = (__int64 *)v20[1];
        v21 = (__int64)&a2[*((unsigned int *)v20 + 11)];
      }
    }
    MiUpdateProcessSharedCommit((__int64)v31, v13);
    updated = MiUpdateControlAreaCommitCount(v23, v13);
    if ( SubsectionCrossPartitionReferences && !updated )
    {
      MiReturnCrossPartitionSectionCharges(ControlAreaPartition, 0, v13);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease((ULONG_PTR)v9);
    v25 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v25 )
    {
      return 1LL;
    }
    v25 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
LABEL_22:
    if ( !v25 )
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
  v25 = CurrentThread->SpecialApcDisable++ == -1;
  if ( !v25 )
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
