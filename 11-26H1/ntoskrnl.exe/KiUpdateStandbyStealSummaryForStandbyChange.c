/*
 * XREFs of KiUpdateStandbyStealSummaryForStandbyChange
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiUpdateThreadSchedulingProperties
 * Callees:
 *     KiMayStealStandbyThread
 */

char __fastcall KiUpdateStandbyStealSummaryForStandbyChange(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int64 v2; // rsi
  char v3; // di
  char result; // al

  v1 = *(_QWORD *)(a1 + 192);
  v2 = *(_QWORD *)(a1 + 200);
  v3 = (*(_QWORD *)(v1 + 400) & v2) != 0;
  result = KiMayStealStandbyThread(a1, 0LL, 1);
  if ( v3 != result )
  {
    if ( result )
    {
      _InterlockedOr64((volatile signed __int64 *)(v1 + 400), v2);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)(v1 + 400), ~v2);
    }
  }
  return result;
}
