/*
 * XREFs of TpSetTimerEx
 * Callers:
 *     RtlCreateTimer
 *     RtlDeleteTimer
 *     RtlpHpGCTimerSchedule
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhContextFree
 *     RtlpHpLfhContextUpdateFreeCommitCount
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDecBlockCounts
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpVsCommitLimitCheck
 *     RtlpWnfSetRetryTimer
 *     RtlUpdateTimer
 *     TpSetTimer
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlpAcquireSRWLockExclusiveContended
 *     RtlReleaseSRWLockExclusive
 *     TpIsTimerSet
 *     TppETWTimerCancelled
 *     TppPHExtractMin
 *     TppRaiseInvalidParameter
 *     TppSetTimer
 *     TppUpdateSubQueueTimer
 */

NTSTATUS TpSetTimerEx(PTP_TIMER Timer, PLARGE_INTEGER DueTime, ULONG Period, ULONG WindowLength)
{
  ULONG v4; // r13d
  volatile int Flags; // eax
  bool v8; // si
  _RTL_SRWLOCK *p_Lock; // rdi
  _QWORD *SchedulerSharedDataSlot; // rcx
  _TP_POOL *Pool; // r15
  _RTL_SRWLOCK *v12; // r12
  __int64 i; // rax
  unsigned __int8 TimerStatus; // r14
  char v15; // r15
  NTSTATUS v16; // r14d
  char v18; // r12
  __int64 v19; // r13
  __int64 v20; // r13
  _BYTE *v21; // rcx
  $A7B5A0AD1D6B5F8F6AA8C84BD4A926D5 *Value; // rcx
  __int64 v23; // r9
  _RTL_SRWLOCK *v24; // r9
  _LIST_ENTRY *Flink; // rax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *p_Children; // rdx
  _LIST_ENTRY *v28; // r8
  _TPP_PH_LINKS *p_WindowStartLinks; // r11
  __int64 v30; // r8
  _RTL_SRWLOCK *v31; // r8
  _LIST_ENTRY *v32; // rax
  _LIST_ENTRY *v33; // rcx
  _LIST_ENTRY *v34; // rcx
  _LIST_ENTRY *v35; // rdx
  _LIST_ENTRY *v36; // rax
  _LIST_ENTRY *v37; // rax
  _TPP_ITE_WAITER *First; // rax
  _TPP_ITE_WAITER *v39; // rdx
  __int128 v40; // [rsp+30h] [rbp-48h] BYREF

  v4 = WindowLength;
  if ( Timer )
  {
    if ( !Timer->WaitTimer )
    {
      Flags = Timer->Work.CleanupGroupMember.Flags;
      if ( (Flags & 0x10000) == 0
        && (Flags & 0x20000) == 0
        && (__int64 (__fastcall **)(PVOID))Timer->Work.CleanupGroupMember.VFuncs == &TppTimerpCleanupGroupMemberVFuncs
        && !NtCurrentPeb()->Ldr->ShutdownInProgress )
      {
        v8 = DueTime != 0LL;
        p_Lock = &Timer->Lock;
        SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
        Pool = Timer->Work.CleanupGroupMember.Pool;
        v12 = &Pool->TimerQueue.Lock;
        if ( SchedulerSharedDataSlot )
        {
          for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
          {
            if ( !SchedulerSharedDataSlot[i] )
            {
              SchedulerSharedDataSlot[i] = p_Lock;
              break;
            }
          }
        }
        if ( _interlockedbittestandset64((volatile signed __int32 *)p_Lock, 0LL) )
        {
          RtlpAcquireSRWLockExclusiveContended((volatile signed __int64 *)&Timer->Lock, (__int64)DueTime);
        }
        TimerStatus = Timer->TimerStatus;
        v40 = 0LL;
        if ( (TimerStatus & 1) == 0 )
        {
          Timer->DueTime = 0LL;
          if ( !DueTime )
          {
            RtlReleaseSRWLockExclusive(&Timer->Lock);
          }
          v15 = 0;
          v16 = 0;
LABEL_16:
          if ( DueTime && Timer->BlockInsert )
          {
            RtlReleaseSRWLockExclusive(&Timer->Lock);
            v8 = 0;
          }
          if ( v15 )
          {
            if ( !v8 )
            {
              if ( _InterlockedExchangeAdd(&Timer->Work.CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
              {
                Timer->Work.CleanupGroupMember.VFuncs->Free(&Timer->Work.CleanupGroupMember);
              }
              return v16;
            }
          }
          else
          {
            if ( !v8 )
            {
              return v16;
            }
            if ( TpIsTimerSet(Timer) )
            {
LABEL_23:
              RtlReleaseSRWLockExclusive(&Timer->Lock);
              return v16;
            }
            _InterlockedIncrement(&Timer->Work.CleanupGroupMember.Refcount.Refcount);
          }
          TppSetTimer((__int64)Timer, v12, (__int64 *)DueTime, Period, v4);
          goto LABEL_23;
        }
        v18 = TimerStatus & 2;
        v19 = 120LL;
        if ( (TimerStatus & 2) == 0 )
        {
          v19 = 240LL;
        }
        v20 = (__int64)Pool + v19;
        if ( RtlGetCurrentServiceSessionId() )
        {
          v21 = (char *)NtCurrentPeb()->SharedData + 556;
        }
        else
        {
          v21 = (_BYTE *)(&SharedUserData + 902);
        }
        if ( *v21 )
        {
          TppETWTimerCancelled(v20, (__int64)Timer);
        }
        RtlAcquireSRWLockExclusive(&Pool->TimerQueue.Lock);
        if ( Timer->Inserted )
        {
          Value = &Timer->248;
          v23 = 136LL;
          if ( !v18 )
          {
            v23 = 256LL;
          }
          v24 = (_RTL_SRWLOCK *)((char *)Pool + v23);
          if ( Value == ($A7B5A0AD1D6B5F8F6AA8C84BD4A926D5 *)v24->Value )
          {
            Value = ($A7B5A0AD1D6B5F8F6AA8C84BD4A926D5 *)v24->Value;
          }
          else
          {
            Flink = Value->WindowEndLinks.Siblings.Flink;
            if ( ($A7B5A0AD1D6B5F8F6AA8C84BD4A926D5 *)Value->WindowEndLinks.Siblings.Flink->Blink != Value
              || (Blink = Timer->WindowEndLinks.Siblings.Blink,
                  ($A7B5A0AD1D6B5F8F6AA8C84BD4A926D5 *)Blink->Flink != Value)
              || (Blink->Flink = Flink,
                  Flink->Blink = Blink,
                  p_Children = &Timer->WindowEndLinks.Children,
                  Timer->WindowEndLinks.Siblings.Blink = &Value->WindowEndLinks.Siblings,
                  Value->WindowEndLinks.Siblings.Flink = &Value->WindowEndLinks.Siblings,
                  v28 = Timer->WindowEndLinks.Children.Flink,
                  v28->Blink != &Timer->ExpirationLinks + 1) )
            {
LABEL_48:
              __fastfail(3u);
            }
            v37 = (_LIST_ENTRY *)v24->Value;
            v37->Flink = v28;
            v37->Blink = p_Children;
            v28->Blink = v37;
            p_Children->Flink = v37;
            v24->Value = (unsigned __int64)Value;
          }
          Value->WindowEndLinks.Key = 0LL;
          TppPHExtractMin(v24);
          p_WindowStartLinks = &Timer->WindowStartLinks;
          v30 = 128LL;
          if ( !v18 )
          {
            v30 = 248LL;
          }
          v31 = (_RTL_SRWLOCK *)((char *)Pool + v30);
          if ( p_WindowStartLinks == (_TPP_PH_LINKS *)v31->Value )
          {
            p_WindowStartLinks = (_TPP_PH_LINKS *)v31->Value;
          }
          else
          {
            v32 = p_WindowStartLinks->Siblings.Flink;
            if ( (_TPP_PH_LINKS *)p_WindowStartLinks->Siblings.Flink->Blink != p_WindowStartLinks )
            {
              goto LABEL_48;
            }
            v33 = Timer->WindowStartLinks.Siblings.Blink;
            if ( (_TPP_PH_LINKS *)v33->Flink != p_WindowStartLinks )
            {
              goto LABEL_48;
            }
            v33->Flink = v32;
            v32->Blink = v33;
            v34 = &Timer->WindowStartLinks.Children;
            Timer->WindowStartLinks.Siblings.Blink = &p_WindowStartLinks->Siblings;
            p_WindowStartLinks->Siblings.Flink = &p_WindowStartLinks->Siblings;
            v35 = Timer->WindowStartLinks.Children.Flink;
            if ( v35->Blink != &Timer->WindowStartLinks.Children )
            {
              goto LABEL_48;
            }
            v36 = (_LIST_ENTRY *)v31->Value;
            v36->Flink = v35;
            v36->Blink = v34;
            v35->Blink = v36;
            v34->Flink = v36;
            v31->Value = (unsigned __int64)p_WindowStartLinks;
          }
          p_WindowStartLinks->Key = 0LL;
          TppPHExtractMin(v31);
          TppUpdateSubQueueTimer(v20, (TimerStatus & 2) != 0);
          v12 = &Pool->TimerQueue.Lock;
          Timer->Inserted = 0;
          RtlReleaseSRWLockExclusive(&Pool->TimerQueue.Lock);
          Timer->Period = 0;
          Timer->DueTime = 0LL;
          Timer->TimerStatus = 0;
          if ( !DueTime )
          {
            RtlReleaseSRWLockExclusive(&Timer->Lock);
          }
          v15 = 1;
          v16 = STATUS_WAIT_1;
        }
        else
        {
          v12 = &Pool->TimerQueue.Lock;
          RtlReleaseSRWLockExclusive(&Pool->TimerQueue.Lock);
          Timer->TimerStatus |= 4u;
          *((_QWORD *)&v40 + 1) = NtCurrentTeb()->ClientId.UniqueThread;
          _m_prefetchw(&Timer->CancelIte);
          First = Timer->CancelIte.First;
          do
          {
            v39 = First;
            *(_QWORD *)&v40 = First;
            First = (_TPP_ITE_WAITER *)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)&Timer->CancelIte,
                                         (signed __int64)&v40,
                                         (signed __int64)First);
          }
          while ( First != v39 );
          RtlReleaseSRWLockExclusive(&Timer->Lock);
          NtWaitForAlertByThreadId(&Timer->CancelIte, 0LL);
          if ( DueTime )
          {
            RtlAcquireSRWLockExclusive(&Timer->Lock);
          }
          v15 = 0;
          v16 = 0;
        }
        v4 = WindowLength;
        goto LABEL_16;
      }
    }
  }
  if ( DueTime || !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  return 0;
}
