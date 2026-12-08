/*
 * XREFs of ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 * Callers:
 *     ?KiUpdateChildrenCpuTarget@@YAXPEAU_LIST_ENTRY@@E@Z
 *     KeInsertSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeUpdateGroupSchedulingConstants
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

void __fastcall KiUpdateCpuTargetByRate(struct _KSCHEDULING_GROUP *a1, unsigned __int8 a2)
{
  bool v2; // zf
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r14
  char v7; // dl
  __int64 i; // rbp
  struct _KPRCB *v9; // r15
  __int64 v10; // rsi
  __int16 v11; // cx
  unsigned __int16 v12; // dx
  struct _LIST_ENTRY *p_ChildList; // rcx
  char v14; // bl
  union _KISOLATION_UNIT_LOCK_HANDLE *v15; // rdx
  __int64 v16; // rbx
  signed __int64 v17; // rcx
  volatile _KSCHEDULING_GROUP_MAX_QUOTA_TRACKER v18; // rt0
  unsigned __int8 v19; // tt
  _KSCB *Parent; // rbx
  __int16 v21; // [rsp+24h] [rbp-64h]
  __int16 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h] BYREF
  volatile _KSCHEDULING_GROUP_MAX_QUOTA_TRACKER MaxQuotaTracker; // [rsp+38h] [rbp-50h]

  v2 = a1->Parent == 0LL;
  v23 = 0LL;
  if ( v2 )
  {
    v5 = KiCyclesPerGeneration * (unsigned __int64)a1->Policy.Weight / 0x2710;
    v6 = KiCyclesPerGeneration * (unsigned __int64)a1->Policy.MaxRate / 0x2710;
  }
  else
  {
    KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)KiProcessorBlock[0], 0, &v23);
    Parent = a1->PerProcessor[0].Parent;
    v5 = Parent->MinQuotaCycleTarget * a1->Policy.Weight / 0x2710;
    v6 = Parent->MaxQuotaCycleTarget * a1->Policy.MaxRate / 0x2710;
    KiReleasePrcbLocksForIsolationUnit(&v23);
  }
  if ( v6 == KiCyclesPerGeneration )
  {
    v7 = 1;
    v21 = 16;
  }
  else
  {
    v7 = 0;
    v21 = 0;
  }
  if ( v5 == KiCyclesPerGeneration )
  {
    v22 = 32;
  }
  else
  {
    v22 = 0;
  }
  if ( !v7 )
  {
    v16 = v6 * (unsigned int)KeNumberProcessors_0;
    a1->MaxQuotaLimitCycles = v16;
    v17 = KiGenerationEndTick;
    do
    {
      MaxQuotaTracker = a1->MaxQuotaTracker;
      v18 = MaxQuotaTracker;
      v19 = _InterlockedCompareExchange128(&a1->MaxQuotaTracker.CyclesRemaining, v17, v16, &v18.CyclesRemaining);
      MaxQuotaTracker = v18;
    }
    while ( !v19 );
  }
  for ( i = 0LL; (unsigned int)i < KeMaximumProcessors; i = (unsigned int)(i + 1) )
  {
    v9 = (struct _KPRCB *)KiProcessorBlock[i];
    v10 = (unsigned int)i;
    if ( v9 )
    {
      KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)KiProcessorBlock[i], 0, &v23);
    }
    v11 = a1->PerProcessor[v10].PrcbLockFlags & 0xFFEF | v21;
    a1->PerProcessor[v10].MinQuotaCycleTarget = v5;
    a1->PerProcessor[v10].MaxQuotaCycleTarget = v6;
    v12 = v11 ^ (v11 ^ v22) & 0x20;
    a1->PerProcessor[v10].PrcbLockFlags = v12;
    a1->PerProcessor[v10].PrcbLockFlags = ((a1->Policy.AllFlags & 8) != 0 ? 0x80 : 0) | v12 & 0xFF7F;
    if ( v9 )
    {
      v14 = 0;
      if ( a2 )
      {
        a1->PerProcessor[v10].LongTermCycles = 0LL;
        a1->PerProcessor[v10].OverQuotaHistory = 0LL;
        if ( (a1->Policy.AllFlags & 2) != 0 )
        {
          KiResetScb(&a1->PerProcessor[v10], v9);
          KiCheckForEffectivePriorityChange(v9, v15, &a1->PerProcessor[v10]);
          v14 = 1;
        }
      }
      KiReleasePrcbLocksForIsolationUnit(&v23);
      if ( v14 && (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
      {
        EtwTraceScbRankChange((__int64)a1, i, a1->PerProcessor[v10].Rank, (*(_BYTE *)&a1->PerProcessor[v10].0 & 2) != 0);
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
