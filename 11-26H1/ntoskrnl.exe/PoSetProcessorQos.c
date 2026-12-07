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

__int64 __fastcall PoSetProcessorQos(__int64 a1, int a2)
{
  __int64 v2; // rdi
  unsigned __int8 v4; // bp
  __int64 v5; // rsi
  bool v6; // r14
  char v7; // r15
  bool v8; // al
  volatile signed __int32 *v9; // rcx
  int v10; // eax
  bool v11; // zf
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned __int64 v14; // r8
  LARGE_INTEGER v15; // r9
  unsigned __int64 v16; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  v4 = 1;
  if ( a2 == *(_DWORD *)(a1 + 35544) )
  {
    return 1LL;
  }
  v5 = *(_QWORD *)(a1 + 35400);
  v6 = 0;
  v7 = 0;
  if ( v5 && *(_BYTE *)(v5 + 169) )
  {
    v7 = 1;
    v8 = KeDisableInterrupts();
    v9 = (volatile signed __int32 *)(v5 + 176);
    v6 = v8;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v9, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v9);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented(v9);
    }
  }
  v10 = *(unsigned __int16 *)(a1 + 35552);
  if ( !_bittest(&v10, v2) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v14 = PerformanceCounter.QuadPart - *(_QWORD *)(a1 + 35528);
    v15 = PerformanceCounter;
    if ( PpmPerfQosHysteresis[7 * v2 + *(int *)(a1 + 35544)] && v14 < *(_QWORD *)(a1 + 35536) && !*(_BYTE *)(a1 + 35494) )
    {
      v4 = 0;
      goto LABEL_11;
    }
    v16 = 2LL * *(_QWORD *)(a1 + 35536);
    *(LARGE_INTEGER *)(a1 + 35528) = v15;
    *(_BYTE *)(a1 + 35494) = v14 >= v16;
  }
  v11 = PpmPerfVmQosSupported == 0;
  *(_DWORD *)(a1 + 35544) = v2;
  if ( v11 )
  {
    PpmPerfArbitratorApplyProcessorState(a1, 1u, 0);
  }
  else
  {
    *(_DWORD *)(a1 + 35548) = v2;
    PpmHvSetVirtualProcessorQos(a1, v2);
    PpmEventVpQosChange(a1);
  }
  *(_BYTE *)(a1 + 236) = v2;
LABEL_11:
  if ( v7 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v5 + 176), 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(v5 + 176), retaddr);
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
