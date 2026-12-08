/*
 * XREFs of KiUpdatePriorityMatrixForRunningTransition
 * Callers:
 *     KiCheckForThreadDispatch
 *     KiExecuteSmtIsolationThread
 *     KiExitDispatcher
 *     KiHandleDeferredPreemption
 *     KiIdleLoop
 *     KiIdleSchedule
 *     KiQuantumEnd
 * Callees:
 *     <none>
 */

__int16 __fastcall KiUpdatePriorityMatrixForRunningTransition(struct _KPRCB *a1, _KTHREAD *a2)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r9
  unsigned __int64 GroupSetMember; // rcx
  unsigned __int64 StealableStandbyThreads; // rax
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  char *v7; // rcx
  _LIST_ENTRY *p_ActiveScbList; // r8
  struct _LIST_ENTRY *Blink; // rdx

  a1->CurrentThread = a2;
  if ( a2->WaitBlockFill6[68] == 1 )
  {
    a2->ReadyTime += SharedUserData.TickCount.LowPart - a2->WaitBlock[2].SpareLong;
  }
  a2->WaitBlockFill6[68] = 2;
  SchedulerSubNode = a1->SchedulerSubNode;
  GroupSetMember = a1->GroupSetMember;
  StealableStandbyThreads = SchedulerSubNode->StealableStandbyThreads;
  if ( (StealableStandbyThreads & GroupSetMember) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
  }
  SchedulingGroup = a2->SchedulingGroup;
  if ( SchedulingGroup )
  {
    StealableStandbyThreads = a1->ScbOffset;
    v7 = (char *)SchedulingGroup + StealableStandbyThreads;
    if ( v7 )
    {
      if ( (*((_WORD *)v7 + 64) & 0x200) == 0 )
      {
        p_ActiveScbList = &a1->ActiveScbList;
        while ( (*((_WORD *)v7 + 64) & 0x200) == 0 )
        {
          Blink = p_ActiveScbList->Blink;
          if ( Blink->Flink != p_ActiveScbList )
          {
            __fastfail(3u);
          }
          *((_QWORD *)v7 + 11) = p_ActiveScbList;
          *((_QWORD *)v7 + 12) = Blink;
          Blink->Flink = (struct _LIST_ENTRY *)(v7 + 88);
          p_ActiveScbList->Blink = (struct _LIST_ENTRY *)(v7 + 88);
          p_ActiveScbList = (_LIST_ENTRY *)(v7 + 88);
          LOWORD(StealableStandbyThreads) = *((_WORD *)v7 + 64) & 0xF1FF | 0x200;
          *((_WORD *)v7 + 64) = StealableStandbyThreads;
          v7 = (char *)*((_QWORD *)v7 + 55);
          if ( !v7 )
          {
            break;
          }
          ++*((_QWORD *)v7 + 52);
        }
      }
    }
  }
  return StealableStandbyThreads;
}
