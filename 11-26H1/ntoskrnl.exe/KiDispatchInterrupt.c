/*
 * XREFs of KiDispatchInterrupt
 * Callers:
 *     KiDpcInterruptBypass
 *     KiDpcInterruptDispatchTrap
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeIsUserVaAccessAllowed
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiCaptureTotalCyclesCurrentThread
 *     KiDeferGroupSchedulingPreemption
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapStacksAndRetireDpcList
 */

void __fastcall KiDispatchInterrupt(char a1, __int64 a2)
{
  __int16 v2; // r8
  unsigned __int64 v3; // rax
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbp
  struct _KPRCB *v6; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KTHREAD *v8; // rdx
  unsigned int v9; // edi
  _KTHREAD *NextThread; // rbx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdx
  unsigned __int64 GroupSetMember; // rcx
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  __int64 v14; // rdx
  char IsUserVaAccessAllowed; // di
  __int64 v16; // r8
  struct _KTHREAD *v17; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v18; // r8
  __int64 i; // rcx
  __int64 v20; // rdx
  __int64 v21; // r9
  _LIST_ENTRY *p_ActiveScbList; // rcx
  struct _LIST_ENTRY *Blink; // r8
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  unsigned __int64 v26; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v2 = *(_WORD *)(a2 + 368);
    v3 = *(_QWORD *)(a2 + 360);
    if ( v2 == 51 )
    {
      if ( v3 > qword_140FC25B8 && v3 <= qword_140FC25A8 )
      {
        *(_QWORD *)(a2 + 360) = qword_140FC25B8;
      }
    }
    else if ( v2 == 16
           && v3 > (unsigned __int64)ExpInterlockedPopEntrySListResume
           && v3 <= (unsigned __int64)&ExpInterlockedPopEntrySListEnd )
    {
      *(_QWORD *)(a2 + 48) |= 0x10000uLL;
    }
  }
  _disable();
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  *(_BYTE *)(CurrentThread + 390) = a1;
  if ( (CurrentPrcb->DpcRequestSummary & 0xBF) != 0 )
  {
    KiSwapStacksAndRetireDpcList(CurrentPrcb, (__int64)CurrentPrcb->DpcStack);
  }
  v6 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v6->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v24 = *SchedulerAssist;
    do
    {
      v25 = v24;
      v24 = _InterlockedCompareExchange(SchedulerAssist, v24 & 0xFFDFFFFF, v24);
    }
    while ( v25 != v24 );
    if ( (v24 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v6);
    }
  }
  _enable();
  if ( CurrentPrcb->QuantumEnd )
  {
    CurrentPrcb->QuantumEnd = 0;
    KiQuantumEnd();
    return;
  }
  if ( CurrentPrcb->NextThread
    && ((*(_BYTE *)(CurrentThread + 2) & 4) == 0 || !KiDeferGroupSchedulingPreemption(CurrentThread, CurrentPrcb)) )
  {
    KiCaptureTotalCyclesCurrentThread(CurrentPrcb, CurrentThread);
    KiRcuCheckQuiescent(CurrentPrcb);
    KiAbProcessPreContextSwitch((struct _KLOCK_ENTRY *)CurrentThread, v8);
    v26 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
    v9 = 0;
LABEL_11:
    if ( !_interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
    {
      NextThread = CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      CurrentPrcb->CurrentThread = NextThread;
      if ( NextThread->WaitBlockFill6[68] == 1 )
      {
        NextThread->ReadyTime += SharedUserData.TickCount.LowPart - NextThread->WaitBlock[2].SpareLong;
      }
      NextThread->WaitBlockFill6[68] = 2;
      SchedulerSubNode = CurrentPrcb->SchedulerSubNode;
      GroupSetMember = CurrentPrcb->GroupSetMember;
      if ( (SchedulerSubNode->StealableStandbyThreads & GroupSetMember) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->StealableStandbyThreads, ~GroupSetMember);
      }
      SchedulingGroup = NextThread->SchedulingGroup;
      if ( SchedulingGroup )
      {
        v14 = (__int64)SchedulingGroup + CurrentPrcb->ScbOffset;
        if ( v14 )
        {
          if ( (*(_WORD *)(v14 + 128) & 0x200) == 0 )
          {
            p_ActiveScbList = &CurrentPrcb->ActiveScbList;
            while ( (*(_WORD *)(v14 + 128) & 0x200) == 0 )
            {
              Blink = p_ActiveScbList->Blink;
              if ( Blink->Flink != p_ActiveScbList )
              {
                __fastfail(3u);
              }
              *(_QWORD *)(v14 + 88) = p_ActiveScbList;
              *(_QWORD *)(v14 + 96) = Blink;
              Blink->Flink = (struct _LIST_ENTRY *)(v14 + 88);
              p_ActiveScbList->Blink = (struct _LIST_ENTRY *)(v14 + 88);
              p_ActiveScbList = (_LIST_ENTRY *)(v14 + 88);
              *(_WORD *)(v14 + 128) = *(_WORD *)(v14 + 128) & 0xF1FF | 0x200;
              v14 = *(_QWORD *)(v14 + 440);
              if ( !v14 )
              {
                break;
              }
              ++*(_QWORD *)(v14 + 416);
            }
          }
        }
      }
      *(_BYTE *)(CurrentThread + 643) = 31;
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v26, (__int64 *)CurrentThread, 0);
      IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
      if ( KeSmapEnabled )
      {
        __asm { stac }
      }
      LOBYTE(v16) = 1;
      ((void (__fastcall *)(__int64, _KTHREAD *, __int64))KiSwapContext)(CurrentThread, NextThread, v16);
      if ( !IsUserVaAccessAllowed && KeSmapEnabled )
      {
        __asm { clac }
      }
      KiAbProcessPostContextSwitch(CurrentThread, v17, v18);
      return;
    }
    while ( 1 )
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_38:
          HvlNotifyLongSpinWait(v9);
          goto LABEL_14;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v20 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v20 + 35) & 1) != 0 )
          {
            v21 = *(_QWORD *)(v20 + 36728);
            if ( !v21 || !*(_BYTE *)(v21 + 65) || !*(_BYTE *)(v21 + 64) )
            {
              goto LABEL_38;
            }
          }
        }
      }
      _mm_pause();
LABEL_14:
      if ( !CurrentPrcb->PrcbLock )
      {
        goto LABEL_11;
      }
    }
  }
}
