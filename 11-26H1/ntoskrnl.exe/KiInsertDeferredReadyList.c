/*
 * XREFs of KiInsertDeferredReadyList
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiRemoveThreadFromSchedulingGroup@@YAXPEAU_KTHREAD@@EPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiAdjustRescheduleContextForIsolationWidthChange
 *     KiAdjustRescheduleContextForProcessorAddition
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiNormalPriorityReadyScan
 *     KiParkCurrentProcessor
 *     KiScanSharedReadyThreads
 *     KiScheduleThreadToRescheduleContext
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     <none>
 */

__int64 __fastcall KiInsertDeferredReadyList(struct _SINGLE_LIST_ENTRY *a1, __int64 a2)
{
  char v2; // al
  __int64 v3; // r8
  struct _SINGLE_LIST_ENTRY *v4; // rdx
  __int64 result; // rax

  v2 = *(_BYTE *)(a2 + 388);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a2 + 116) |= 2u;
  }
  else if ( v2 == 5 )
  {
    v3 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a2 + 436);
    if ( *(_BYTE *)(a2 + 391) )
    {
      *(_QWORD *)(a2 + 1000) += v3;
    }
    else
    {
      *(_QWORD *)(a2 + 992) += v3;
    }
  }
  *(_BYTE *)(a2 + 388) = 7;
  v4 = (struct _SINGLE_LIST_ENTRY *)(a2 + 216);
  result = (__int64)a1->Next;
  v4->Next = a1->Next;
  a1->Next = v4;
  return result;
}
