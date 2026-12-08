/*
 * XREFs of KeSetPriorityThread
 * Callers:
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     ExRegisterBootDevice
 *     FsRtlWorkerThread
 *     KeBalanceSetManager
 *     KeGenericProcessorCallback
 *     KeSetThreadSchedulerAssist
 *     KeSwapProcessOrStack
 *     KiExecuteDpc
 *     MiAgingThread
 *     MiBalanceSetThread
 *     MiDereferenceSegmentThread
 *     MiMappedPageWriter
 *     MiRebuildLargePagesThread
 *     MiSetIdealProcessorThread
 *     MiTrimmingThread
 *     NtSetInformationThread
 *     PfTSetTraceWorkerPriority
 *     Phase1InitializationDiscard
 *     ViPendingQueuePassiveLevelCompletion
 * Callees:
 *     EtwTracePriority
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     KeYieldProcessorEx
 *     KiAdjustRealtimePriorityFloor
 *     KiComputeThreadPriority
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

KPRIORITY __stdcall KeSetPriorityThread(PKTHREAD Thread, KPRIORITY Priority)
{
  int v4; // r15d
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // r14
  _KTHREAD *CurrentThread; // rsi
  int v8; // ebp
  unsigned __int64 updated; // rax
  struct _KPRCB *v10; // rcx
  volatile unsigned __int64 CycleTime; // rsi
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v13; // rcx
  KPRIORITY BasePriority; // eax
  int v15; // ebx
  char v16; // al
  int IsEnabledNoReportingNoInline; // eax
  int v19; // esi
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  _KSCHEDULING_GROUP_POLICY v22; // [rsp+60h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v23; // [rsp+70h] [rbp+18h] BYREF

  if ( Thread->Process == (_KPROCESS *)&unk_140FCAF40 )
  {
    return 1;
  }
  v4 = 0;
  v23.Next = 0LL;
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
  v22.Value = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v22);
    }
    while ( Thread->ThreadLock );
  }
  v8 = Thread->Priority;
  if ( Priority != v8 )
  {
    if ( Thread != CurrentThread || CurrentPrcb->NestingLevel )
    {
      CycleTime = Thread->CycleTime;
    }
    else
    {
      _disable();
      updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)Thread, 0LL);
      v10 = KeGetCurrentPrcb();
      CycleTime = updated;
      SchedulerAssist = (signed __int32 *)v10->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v20 = *SchedulerAssist;
        do
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange(SchedulerAssist, v20 & 0xFFDFFFFF, v20);
        }
        while ( v21 != v20 );
        if ( (v20 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v10);
        }
      }
      _enable();
    }
    v13 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)Thread);
    if ( (*((_DWORD *)&Thread->0 + 1) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 5u);
    }
    Thread->QuantumTarget = v13;
  }
  BasePriority = Thread->BasePriority;
  Thread->DecayBoost = 0;
  if ( Priority < BasePriority )
  {
    Priority = BasePriority;
  }
  Thread->PriorityDecrement &= 0xF00Fu;
  KiAdjustRealtimePriorityFloor((ULONG_PTR)Thread, Priority);
  if ( Priority < 16 )
  {
    IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
    v19 = Thread->BasePriority;
    if ( !IsEnabledNoReportingNoInline )
    {
      goto LABEL_32;
    }
    v19 += Thread->PriorityDecrement & 0xF;
    if ( v19 >= 16 )
    {
      v19 = 15;
    }
    if ( Priority > v19 )
    {
LABEL_32:
      Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      Thread->DecayBoost = Priority - v19;
    }
  }
  v15 = KiComputeThreadPriority(Thread, 0, 0);
  v16 = KiSetPriorityThread(Thread, &v23, v15);
  Thread->ThreadLock = 0LL;
  if ( v16 )
  {
    v4 = v15;
  }
  KiProcessDeferredReadyList(CurrentPrcb, &v23, CurrentIrql);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 && v4 )
  {
    EtwTracePriority((__int64)Thread, 0x530u, v8, v4, 0LL);
  }
  return v8;
}
