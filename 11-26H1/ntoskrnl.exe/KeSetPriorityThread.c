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
  unsigned int v15; // ebx
  char v16; // al
  __int64 v17; // r8
  int IsEnabledNoReportingNoInline; // eax
  int v20; // esi
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF
  struct _SINGLE_LIST_ENTRY v24; // [rsp+70h] [rbp+18h] BYREF

  if ( Thread->Process == (_KPROCESS *)&unk_140FCAF40 )
  {
    return 1;
  }
  v4 = 0;
  v24.Next = 0LL;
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
  v23 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v23);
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
      updated = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)Thread, 0LL);
      v10 = KeGetCurrentPrcb();
      CycleTime = updated;
      SchedulerAssist = (signed __int32 *)v10->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v21 = *SchedulerAssist;
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange(SchedulerAssist, v21 & 0xFFDFFFFF, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v10);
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
    v20 = Thread->BasePriority;
    if ( !IsEnabledNoReportingNoInline )
    {
      goto LABEL_32;
    }
    v20 += Thread->PriorityDecrement & 0xF;
    if ( v20 >= 16 )
    {
      v20 = 15;
    }
    if ( Priority > v20 )
    {
LABEL_32:
      Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      Thread->DecayBoost = Priority - v20;
    }
  }
  v15 = KiComputeThreadPriority(Thread, 0, 0);
  v16 = KiSetPriorityThread((unsigned __int64)Thread, &v24, (unsigned __int64 *)v15);
  Thread->ThreadLock = 0LL;
  LOBYTE(v17) = CurrentIrql;
  if ( v16 )
  {
    v4 = v15;
  }
  KiProcessDeferredReadyList(CurrentPrcb, &v24, v17);
  if ( (WORD2(PerfGlobalGroupMask) & 0x2000) != 0 && v4 )
  {
    EtwTracePriority((__int64)Thread, 0x530u, v8, v4, 0LL);
  }
  return v8;
}
