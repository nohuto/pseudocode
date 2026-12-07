/*
 * XREFs of KeSetAffinityProcess
 * Callers:
 *     KiInitializeDynamicProcessorDpc
 *     Phase1InitializationDiscard
 *     PspSetProcessAffinitySafe
 * Callees:
 *     ?KiSelectIdealProcessorSetsForProcess@@YAXPEAU_KPROCESS@@PEAT_KI_PROCESS_CONCURRENCY_COUNT@@PEAU_KAFFINITY_EX@@PEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryNodeGroupAffinity
 *     KiCpuPartitionCheckAffinitization
 *     KiNotifyAvailableCpusChangeProcess
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseProcessLockExclusive
 *     KiSelectGroupFromNodeForAffinity
 *     KiSetIdealNodeProcessByGroup
 *     KiSetUserAffinityThread
 *     KiUpdateProcessAvailableCpuState
 *     KiUpdateProcessGlobalIdealNode
 *     memset_0
 */

__int64 __fastcall KeSetAffinityProcess(__int64 a1, char a2, struct _KAFFINITY_EX *a3)
{
  char v6; // r12
  char v7; // r15
  char v8; // r13
  unsigned __int16 v9; // dx
  __int64 CurrentIrql; // r14
  __int64 v11; // rdx
  struct _KAFFINITY_EX *v13; // r8
  unsigned __int16 Count; // cx
  unsigned __int16 v15; // si
  __int64 v16; // r15
  __int64 v17; // rdx
  __int64 v18; // rdx
  _KAFFINITY_EX *v19; // rcx
  unsigned __int16 v20; // dx
  unsigned __int64 v21; // r8
  struct _KPROCESS *j; // rdi
  _QWORD *v23; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v24; // [rsp+28h] [rbp-D8h]
  struct _KPRCB *CurrentPrcb; // [rsp+30h] [rbp-D0h]
  _KGROUP_MASK i; // [rsp+40h] [rbp-C0h]
  struct _KAFFINITY_EX v27; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(&v27.8, 0, sizeof(v27.8));
  v6 = 0;
  *(_QWORD *)&v27.Count = 2097153LL;
  v23 = 0LL;
  v7 = 0;
  v8 = 0;
  memset_0(&v27.8, 0, sizeof(v27.8));
  if ( (a2 & 3) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v8 = 1;
    }
  }
  v9 = 0;
  for ( i = 0LL; v9 < a3->Count; ++v9 )
  {
    if ( a3->Bitmap[v9] )
    {
      *((_BYTE *)i.Masks + ((unsigned __int64)v9 >> 3)) |= 1 << (v9 & 7);
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  v24 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  if ( v7 && (*(_DWORD *)(a1 + 136) & 0x1000) != 0 )
  {
    LOBYTE(v11) = CurrentIrql;
    KiReleaseProcessLockExclusive(a1, v11);
    return 3221225485LL;
  }
  if ( !v8 )
  {
    RtlpCopyAffinityEx(&v27, v27.Size, a3);
    RtlpCopyAffinityEx(*(struct _KAFFINITY_EX **)(a1 + 80), *(_WORD *)(*(_QWORD *)(a1 + 80) + 2LL), v13);
    v6 = 1;
    KiUpdateProcessGlobalIdealNode(a1, (__int64)a3);
    Count = a3->Count;
    v15 = 0;
    v16 = KeNodeBlock[*(unsigned __int16 *)(a1 + 260)];
    if ( a3->Count )
    {
      do
      {
        if ( a3->Bitmap[v15] )
        {
          if ( KeQueryNodeGroupAffinity(v16, v15) )
          {
            v17 = v16;
          }
          else
          {
            v17 = 0LL;
          }
          KiSetIdealNodeProcessByGroup(a1, v17, v15);
        }
        Count = a3->Count;
        ++v15;
      }
      while ( v15 < a3->Count );
      LOBYTE(CurrentIrql) = v24;
    }
    v18 = *(unsigned __int16 *)(a1 + 416);
    if ( (unsigned __int16)v18 >= Count || !a3->Bitmap[v18] || !KeQueryNodeGroupAffinity(v16, v18) )
    {
      *(_WORD *)(a1 + 416) = KiSelectGroupFromNodeForAffinity(v16, a3);
    }
LABEL_42:
    KiSelectIdealProcessorSetsForProcess(
      a1,
      *(union _KI_PROCESS_CONCURRENCY_COUNT **)(a1 + 184),
      (struct _KAFFINITY_EX *)(*(_QWORD *)(a1 + 184) + 208LL),
      (struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS *)(*(_QWORD *)(a1 + 184) + 4LL));
    for ( j = *(struct _KPROCESS **)(a1 + 48); j != (struct _KPROCESS *)(a1 + 48); j = *(struct _KPROCESS **)&j->Header.Lock )
    {
      KiSetUserAffinityThread(
        (__int64)&j[-2].ActiveGroupsMask,
        (__int64 *)&v23,
        *(unsigned __int16 **)(a1 + 80),
        CurrentIrql);
    }
    if ( !v8 )
    {
      *(_KGROUP_MASK *)(a1 + 152) = i;
    }
    goto LABEL_47;
  }
  v19 = *(_KAFFINITY_EX **)(a1 + 80);
  if ( !v19->Count )
  {
    goto LABEL_47;
  }
  v20 = 0;
  do
  {
    v21 = v19->Bitmap[v20];
    if ( !v21 )
    {
      goto LABEL_39;
    }
    if ( v20 < a3->Count && (a3->Bitmap[v20] | v21) != v21 )
    {
      v21 |= a3->Bitmap[v20];
      v6 = 1;
    }
    if ( v27.Count <= v20 )
    {
      if ( v27.Size <= v20 )
      {
        goto LABEL_39;
      }
      v27.Count = v20 + 1;
    }
    v27.Bitmap[v20] |= v21;
LABEL_39:
    ++v20;
  }
  while ( v20 < v19->Count );
  if ( v6 )
  {
    RtlpCopyAffinityEx(v19, v19->Size, &v27);
    goto LABEL_42;
  }
LABEL_47:
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  KiProcessDeferredReadyList(CurrentPrcb, &v23, CurrentIrql);
  if ( v6 )
  {
    KiUpdateProcessAvailableCpuState(a1, 0);
    KiNotifyAvailableCpusChangeProcess(a1);
    if ( (WORD2(xmmword_140FC1C10) & 0x200) != 0 )
    {
      KiCpuPartitionCheckAffinitization(a1, 0LL, &v27, 0);
    }
  }
  return 0LL;
}
