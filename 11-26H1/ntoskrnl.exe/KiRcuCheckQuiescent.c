/*
 * XREFs of KiRcuCheckQuiescent
 * Callers:
 *     ?KiForceIdleParkUnparkProcessor@@YAXPEAU_KPRCB@@E@Z
 *     CcForceWriteThrough
 *     KeClockInterruptNotify
 *     KeRcuReadUnlock
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KiDispatchInterrupt
 *     KiRetireDpcList
 * Callees:
 *     KeDisableInterrupts
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 */

void __fastcall KiRcuCheckQuiescent(struct _KPRCB *a1)
{
  unsigned __int64 *v2; // rcx
  bool v3; // al
  _LIST_ENTRY *AwaitingCompletion; // rdi
  bool v5; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v7; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v9; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *v12; // rcx
  signed __int32 *v13; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  bool v16; // al
  struct _KPRCB *v17; // rcx
  signed __int32 *v18; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  signed __int32 v23[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a1->NestingLevel <= 1u )
  {
    if ( a1->RcuData.AwaitingCompletion )
    {
      v3 = KeDisableInterrupts();
      AwaitingCompletion = a1->RcuData.AwaitingCompletion;
      v5 = v3;
      if ( AwaitingCompletion )
      {
        Flink = AwaitingCompletion->Flink;
        if ( AwaitingCompletion[-1].Blink )
        {
          if ( AwaitingCompletion != Flink )
          {
            a1->RcuData.AwaitingCompletion = Flink;
          }
        }
        else
        {
          if ( Flink == AwaitingCompletion )
          {
            a1->RcuData.AwaitingCompletion = 0LL;
          }
          else
          {
            a1->RcuData.AwaitingCompletion = Flink;
            v7 = AwaitingCompletion->Flink;
            if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion
              || (Blink = AwaitingCompletion->Blink, Blink->Flink != AwaitingCompletion) )
            {
              __fastfail(3u);
            }
            Blink->Flink = v7;
            v7->Blink = Blink;
          }
          v9 = AwaitingCompletion[3].Flink;
          AwaitingCompletion->Flink = 0LL;
          AwaitingCompletion[1].Flink = v9[3].Blink;
        }
        if ( v5 )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v14 = *SchedulerAssist;
            do
            {
              v15 = v14;
              v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
            }
            while ( v15 != v14 );
            if ( (v14 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
        }
        if ( (unsigned int)KiSrcuReportQuiescent((__int64)&AwaitingCompletion[-1].Blink, (__int64)a1) )
        {
          KiSrcuFlushCompleted((__int64 *)AwaitingCompletion[3].Flink, 0);
        }
      }
      else if ( v3 )
      {
        v12 = KeGetCurrentPrcb();
        v13 = (signed __int32 *)v12->SchedulerAssist;
        if ( v13 )
        {
          _m_prefetchw(v13);
          v19 = *v13;
          do
          {
            v20 = v19;
            v19 = _InterlockedCompareExchange(v13, v19 & 0xFFDFFFFF, v19);
          }
          while ( v20 != v19 );
          if ( (v19 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v12);
          }
        }
        _enable();
      }
    }
    if ( a1->RcuData.GracePeriodNeeded && !a1->RcuData.NestingLevel )
    {
      v16 = KeDisableInterrupts();
      if ( a1->RcuData.GracePeriodNeeded && !a1->RcuData.NestingLevel )
      {
        a1->RcuData.GracePeriodNeeded = 0;
        _InterlockedOr(v23, 0);
        a1->RcuData.GraceSequenceQuiescent = qword_140F16428;
      }
      if ( v16 )
      {
        v17 = KeGetCurrentPrcb();
        v18 = (signed __int32 *)v17->SchedulerAssist;
        if ( v18 )
        {
          _m_prefetchw(v18);
          v21 = *v18;
          do
          {
            v22 = v21;
            v21 = _InterlockedCompareExchange(v18, v21 & 0xFFDFFFFF, v21);
          }
          while ( v22 != v21 );
          if ( (v21 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v17);
          }
        }
        _enable();
      }
    }
    if ( a1->RcuData.GraceSequenceQuiescent != a1->RcuData.GraceSequenceReported )
    {
      v2 = (unsigned __int64 *)((char *)&KiRcuData + 32 * a1->Number);
      if ( (*(_QWORD *)(v2[1] + 48) & *v2) == 0 )
      {
        if ( (unsigned int)KiRcuReportQuiescentState(v2, a1->RcuData.GraceSequenceQuiescent, 0) )
        {
          KiRcuFlushCompleted(a1->RcuData.ExpediteReporting);
        }
      }
    }
  }
}
