/*
 * XREFs of KeBoostPriorityThread
 * Callers:
 *     ExpCreateWorkerThread
 *     NtSetInformationProcess
 * Callees:
 *     EtwTracePriority
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     KeYieldProcessorEx
 *     KiComputeThreadPriority
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

void __fastcall KeBoostPriorityThread(struct _KTHREAD *a1, int a2)
{
  int v4; // esi
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // rbp
  struct _KTHREAD *CurrentThread; // r12
  int Priority; // r13d
  int IsEnabledNoReportingNoInline; // eax
  int BasePriority; // ecx
  int v11; // edi
  char v12; // di
  int v13; // r14d
  unsigned __int64 updated; // rax
  struct _KPRCB *v15; // rcx
  volatile unsigned __int64 CycleTime; // rdi
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  unsigned __int64 v20; // rcx
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v22; // [rsp+80h] [rbp+18h] BYREF

  if ( a1->Process != (_KPROCESS *)&unk_140FCAF40 )
  {
    v22.Next = 0LL;
    v4 = 0;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v21 = 0;
    CurrentThread = CurrentPrcb->CurrentThread;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v21);
      }
      while ( a1->ThreadLock );
    }
    Priority = a1->Priority;
    if ( a2 > a1->DecayBoost && a1->Priority < 16 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      BasePriority = a1->BasePriority;
      if ( IsEnabledNoReportingNoInline )
      {
        BasePriority += a1->PriorityDecrement & 0xF;
        if ( BasePriority >= 16 )
        {
          BasePriority = 15;
        }
      }
      v11 = BasePriority + a2;
      if ( v11 >= 16 )
      {
        LOBYTE(v11) = 15;
      }
      v12 = v11 - BasePriority;
      Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      a1->DecayBoost = v12;
      v13 = KiComputeThreadPriority(a1, 0, 0);
      if ( v13 > Priority )
      {
        if ( a1 != CurrentThread || CurrentPrcb->NestingLevel )
        {
          CycleTime = a1->CycleTime;
        }
        else
        {
          _disable();
          updated = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)a1, 0LL);
          v15 = KeGetCurrentPrcb();
          CycleTime = updated;
          SchedulerAssist = (signed __int32 *)v15->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v18 = *SchedulerAssist;
            do
            {
              v19 = v18;
              v18 = _InterlockedCompareExchange(SchedulerAssist, v18 & 0xFFDFFFFF, v18);
            }
            while ( v19 != v18 );
            if ( (v18 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v15);
            }
          }
          _enable();
        }
        v20 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)a1);
        if ( (*((_DWORD *)&a1->0 + 1) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 5u);
        }
        a1->QuantumTarget = v20;
        KiSetPriorityThread((unsigned __int64)a1, &v22, (unsigned __int64 *)(unsigned int)v13);
        v4 = v13;
      }
    }
    a1->ThreadLock = 0LL;
    KiProcessDeferredReadyList(CurrentPrcb, &v22, CurrentIrql);
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 && v4 )
    {
      EtwTracePriority((__int64)a1, 0x530u, Priority, v4, 0LL);
    }
  }
}
