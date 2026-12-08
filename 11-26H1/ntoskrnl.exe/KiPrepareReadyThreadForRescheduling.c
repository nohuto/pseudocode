/*
 * XREFs of KiPrepareReadyThreadForRescheduling
 * Callers:
 *     KiApplyForegroundBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSetPriorityThread
 * Callees:
 *     KiEnterDeferredReadyState
 *     KiUpdateThreadPriority
 */

__int64 __fastcall KiPrepareReadyThreadForRescheduling(struct _KTHREAD *a1, int a2, struct _SINGLE_LIST_ENTRY *a3)
{
  unsigned int v4; // edi
  __int64 result; // rax
  __int16 v7; // cx
  unsigned int v8; // r9d
  volatile unsigned __int64 CycleTime; // rsi
  __int64 PriorityDecrement; // rdx
  unsigned __int64 QuantumTarget; // rcx

  v4 = KiLockQuantumTarget;
  if ( KiSchedulerForegroundBoostDecayPolicy
    || (unsigned int)(a2 - 8) > 1
    || SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks < a1->WaitBlock[2].SpareLong )
  {
    if ( (unsigned int)(a2 - 1) > 0xD || SharedUserData.TickCount.LowPart - 300 < a1->WaitBlock[2].SpareLong )
    {
      goto LABEL_4;
    }
    v7 = 240;
    v8 = 15;
  }
  else
  {
    v7 = 176;
    v4 = KiLockQuantumTarget * KiNormalPriorityBoostingPeriodMultiplier;
    v8 = 11;
  }
  CycleTime = a1->CycleTime;
  PriorityDecrement = (unsigned __int16)a1->PriorityDecrement;
  if ( (unsigned __int8)((unsigned __int16)a1->PriorityDecrement >> 4) < v8 )
  {
    a1->PriorityDecrement = PriorityDecrement ^ (PriorityDecrement ^ v7) & 0xFF0;
  }
  KiUpdateThreadPriority(0LL, PriorityDecrement, (__int64)a1, v8, 0);
  QuantumTarget = a1->QuantumTarget;
  if ( CycleTime > QuantumTarget || QuantumTarget - CycleTime < v4 )
  {
    a1->QuantumTarget = CycleTime + v4;
  }
LABEL_4:
  KiEnterDeferredReadyState((__int64)a1);
  result = (__int64)a3->Next;
  a1->SwapListEntry = (_SINGLE_LIST_ENTRY)a3->Next;
  a3->Next = (struct _SINGLE_LIST_ENTRY *)&a1->216;
  return result;
}
