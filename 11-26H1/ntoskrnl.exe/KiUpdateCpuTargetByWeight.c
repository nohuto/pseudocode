/*
 * XREFs of ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 * Callers:
 *     ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiUpdateChildrenCpuTarget@@YAXPEAU_LIST_ENTRY@@E@Z
 *     KeInsertSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupWeights
 * Callees:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiResetScb@@YAXPEAU_KSCB@@PEAU_KPRCB@@@Z
 *     ?KiUpdateChildrenCpuTarget@@YAXPEAU_LIST_ENTRY@@E@Z
 *     __security_check_cookie
 *     EtwTraceScbRankChange
 *     KeQueryPerformanceCounter
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiReleasePrcbLocksForIsolationUnit
 */

void __fastcall KiUpdateCpuTargetByWeight(struct _KSCHEDULING_GROUP *a1, unsigned __int8 a2)
{
  bool v2; // zf
  unsigned int Weight; // ebx
  unsigned __int16 MaxRate; // bp
  __int64 MaxQuotaCycleTarget; // rsi
  unsigned __int64 v8; // r12
  char v9; // dl
  __int64 i; // r14
  struct _KPRCB *v11; // r15
  __int64 v12; // rbp
  __int16 v13; // cx
  unsigned __int16 v14; // dx
  struct _LIST_ENTRY *p_ChildList; // rcx
  char v16; // bl
  union _KISOLATION_UNIT_LOCK_HANDLE *v17; // rdx
  _KSCB *Parent; // rsi
  __int64 v19; // rbx
  signed __int64 v20; // rcx
  volatile _KSCHEDULING_GROUP_MAX_QUOTA_TRACKER v21; // rt0
  unsigned __int8 v22; // tt
  __int16 v23; // [rsp+24h] [rbp-64h]
  __int16 v24; // [rsp+28h] [rbp-60h]
  __int64 v25; // [rsp+30h] [rbp-58h] BYREF
  volatile _KSCHEDULING_GROUP_MAX_QUOTA_TRACKER MaxQuotaTracker; // [rsp+38h] [rbp-50h]

  v2 = a1->Parent == 0LL;
  Weight = a1->Policy.Weight;
  MaxRate = a1->Policy.MaxRate;
  v25 = 0LL;
  if ( v2 )
  {
    MaxQuotaCycleTarget = KiCyclesPerGeneration;
    v8 = KiCyclesPerGeneration * (unsigned __int64)Weight / (unsigned int)KiGroupSchedulingTotalWeight;
    if ( (_WORD)Weight == MaxRate )
    {
      MaxQuotaCycleTarget = KiCyclesPerGeneration
                          * (unsigned __int64)Weight
                          / (unsigned int)KiGroupSchedulingTotalWeight;
    }
  }
  else
  {
    KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)KiProcessorBlock[0], 0, &v25);
    Parent = a1->PerProcessor[0].Parent;
    v8 = Parent->MinQuotaCycleTarget * a1->Policy.Weight / a1->Parent->ChildTotalWeight;
    if ( (_WORD)Weight == MaxRate )
    {
      MaxQuotaCycleTarget = Parent->MinQuotaCycleTarget * a1->Policy.Weight / a1->Parent->ChildTotalWeight;
    }
    else
    {
      MaxQuotaCycleTarget = Parent->MaxQuotaCycleTarget;
    }
    KiReleasePrcbLocksForIsolationUnit(&v25);
  }
  if ( MaxQuotaCycleTarget == KiCyclesPerGeneration )
  {
    v9 = 1;
    v23 = 16;
  }
  else
  {
    v9 = 0;
    v23 = 0;
  }
  if ( v8 == KiCyclesPerGeneration )
  {
    v24 = 32;
  }
  else
  {
    v24 = 0;
  }
  if ( !v9 )
  {
    v19 = MaxQuotaCycleTarget * (unsigned int)KeNumberProcessors_0;
    a1->MaxQuotaLimitCycles = v19;
    v20 = KiGenerationEndTick;
    do
    {
      MaxQuotaTracker = a1->MaxQuotaTracker;
      v21 = MaxQuotaTracker;
      v22 = _InterlockedCompareExchange128(&a1->MaxQuotaTracker.CyclesRemaining, v20, v19, &v21.CyclesRemaining);
      MaxQuotaTracker = v21;
    }
    while ( !v22 );
  }
  for ( i = 0LL; (unsigned int)i < KeMaximumProcessors; i = (unsigned int)(i + 1) )
  {
    v11 = (struct _KPRCB *)KiProcessorBlock[i];
    v12 = (unsigned int)i;
    if ( v11 )
    {
      KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)KiProcessorBlock[i], 0, &v25);
    }
    v13 = a1->PerProcessor[v12].PrcbLockFlags & 0xFFEF | v23;
    a1->PerProcessor[v12].MinQuotaCycleTarget = v8;
    a1->PerProcessor[v12].MaxQuotaCycleTarget = MaxQuotaCycleTarget;
    v14 = v13 ^ (v13 ^ v24) & 0x20;
    a1->PerProcessor[v12].PrcbLockFlags = v14;
    a1->PerProcessor[v12].PrcbLockFlags = ((a1->Policy.AllFlags & 8) != 0 ? 0x80 : 0) | v14 & 0xFF7F;
    if ( v11 )
    {
      v16 = 0;
      if ( a2 )
      {
        a1->PerProcessor[v12].LongTermCycles = 0LL;
        a1->PerProcessor[v12].OverQuotaHistory = 0LL;
        if ( (a1->Policy.AllFlags & 2) != 0 )
        {
          KiResetScb(&a1->PerProcessor[v12], v11);
          KiCheckForEffectivePriorityChange(v11, v17, &a1->PerProcessor[v12]);
          v16 = 1;
        }
      }
      KiReleasePrcbLocksForIsolationUnit(&v25);
      if ( v16 && (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
      {
        EtwTraceScbRankChange((__int64)a1, i, a1->PerProcessor[v12].Rank, (*(_BYTE *)&a1->PerProcessor[v12].0 & 2) != 0);
      }
    }
  }
  if ( a2 )
  {
    a1->QueryHistoryTimeStamp = KeQueryPerformanceCounter(0LL).QuadPart;
  }
  p_ChildList = &a1->ChildList;
  if ( p_ChildList->Flink != p_ChildList )
  {
    KiUpdateChildrenCpuTarget(p_ChildList, a2);
  }
}
