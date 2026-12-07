/*
 * XREFs of PpmPerfApplyProcessorState
 * Callers:
 *     PpmPerfAction
 *     PpmPerfApplyProcessorStates
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PpmContinueTimeAccumulation
 *     PpmEventLegacyProcessorPerfStateChange
 *     PpmEventTraceExpectedUtility
 *     PpmPerfArbitratorApplyProcessorState
 *     PpmScaleIdleStateValues
 */

char __fastcall PpmPerfApplyProcessorState(struct _KPRCB *a1, unsigned __int8 a2)
{
  __int64 p_CheckContext; // r14
  _PROC_PERF_DOMAIN *Domain; // rdi
  bool v5; // r12
  char v6; // r15
  _PROC_PERF_CHECK_CONTEXT *Master; // rcx
  unsigned __int8 v8; // si
  char v9; // bl
  _PROC_PERF_CONSTRAINT *Constraint; // r13
  LARGE_INTEGER PerformanceCounter; // rax
  signed __int32 *SchedulerAssist; // r8
  __int64 v14; // r9
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 v16; // eax
  signed __int32 v17; // ett

  p_CheckContext = (__int64)&a1->PowerState.CheckContext;
  Domain = a1->PowerState.CheckContext.Domain;
  v5 = 0;
  v6 = 1;
  Master = Domain->Master;
  if ( (_PROC_PERF_CHECK_CONTEXT *)p_CheckContext == Master || (v8 = 0, Domain->InitiateAllProcessors) )
  {
    v8 = 1;
  }
  if ( Domain->Coordination != 0xFD && a2 )
  {
    v8 = 1;
  }
  if ( a1 != KeGetCurrentPrcb()
    && ((_PROC_PERF_CHECK_CONTEXT *)p_CheckContext == Master || v8 && Domain->AffinitizeControl) )
  {
    return 0;
  }
  Constraint = a1->PowerState.CheckContext.Constraint;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v9 = PpmContinueTimeAccumulation(a1, PerformanceCounter.QuadPart);
  if ( v9 )
  {
    if ( Constraint->UseQosUpdateLock )
    {
      v5 = KeDisableInterrupts();
      KeAcquireSpinLockAtDpcLevel(&Constraint->QosUpdateLock);
    }
    else
    {
      v6 = 0;
    }
    v9 = PpmPerfArbitratorApplyProcessorState((__int64)a1, v8, a2);
    if ( v6 )
    {
      KxReleaseSpinLock(&Constraint->QosUpdateLock);
      if ( v5 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v16 = *SchedulerAssist;
          do
          {
            v17 = v16;
            v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
          }
          while ( v17 != v16 );
          if ( (v16 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
      }
    }
    if ( v9 )
    {
      if ( (_PROC_PERF_CHECK_CONTEXT *)p_CheckContext == Domain->Master && Domain->DomainPerfControlHandler )
      {
        LOBYTE(v14) = a2;
        LOBYTE(SchedulerAssist) = v8;
        guard_dispatch_icall_no_overrides(Domain->DomainContext, Domain->QosSelection, SchedulerAssist, v14);
      }
      if ( !a2 )
      {
        PpmEventLegacyProcessorPerfStateChange((__int64)a1);
        PpmScaleIdleStateValues((__int64)&a1->PowerState);
        PpmEventTraceExpectedUtility(p_CheckContext);
      }
    }
  }
  return v9;
}
