/*
 * XREFs of ?KiComputeGroupSchedulingRank@@YAXPEAU_KSCHEDULING_GROUP@@PEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 * Callers:
 *     KiGroupSchedulingQuantumEnd
 * Callees:
 *     ?KiCheckForEffectivePriorityChange@@YAXPEAU_KPRCB@@PEAT_KISOLATION_UNIT_LOCK_HANDLE@@PEAU_KSCB@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     KeInterlockedSetProcessorAffinityEx
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimerDeadlineNoWake
 */

void __fastcall KiComputeGroupSchedulingRank(
        struct _KSCHEDULING_GROUP *a1,
        struct _KPRCB *a2,
        union _KISOLATION_UNIT_LOCK_HANDLE *a3,
        struct _KSCB *a4)
{
  unsigned __int16 PrcbLockFlags; // r8
  bool v8; // cl
  char v9; // al
  unsigned __int16 v10; // ax
  unsigned __int64 v11; // rcx
  __int64 v12; // rbp
  unsigned __int64 LongTermCycles; // rax
  __int64 RelativeWeight; // r8
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned int v17; // ecx
  volatile signed __int32 *ShareRank; // rax
  int v19; // edx
  bool v20; // zf
  unsigned __int8 CurrentIrql; // bl
  ULONG_PTR v22; // rcx

  PrcbLockFlags = a4->PrcbLockFlags;
  if ( (PrcbLockFlags & 0x12) != 0 )
  {
    v8 = 0;
  }
  else
  {
    v11 = a4->LastReportedCycles - a4->GenerationCycles;
    a4->LastReportedCycles = a4->GenerationCycles;
    v12 = v11 + _InterlockedExchangeAdd64(&a1->MaxQuotaTracker.CyclesRemaining, v11);
    if ( a1->NotificationCycles > 0 && (__int64)(v11 + _InterlockedExchangeAdd64(&a1->NotificationCycles, v11)) <= 0 )
    {
      v22 = _InterlockedExchange64((volatile __int64 *)&a1->NotificationDpc, 0LL);
      if ( v22 )
      {
        KiInsertQueueDpc(v22, 0LL, 0LL, 0LL, 0);
      }
    }
    PrcbLockFlags = a4->PrcbLockFlags;
    v8 = v12 <= 0;
    if ( (PrcbLockFlags & 0x80u) == 0 || a4->GenerationCycles <= a4->MaxQuotaCycleTarget )
    {
      if ( v12 <= 0 )
      {
        PrcbLockFlags |= 2u;
        a4->PrcbLockFlags = PrcbLockFlags;
      }
    }
    else
    {
      PrcbLockFlags |= 2u;
      v8 = 1;
      a4->PrcbLockFlags = PrcbLockFlags;
    }
  }
  if ( (PrcbLockFlags & 0x24) != 0 || a4->GenerationCycles < a4->MinQuotaCycleTarget )
  {
    v9 = 0;
  }
  else
  {
    PrcbLockFlags |= 4u;
    v9 = 1;
    a4->PrcbLockFlags = PrcbLockFlags;
  }
  if ( (PrcbLockFlags & 0x20) == 0 && v9 || (PrcbLockFlags & 0x10) == 0 && v8 )
  {
    LongTermCycles = a4->LongTermCycles;
    a4->PrcbLockFlags = PrcbLockFlags | 4;
    RelativeWeight = a1->RelativeWeight;
    v15 = (unsigned __int64)(KiCycleDivisorLongTerm * RelativeWeight) >> 7;
    v16 = LongTermCycles % v15;
    v17 = LongTermCycles / v15 + 1;
    ShareRank = (volatile signed __int32 *)a4->ShareRank;
    a4->Rank = v17;
    if ( ShareRank )
    {
      _InterlockedAdd(ShareRank, v17);
    }
    a4->RankCycleTarget = a4->MinQuotaCycleTarget + ((unsigned __int64)(KiCycleDivisorShortTerm * RelativeWeight) >> 7);
    KiCheckForEffectivePriorityChange(a2, (union _KISOLATION_UNIT_LOCK_HANDLE *)v16, a4);
  }
  v10 = a4->PrcbLockFlags;
  if ( (v10 & 1) != 0 )
  {
    if ( (v10 & 2) != 0 )
    {
      KiRemoveSchedulingGroupQueue(a2, a4, 1);
    }
    else
    {
      KiResortScbQueue(a2, a4, 1);
    }
  }
  if ( (*(_BYTE *)&a4->0 & 4) != 0 && !a2->GroupSchedulingOverQuota )
  {
    KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)KiGroupSchedulingOverQuotaMask, a2->Number);
    v20 = KiClockTimerPerCpuTickScheduling == 0;
    a2->GroupSchedulingOverQuota = 1;
    if ( !v20 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v19) = 15;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v19);
      }
      KiSetClockTimerDeadlineNoWake(a2);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
}
