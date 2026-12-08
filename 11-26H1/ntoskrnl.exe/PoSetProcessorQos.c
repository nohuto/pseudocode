/*
 * XREFs of PoSetProcessorQos
 * Callers:
 *     KiCheckForPendingQosUpdate
 * Callees:
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiAcquireSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForSpinLockAndAcquire
 *     PpmEventVpQosChange
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 */

__int64 __fastcall PoSetProcessorQos(struct _KPRCB *a1, int a2)
{
  __int64 v2; // rdi
  unsigned __int8 v4; // bp
  _PROC_PERF_CONSTRAINT *Constraint; // rsi
  bool v6; // r14
  char v7; // r15
  bool v8; // al
  volatile signed __int32 *p_QosUpdateLock; // rcx
  int QosEquivalencyMask; // eax
  bool v11; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v14; // r8
  unsigned __int64 QuadPart; // r9
  unsigned __int64 v16; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  v4 = 1;
  if ( a2 == a1->PowerState.RequestedQosClass )
  {
    return 1LL;
  }
  Constraint = a1->PowerState.CheckContext.Constraint;
  v6 = 0;
  v7 = 0;
  if ( Constraint && Constraint->UseQosUpdateLock )
  {
    v7 = 1;
    v8 = KeDisableInterrupts();
    p_QosUpdateLock = (volatile signed __int32 *)&Constraint->QosUpdateLock;
    v6 = v8;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(p_QosUpdateLock, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(p_QosUpdateLock);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented(p_QosUpdateLock);
    }
  }
  QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
  if ( !_bittest(&QosEquivalencyMask, v2) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v14 = PerformanceCounter.QuadPart - a1->PowerState.LastQosTransitionTime;
    QuadPart = PerformanceCounter.QuadPart;
    if ( PpmPerfQosHysteresis[7 * v2 + (int)a1->PowerState.RequestedQosClass]
      && v14 < a1->PowerState.QosTransitionHysteresis
      && !a1->PowerState.LongPriorQosPeriod )
    {
      v4 = 0;
      goto LABEL_11;
    }
    v16 = 2 * a1->PowerState.QosTransitionHysteresis;
    a1->PowerState.LastQosTransitionTime = QuadPart;
    a1->PowerState.LongPriorQosPeriod = v14 >= v16;
  }
  v11 = PpmPerfVmQosSupported == 0;
  a1->PowerState.RequestedQosClass = v2;
  if ( v11 )
  {
    PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
  }
  else
  {
    a1->PowerState.ResolvedQosClass = v2;
    PpmHvSetVirtualProcessorQos(a1, v2);
    PpmEventVpQosChange(a1);
  }
  LOBYTE(a1->PrcbFlags.PrcbFlags) = v2;
LABEL_11:
  if ( v7 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)&Constraint->QosUpdateLock, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&Constraint->QosUpdateLock, retaddr);
    }
    if ( v6 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v19 = *SchedulerAssist;
        do
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange(SchedulerAssist, v19 & 0xFFDFFFFF, v19);
        }
        while ( v20 != v19 );
        if ( (v19 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return v4;
}
