/*
 * XREFs of KiCheckForPendingQosUpdate
 * Callers:
 *     KiUpdateRunTime
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KeDisableInterrupts
 *     KeQueryPerformanceCounter
 *     KeUpdatePendingQosRequest
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     PoSetProcessorQos
 *     PpmEventVpQosChange
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 */

void __fastcall KiCheckForPendingQosUpdate(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  int v2; // edi
  _KPRCBFLAG v3; // eax
  bool v4; // al
  __int64 v5; // r9
  __int64 v6; // r15
  int v7; // r14d
  _PROC_PERF_CONSTRAINT *Constraint; // rbp
  char v9; // r12
  int QosEquivalencyMask; // ecx
  bool v11; // zf
  char v12; // r13
  struct _KPRCB *v13; // rcx
  signed __int32 *v14; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v16; // r9
  LARGE_INTEGER v17; // r10
  unsigned __int64 v18; // rax
  bool v19; // al
  int v20; // r8d
  unsigned int PrcbFlagsReserved; // edx
  bool v22; // si
  signed __int32 *v23; // r8
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  struct _KPRCB *v26; // rcx
  signed __int32 *SchedulerAssist; // r8
  char v28; // al
  signed __int32 v29; // ett
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  bool v33; // [rsp+60h] [rbp+8h]
  bool v34; // [rsp+68h] [rbp+10h]

  CurrentPrcb = KeGetCurrentPrcb();
  v2 = 256;
  v3.PrcbFlags = (volatile int)CurrentPrcb->PrcbFlags;
  if ( (v3.PrcbFlags & 0x100) == 0 )
  {
    if ( !KeHeteroSystemQos || *(unsigned __int8 *)(a1 + 516) == LOBYTE(v3.PrcbFlags) )
    {
      return;
    }
    v4 = KeDisableInterrupts();
    v6 = *(unsigned __int8 *)(v5 + 516);
    v34 = v4;
    if ( (_DWORD)v6 == (unsigned __int8)CurrentPrcb->PrcbFlags.PrcbFlags )
    {
      goto LABEL_22;
    }
    v7 = CurrentPrcb->PrcbFlagsReserved & 0x100;
    if ( (_DWORD)v6 == CurrentPrcb->PowerState.RequestedQosClass )
    {
      goto LABEL_19;
    }
    Constraint = CurrentPrcb->PowerState.CheckContext.Constraint;
    v9 = 0;
    v33 = 0;
    if ( Constraint && Constraint->UseQosUpdateLock )
    {
      v9 = 1;
      v33 = KeDisableInterrupts();
      KeAcquireSpinLockAtDpcLevel(&Constraint->QosUpdateLock);
    }
    QosEquivalencyMask = CurrentPrcb->PowerState.QosEquivalencyMask;
    if ( !_bittest(&QosEquivalencyMask, v6) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v16 = PerformanceCounter.QuadPart - CurrentPrcb->PowerState.LastQosTransitionTime;
      v17 = PerformanceCounter;
      if ( PpmPerfQosHysteresis[7 * v6 + (int)CurrentPrcb->PowerState.RequestedQosClass]
        && v16 < CurrentPrcb->PowerState.QosTransitionHysteresis
        && !CurrentPrcb->PowerState.LongPriorQosPeriod )
      {
        v12 = 0;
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
          if ( v33 )
          {
            v26 = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)v26->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v30 = *SchedulerAssist;
              do
              {
                v31 = v30;
                v30 = _InterlockedCompareExchange(SchedulerAssist, v30 & 0xFFDFFFFF, v30);
              }
              while ( v31 != v30 );
              if ( (v30 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v26);
              }
            }
            _enable();
          }
        }
        if ( !v12 )
        {
          CurrentPrcb->PrcbFlagsReserved |= 0x100u;
LABEL_20:
          if ( (v7 != 0) != (v2 != 0) )
          {
            KeUpdatePendingQosRequest((__int64)CurrentPrcb);
          }
LABEL_22:
          if ( v34 )
          {
            v13 = KeGetCurrentPrcb();
            v14 = (signed __int32 *)v13->SchedulerAssist;
            if ( !v14 )
            {
LABEL_24:
              _enable();
              return;
            }
            _m_prefetchw(v14);
            v24 = *v14;
            do
            {
              v29 = v24;
              v24 = _InterlockedCompareExchange(v14, v24 & 0xFFDFFFFF, v24);
            }
            while ( v29 != v24 );
LABEL_46:
            if ( (v24 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v13);
            }
            goto LABEL_24;
          }
          return;
        }
LABEL_19:
        CurrentPrcb->PrcbFlagsReserved &= ~0x100u;
        v2 = 0;
        goto LABEL_20;
      }
      v18 = 2 * CurrentPrcb->PowerState.QosTransitionHysteresis;
      CurrentPrcb->PowerState.LastQosTransitionTime = v17.QuadPart;
      CurrentPrcb->PowerState.LongPriorQosPeriod = v16 >= v18;
    }
    v11 = PpmPerfVmQosSupported == 0;
    v12 = 1;
    CurrentPrcb->PowerState.RequestedQosClass = v6;
    if ( v11 )
    {
      PpmPerfArbitratorApplyProcessorState((__int64)CurrentPrcb, 1u, 0);
    }
    else
    {
      CurrentPrcb->PowerState.ResolvedQosClass = v6;
      PpmHvSetVirtualProcessorQos((__int64)CurrentPrcb, v6);
      PpmEventVpQosChange((__int64)CurrentPrcb);
    }
    LOBYTE(CurrentPrcb->PrcbFlags.PrcbFlags) = v6;
    goto LABEL_14;
  }
  v19 = KeDisableInterrupts();
  PrcbFlagsReserved = CurrentPrcb->PrcbFlagsReserved;
  v22 = v19;
  if ( v20 == (unsigned __int8)PrcbFlagsReserved
    || (v28 = PoSetProcessorQos((__int64)CurrentPrcb, v20), PrcbFlagsReserved = CurrentPrcb->PrcbFlagsReserved, v28) )
  {
    PrcbFlagsReserved &= ~0x100u;
    CurrentPrcb->PrcbFlagsReserved = PrcbFlagsReserved;
  }
  if ( (PrcbFlagsReserved & 0x100) == 0 )
  {
    KeUpdatePendingQosRequest((__int64)CurrentPrcb);
  }
  if ( v22 )
  {
    v13 = KeGetCurrentPrcb();
    v23 = (signed __int32 *)v13->SchedulerAssist;
    if ( !v23 )
    {
      goto LABEL_24;
    }
    _m_prefetchw(v23);
    v24 = *v23;
    do
    {
      v25 = v24;
      v24 = _InterlockedCompareExchange(v23, v24 & 0xFFDFFFFF, v24);
    }
    while ( v25 != v24 );
    goto LABEL_46;
  }
}
