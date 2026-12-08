/*
 * XREFs of KiCheckWaitNext
 * Callers:
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 * Callees:
 *     KeDisableInterrupts
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuFlushCompleted
 *     KiRcuReportQuiescentState
 *     KiRemoveSystemWorkPriorityKick
 *     KiSrcuFlushCompleted
 *     KiSrcuReportQuiescent
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiCheckWaitNext(struct _KTHREAD *a1, __int64 a2, char a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v9; // ebx
  struct _KPRCB *CurrentPrcb; // rdi
  volatile unsigned __int64 InterruptTimeBias; // rax
  ULONGLONG InterruptTimePrecise; // rcx
  ULONGLONG v14; // rcx
  _DWORD *v15; // rax
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 *v17; // rcx
  bool v18; // al
  _LIST_ENTRY *AwaitingCompletion; // r12
  bool v20; // r8
  _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v22; // rcx
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v24; // rax
  struct _KPRCB *v25; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *v27; // rcx
  signed __int32 *v28; // r8
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  bool v31; // r8
  struct _KPRCB *v32; // rcx
  signed __int32 *v33; // r8
  signed __int32 v34; // eax
  signed __int32 v35; // ett
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  signed __int32 v38[18]; // [rsp+0h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+8h] BYREF

  if ( _bittestandreset((signed __int32 *)&a1->116, 2u) )
  {
    v9 = (2 * _bittestandreset((signed __int32 *)&a1->116, 0x10u)) | 1;
  }
  else
  {
    v9 = 0;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    a1->WaitIrql = CurrentIrql;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->NestingLevel <= 1u )
  {
    if ( CurrentPrcb->RcuData.AwaitingCompletion )
    {
      v18 = KeDisableInterrupts();
      AwaitingCompletion = CurrentPrcb->RcuData.AwaitingCompletion;
      v20 = v18;
      if ( AwaitingCompletion )
      {
        Flink = AwaitingCompletion->Flink;
        if ( AwaitingCompletion[-1].Blink )
        {
          if ( AwaitingCompletion != Flink )
          {
            CurrentPrcb->RcuData.AwaitingCompletion = Flink;
          }
        }
        else
        {
          if ( Flink == AwaitingCompletion )
          {
            CurrentPrcb->RcuData.AwaitingCompletion = 0LL;
          }
          else
          {
            CurrentPrcb->RcuData.AwaitingCompletion = Flink;
            v22 = AwaitingCompletion->Flink;
            if ( AwaitingCompletion->Flink->Blink != AwaitingCompletion
              || (Blink = AwaitingCompletion->Blink, Blink->Flink != AwaitingCompletion) )
            {
              __fastfail(3u);
            }
            Blink->Flink = v22;
            v22->Blink = Blink;
          }
          v24 = AwaitingCompletion[3].Flink;
          AwaitingCompletion->Flink = 0LL;
          AwaitingCompletion[1].Flink = v24[3].Blink;
        }
        if ( v20 )
        {
          v25 = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)v25->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v29 = *SchedulerAssist;
            do
            {
              v30 = v29;
              v29 = _InterlockedCompareExchange(SchedulerAssist, v29 & 0xFFDFFFFF, v29);
            }
            while ( v30 != v29 );
            if ( (v29 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v25);
            }
          }
          _enable();
        }
        if ( (unsigned int)KiSrcuReportQuiescent((__int64)&AwaitingCompletion[-1].Blink, (__int64)CurrentPrcb) )
        {
          KiSrcuFlushCompleted((__int64 *)AwaitingCompletion[3].Flink, 0);
        }
      }
      else if ( v18 )
      {
        v27 = KeGetCurrentPrcb();
        v28 = (signed __int32 *)v27->SchedulerAssist;
        if ( v28 )
        {
          _m_prefetchw(v28);
          v34 = *v28;
          do
          {
            v35 = v34;
            v34 = _InterlockedCompareExchange(v28, v34 & 0xFFDFFFFF, v34);
          }
          while ( v35 != v34 );
          if ( (v34 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v27);
          }
        }
        _enable();
      }
    }
    if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
    {
      v31 = KeDisableInterrupts();
      if ( CurrentPrcb->RcuData.GracePeriodNeeded && !CurrentPrcb->RcuData.NestingLevel )
      {
        CurrentPrcb->RcuData.GracePeriodNeeded = 0;
        _InterlockedOr(v38, 0);
        CurrentPrcb->RcuData.GraceSequenceQuiescent = qword_140F16428;
      }
      if ( v31 )
      {
        v32 = KeGetCurrentPrcb();
        v33 = (signed __int32 *)v32->SchedulerAssist;
        if ( v33 )
        {
          _m_prefetchw(v33);
          v36 = *v33;
          do
          {
            v37 = v36;
            v36 = _InterlockedCompareExchange(v33, v36 & 0xFFDFFFFF, v36);
          }
          while ( v37 != v36 );
          if ( (v36 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v32);
          }
        }
        _enable();
      }
    }
    if ( CurrentPrcb->RcuData.GraceSequenceQuiescent != CurrentPrcb->RcuData.GraceSequenceReported )
    {
      v17 = (unsigned __int64 *)((char *)&KiRcuData + 32 * CurrentPrcb->Number);
      if ( (*(_QWORD *)(v17[1] + 48) & *v17) == 0 )
      {
        if ( (unsigned int)KiRcuReportQuiescentState(v17, CurrentPrcb->RcuData.GraceSequenceQuiescent, 0) )
        {
          KiRcuFlushCompleted(CurrentPrcb->RcuData.ExpediteReporting);
        }
      }
    }
  }
  if ( a2 )
  {
    if ( *(int *)(a2 + 4) < 0 )
    {
      if ( a3 )
      {
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        InterruptTimeBias = SharedUserData.InterruptTimeBias;
      }
      else
      {
        InterruptTimeBias = SharedUserData.InterruptTimeBias;
        InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v14 = InterruptTimePrecise - InterruptTimeBias;
      v15 = a5;
      *a4 = v14 - *(_QWORD *)a2 - a1->RelativeTimerBias;
      *v15 = 2;
    }
    else
    {
      *a4 = *(_QWORD *)a2;
      *a5 = 1;
    }
  }
  else
  {
    *a5 = 0;
  }
  return v9;
}
