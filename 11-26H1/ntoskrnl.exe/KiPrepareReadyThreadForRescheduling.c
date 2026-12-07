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

__int64 __fastcall KiPrepareReadyThreadForRescheduling(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v4; // edi
  __int64 result; // rax
  __int16 v7; // cx
  unsigned int v8; // r9d
  unsigned __int64 v9; // rsi
  unsigned int v10; // edx
  unsigned __int64 v11; // rcx

  v4 = KiLockQuantumTarget;
  if ( KiSchedulerForegroundBoostDecayPolicy
    || (unsigned int)(a2 - 8) > 1
    || SharedUserData.TickCount.LowPart - KiNormalPriorityBoostReadyTimeTicks < *(_DWORD *)(a1 + 436) )
  {
    if ( (unsigned int)(a2 - 1) > 0xD || SharedUserData.TickCount.LowPart - 300 < *(_DWORD *)(a1 + 436) )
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
  v9 = *(_QWORD *)(a1 + 72);
  v10 = *(unsigned __int16 *)(a1 + 518);
  if ( (unsigned __int8)(v10 >> 4) < v8 )
  {
    *(_WORD *)(a1 + 518) = v10 ^ (v10 ^ v7) & 0xFF0;
  }
  KiUpdateThreadPriority(0, v10, a1, v8, 0);
  v11 = *(_QWORD *)(a1 + 32);
  if ( v9 > v11 || v11 - v9 < v4 )
  {
    *(_QWORD *)(a1 + 32) = v9 + v4;
  }
LABEL_4:
  KiEnterDeferredReadyState(a1);
  result = *a3;
  *(_QWORD *)(a1 + 216) = *a3;
  *a3 = a1 + 216;
  return result;
}
