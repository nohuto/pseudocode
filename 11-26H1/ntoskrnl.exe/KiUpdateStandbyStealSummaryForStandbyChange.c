/*
 * XREFs of KiUpdateStandbyStealSummaryForStandbyChange
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiUpdateThreadSchedulingProperties
 * Callees:
 *     KiMayStealStandbyThread
 */

char __fastcall KiUpdateStandbyStealSummaryForStandbyChange(_KPRCB *a1)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rbx
  unsigned __int64 GroupSetMember; // rsi
  char v3; // di
  char result; // al

  SchedulerSubNode = a1->SchedulerSubNode;
  GroupSetMember = a1->GroupSetMember;
  v3 = (SchedulerSubNode->StealableStandbyThreads & GroupSetMember) != 0;
  result = KiMayStealStandbyThread((__int64)a1, 0LL, 1);
  if ( v3 != result )
  {
    if ( result )
    {
      _InterlockedOr64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, GroupSetMember);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
    }
  }
  return result;
}
