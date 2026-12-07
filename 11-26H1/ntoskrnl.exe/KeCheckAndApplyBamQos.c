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

void __fastcall KeCheckAndApplyBamQos(__int64 a1)
{
  bool v2; // al
  __int64 v3; // r8
  __int64 v4; // r14
  int v5; // ebp
  int v6; // ebp
  __int64 v7; // rsi
  char v8; // r12
  bool v9; // r13
  int v10; // eax
  bool v11; // zf
  char v12; // r15
  int v13; // eax
  int v14; // edx
  unsigned __int8 CurrentIrql; // di
  ULONGLONG InterruptTimePrecise; // rax
  struct _KPRCB *v17; // rcx
  signed __int32 *v18; // r8
  LARGE_INTEGER v19; // rax
  unsigned __int64 v20; // r9
  LARGE_INTEGER v21; // r10
  unsigned __int64 v22; // rax
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v25; // eax
  signed __int32 v26; // ett
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  char v29; // cl
  char v30; // [rsp+40h] [rbp-88h] BYREF
  bool v31; // [rsp+41h] [rbp-87h]
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v33; // [rsp+50h] [rbp-78h] BYREF
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+70h] [rbp-58h]
  __int64 v35; // [rsp+78h] [rbp-50h]
  char *v36; // [rsp+80h] [rbp-48h]
  __int64 v37; // [rsp+88h] [rbp-40h]
  __int64 retaddr; // [rsp+C8h] [rbp+0h]

  if ( !KeHeteroSystemQos )
  {
    return;
  }
  v2 = KeDisableInterrupts();
  v4 = *(unsigned __int8 *)(v3 + 516);
  v5 = *(_DWORD *)(a1 + 236);
  v31 = v2;
  if ( (_DWORD)v4 == (unsigned __int8)v5 )
  {
    goto LABEL_34;
  }
  v6 = v5 & 0x100;
  if ( (_DWORD)v4 == *(_DWORD *)(a1 + 35544) )
  {
    goto LABEL_19;
  }
  v7 = *(_QWORD *)(a1 + 35400);
  v8 = 0;
  v9 = 0;
  if ( v7 && *(_BYTE *)(v7 + 169) )
  {
    v8 = 1;
    v9 = KeDisableInterrupts();
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 176), 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(v7 + 176));
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)(v7 + 176));
    }
  }
  v10 = *(unsigned __int16 *)(a1 + 35552);
  if ( _bittest(&v10, v4) )
  {
    goto LABEL_11;
  }
  v19 = KeQueryPerformanceCounter(0LL);
  v20 = v19.QuadPart - *(_QWORD *)(a1 + 35528);
  v21 = v19;
  if ( !PpmPerfQosHysteresis[7 * v4 + *(int *)(a1 + 35544)] || v20 >= *(_QWORD *)(a1 + 35536) || *(_BYTE *)(a1 + 35494) )
  {
    v22 = 2LL * *(_QWORD *)(a1 + 35536);
    *(LARGE_INTEGER *)(a1 + 35528) = v21;
    *(_BYTE *)(a1 + 35494) = v20 >= v22;
LABEL_11:
    v11 = PpmPerfVmQosSupported == 0;
    v12 = 1;
    *(_DWORD *)(a1 + 35544) = v4;
    if ( v11 )
    {
      PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
    }
    else
    {
      *(_DWORD *)(a1 + 35548) = v4;
      PpmHvSetVirtualProcessorQos(a1, v4);
      PpmEventVpQosChange(a1);
    }
    *(_BYTE *)(a1 + 236) = v4;
    goto LABEL_14;
  }
  v12 = 0;
LABEL_14:
  if ( v8 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v7 + 176), 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v7 + 176), retaddr);
    }
    if ( v9 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v27 = *SchedulerAssist;
        do
        {
          v28 = v27;
          v27 = _InterlockedCompareExchange(SchedulerAssist, v27 & 0xFFDFFFFF, v27);
        }
        while ( v28 != v27 );
        if ( (v27 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  if ( !v12 )
  {
    *(_DWORD *)(a1 + 236) |= 0x100u;
    v13 = 256;
    v14 = 256;
    goto LABEL_20;
  }
LABEL_19:
  *(_DWORD *)(a1 + 236) &= ~0x100u;
  v13 = 0;
  v14 = 0;
LABEL_20:
  if ( (v6 != 0) == (v13 != 0) )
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
      LOBYTE(v14) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
    }
    if ( (*(_DWORD *)(a1 + 236) & 0x100) != 0 )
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
      *(_BYTE *)(a1 + 38596) &= ~1u;
      if ( (unsigned int)dword_140E06F48 > 5 )
      {
        PerformanceCounter.LowPart = 6;
        p_PerformanceCounter = &PerformanceCounter;
        v35 = 4LL;
        v36 = &v30;
        v30 = 0;
        v37 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F48,
          (unsigned __int8 *)byte_14004A7D8,
          0LL,
          0LL,
          4u,
          &v33);
      }
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    goto LABEL_34;
  }
  if ( v14 )
  {
    if ( _InterlockedIncrement(&KiPendingVirtualHeteroRequest) != 1 )
    {
      goto LABEL_34;
    }
    if ( *(_BYTE *)(a1 + 33) )
    {
      v29 = 0;
LABEL_63:
      KiSetVirtualHeteroClockIntervalRequest(v29);
      goto LABEL_34;
    }
    goto LABEL_66;
  }
  if ( _InterlockedExchangeAdd(&KiPendingVirtualHeteroRequest, 0xFFFFFFFF) == 1 )
  {
    if ( *(_BYTE *)(a1 + 33) )
    {
      v29 = 1;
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
  if ( v31 )
  {
    v17 = KeGetCurrentPrcb();
    v18 = (signed __int32 *)v17->SchedulerAssist;
    if ( v18 )
    {
      _m_prefetchw(v18);
      v25 = *v18;
      do
      {
        v26 = v25;
        v25 = _InterlockedCompareExchange(v18, v25 & 0xFFDFFFFF, v25);
      }
      while ( v26 != v25 );
      if ( (v25 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v17);
      }
    }
    _enable();
  }
}
