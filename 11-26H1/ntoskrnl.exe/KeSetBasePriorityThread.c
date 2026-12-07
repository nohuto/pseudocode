/*
 * XREFs of KeSetBasePriorityThread
 * Callers:
 *     EtwpCovSampCaptureContextStart
 *     NtSetInformationThread
 *     PfTLoggingWorker
 * Callees:
 *     EtwTracePriority
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     KeYieldProcessorEx
 *     KiAdjustRealtimePriorityFloor
 *     KiComputeThreadPriority
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

LONG __stdcall KeSetBasePriorityThread(PKTHREAD Thread, LONG Increment)
{
  _KPROCESS *Process; // rdi
  unsigned __int8 CurrentIrql; // r13
  struct _KPRCB *CurrentPrcb; // r15
  _KTHREAD *CurrentThread; // r12
  int Saturation; // eax
  int BasePriority; // ecx
  LONG v10; // r14d
  LONG v11; // eax
  int v12; // ecx
  int v13; // edi
  int v14; // ecx
  int v15; // esi
  char v16; // si
  unsigned int v17; // eax
  int Priority; // ecx
  unsigned __int64 updated; // rax
  struct _KPRCB *v20; // rcx
  volatile unsigned __int64 CycleTime; // rsi
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v23; // rcx
  unsigned __int64 *v24; // r8
  _DISPATCHER_HEADER *volatile Queue; // rcx
  int v27; // ecx
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  char v30; // al
  struct _SINGLE_LIST_ENTRY v31[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v32; // [rsp+80h] [rbp+40h] BYREF
  int v33; // [rsp+90h] [rbp+50h] BYREF
  int v34; // [rsp+98h] [rbp+58h]

  Process = Thread->Process;
  v32 = 0;
  if ( Process == (_KPROCESS *)&unk_140FCAF40 )
  {
    return 0;
  }
  v31[0].Next = 0LL;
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
  v33 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&Thread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v33);
    }
    while ( Thread->ThreadLock );
  }
  Saturation = Thread->Saturation;
  BasePriority = Thread->BasePriority;
  v34 = BasePriority;
  if ( (_BYTE)Saturation )
  {
    v10 = 16 * Saturation;
  }
  else
  {
    v10 = BasePriority - Process->BasePriority;
  }
  Thread->Saturation = 0;
  v11 = -Increment;
  if ( Increment > 0 )
  {
    v11 = Increment;
  }
  if ( v11 >= 16 )
  {
    v30 = 1;
    if ( Increment <= 0 )
    {
      v30 = -1;
    }
    Thread->Saturation = v30;
  }
  v12 = Process->BasePriority;
  v13 = Increment + v12;
  v33 = Increment + v12;
  if ( (char)v12 >= 16 )
  {
    v16 = 0;
    if ( v13 >= 16 )
    {
      if ( v13 > 31 )
      {
        v13 = 31;
        v33 = 31;
      }
    }
    else
    {
      v13 = 16;
      v33 = 16;
    }
  }
  else
  {
    if ( v13 >= 16 )
    {
      v13 = 15;
      v33 = 15;
    }
    else
    {
      if ( v13 <= 0 )
      {
        v13 = 1;
      }
      v33 = v13;
    }
    if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
    {
      v14 = v13 + (Thread->PriorityDecrement & 0xF);
      if ( v14 >= 16 )
      {
        v14 = 15;
      }
      v15 = v14 + Thread->DecayBoost;
      v32 = v15;
      if ( v15 >= 16 )
      {
        LOBYTE(v15) = 15;
        v32 = 15;
      }
      v16 = v15 - v14;
    }
    else
    {
      v27 = v13 + Thread->DecayBoost;
      v32 = v27;
      if ( v27 >= 16 )
      {
        LOBYTE(v27) = 15;
        v32 = 15;
      }
      v16 = v27 - v13;
    }
  }
  KiSetBasePriorityAndClearDecrement((__int64)Thread, &v33);
  KiAdjustRealtimePriorityFloor((ULONG_PTR)Thread, v13);
  Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
  Thread->DecayBoost = v16;
  v17 = KiComputeThreadPriority(Thread, 0, 0);
  Priority = Thread->Priority;
  v32 = v17;
  if ( v17 != Priority )
  {
    if ( Thread != CurrentThread || CurrentPrcb->NestingLevel )
    {
      CycleTime = Thread->CycleTime;
    }
    else
    {
      _disable();
      updated = KiUpdateTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)Thread, 0LL);
      v20 = KeGetCurrentPrcb();
      CycleTime = updated;
      SchedulerAssist = (signed __int32 *)v20->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v28 = *SchedulerAssist;
        do
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange(SchedulerAssist, v28 & 0xFFDFFFFF, v28);
        }
        while ( v29 != v28 );
        if ( (v28 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v20);
        }
      }
      _enable();
    }
    v23 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((__int64)Thread);
    if ( (*((_DWORD *)&Thread->0 + 1) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 5u);
    }
    v24 = (unsigned __int64 *)v32;
    Thread->QuantumTarget = v23;
    KiSetPriorityThread((unsigned __int64)Thread, v31, v24);
  }
  Queue = Thread->Queue;
  if ( Queue && (Queue->Type & 0x7F) == 0x15 )
  {
    KiPriQueueThreadPriorityChanged(&Queue->Lock, (__int64)Thread);
  }
  else
  {
    Thread->ThreadLock = 0LL;
  }
  KiProcessDeferredReadyList(CurrentPrcb, v31, CurrentIrql);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 )
  {
    EtwTracePriority((__int64)Thread, 0x531u, v34, v13, &v32);
  }
  return v10;
}
