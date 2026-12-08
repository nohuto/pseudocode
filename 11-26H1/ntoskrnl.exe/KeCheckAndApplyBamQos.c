/*
 * XREFs of KeCheckAndApplyBamQos
 * Callers:
 *     KeSetThreadSchedulerAssist
 *     KeUpdateThreadTag
 *     KiQuantumEnd
 *     PspUpdateContainerImpersonation
 *     SwapContext
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiAcquireSpinLockInstrumented
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetClockTimer
 *     KiSetVirtualHeteroClockIntervalRequest
 *     KxWaitForSpinLockAndAcquire
 *     PpmEventVpQosChange
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KeCheckAndApplyBamQos(struct _KPRCB *a1, __int64 a2)
{
  bool v3; // al
  __int64 v4; // r8
  __int64 v5; // r14
  _KPRCBFLAG v6; // ebp
  int v7; // ebp
  _PROC_PERF_CONSTRAINT *Constraint; // rsi
  char v9; // r12
  bool v10; // r13
  int QosEquivalencyMask; // eax
  bool v12; // zf
  char v13; // r15
  int v14; // eax
  int v15; // edx
  unsigned __int8 CurrentIrql; // di
  ULONGLONG InterruptTimePrecise; // rax
  struct _KPRCB *v18; // rcx
  signed __int32 *v19; // r8
  LARGE_INTEGER v20; // rax
  unsigned __int64 v21; // r9
  unsigned __int64 QuadPart; // r10
  unsigned __int64 v23; // rax
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  char v30; // cl
  char v31; // [rsp+40h] [rbp-88h] BYREF
  bool v32; // [rsp+41h] [rbp-87h]
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+50h] [rbp-78h] BYREF
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+70h] [rbp-58h]
  __int64 v36; // [rsp+78h] [rbp-50h]
  char *v37; // [rsp+80h] [rbp-48h]
  __int64 v38; // [rsp+88h] [rbp-40h]
  __int64 retaddr; // [rsp+C8h] [rbp+0h]

  if ( !KeHeteroSystemQos )
  {
    return;
  }
  v3 = KeDisableInterrupts();
  v5 = *(unsigned __int8 *)(v4 + 516);
  v6.PrcbFlags = (volatile int)a1->PrcbFlags;
  v32 = v3;
  if ( (_DWORD)v5 == LOBYTE(v6.PrcbFlags) )
  {
    goto LABEL_34;
  }
  v7 = v6.PrcbFlags & 0x100;
  if ( (_DWORD)v5 == a1->PowerState.RequestedQosClass )
  {
    goto LABEL_19;
  }
  Constraint = a1->PowerState.CheckContext.Constraint;
  v9 = 0;
  v10 = 0;
  if ( Constraint && Constraint->UseQosUpdateLock )
  {
    v9 = 1;
    v10 = KeDisableInterrupts();
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&Constraint->QosUpdateLock, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&Constraint->QosUpdateLock);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&Constraint->QosUpdateLock);
    }
  }
  QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
  if ( _bittest(&QosEquivalencyMask, v5) )
  {
    goto LABEL_11;
  }
  v20 = KeQueryPerformanceCounter(0LL);
  v21 = v20.QuadPart - a1->PowerState.LastQosTransitionTime;
  QuadPart = v20.QuadPart;
  if ( !PpmPerfQosHysteresis[7 * v5 + (int)a1->PowerState.RequestedQosClass]
    || v21 >= a1->PowerState.QosTransitionHysteresis
    || a1->PowerState.LongPriorQosPeriod )
  {
    v23 = 2 * a1->PowerState.QosTransitionHysteresis;
    a1->PowerState.LastQosTransitionTime = QuadPart;
    a1->PowerState.LongPriorQosPeriod = v21 >= v23;
LABEL_11:
    v12 = PpmPerfVmQosSupported == 0;
    v13 = 1;
    a1->PowerState.RequestedQosClass = v5;
    if ( v12 )
    {
      PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
    }
    else
    {
      a1->PowerState.ResolvedQosClass = v5;
      PpmHvSetVirtualProcessorQos(a1, v5);
      PpmEventVpQosChange(a1);
    }
    LOBYTE(a1->PrcbFlags.PrcbFlags) = v5;
    goto LABEL_14;
  }
  v13 = 0;
LABEL_14:
  if ( v9 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)&Constraint->QosUpdateLock, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Constraint->QosUpdateLock, retaddr);
    }
    if ( v10 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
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
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  if ( !v13 )
  {
    a1->PrcbFlagsReserved |= 0x100u;
    v14 = 256;
    v15 = 256;
    goto LABEL_20;
  }
LABEL_19:
  a1->PrcbFlagsReserved &= ~0x100u;
  v14 = 0;
  v15 = 0;
LABEL_20:
  if ( (v7 != 0) == (v14 != 0) )
  {
    goto LABEL_34;
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v15) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
    }
    if ( (a1->PrcbFlagsReserved & 0x100) != 0 )
    {
      if ( KiQosHysteresisTimerPeriod )
      {
        if ( KiClockTimerReducePreciseTimeQueries )
        {
          InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
        }
        else
        {
          InterruptTimePrecise = 0LL;
        }
        KiSetClockTimer(a1, InterruptTimePrecise, -(__int64)(unsigned int)KiQosHysteresisTimerPeriod, 0, 6, 0, 1);
      }
    }
    else
    {
      a1->ClockTimerState.ClockTimerEntries[6].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E06F48 > 5 )
      {
        PerformanceCounter.LowPart = 6;
        p_PerformanceCounter = &PerformanceCounter;
        v36 = 4LL;
        v37 = &v31;
        v31 = 0;
        v38 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F48,
          (unsigned __int8 *)byte_14004A7D8,
          0LL,
          0LL,
          4u,
          &v34);
      }
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    goto LABEL_34;
  }
  if ( v15 )
  {
    if ( _InterlockedIncrement(&KiPendingVirtualHeteroRequest) != 1 )
    {
      goto LABEL_34;
    }
    if ( a1->ClockOwner )
    {
      v30 = 0;
LABEL_63:
      KiSetVirtualHeteroClockIntervalRequest(v30);
      goto LABEL_34;
    }
    goto LABEL_66;
  }
  if ( _InterlockedExchangeAdd(&KiPendingVirtualHeteroRequest, 0xFFFFFFFF) == 1 )
  {
    if ( a1->ClockOwner )
    {
      v30 = 1;
      goto LABEL_63;
    }
LABEL_66:
    if ( !qword_140F28078 )
    {
      word_140F28042 = KiClockTimerOwner + 2048;
    }
    KiInsertQueueDpc((ULONG_PTR)&KiSetVirtualHeteroClockIntervalRequestDpc, 0LL, 0LL, 0LL, 0);
  }
LABEL_34:
  if ( v32 )
  {
    v18 = KeGetCurrentPrcb();
    v19 = (signed __int32 *)v18->SchedulerAssist;
    if ( v19 )
    {
      _m_prefetchw(v19);
      v26 = *v19;
      do
      {
        v27 = v26;
        v26 = _InterlockedCompareExchange(v19, v26 & 0xFFDFFFFF, v26);
      }
      while ( v27 != v26 );
      if ( (v26 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v18);
      }
    }
    _enable();
  }
}
