/*
 * XREFs of KiFlushSoftwareInterruptBatch
 * Callers:
 *     ?KiAbpDeferredProcessingWorker@AutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?KiAbpThreadUnboostCpuPriority@AutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeDelayExecutionThread
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityBoost
 *     KeYieldExecution
 *     KiAbProcessPreContextSwitch
 *     KiAdjustCoreIsolationReasonThread
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadyThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiInswapAndReadyThread
 *     KiParkCurrentProcessor
 *     KiProcessDeferredReadyList
 *     KiProcessThreadWaitList
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiReadyOutSwappedThreads
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSatisfyThreadWait
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiSoftParkElectionDpcRoutine
 *     KiUpdateGlobalCpuSetConfiguration
 *     PopFxActivateComponent
 *     PspRevertContainerImpersonation
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptSendIpi
 *     KeRemoveProcessorAffinityEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 *     PoInitiateProcessorWake
 */

__int64 __fastcall KiFlushSoftwareInterruptBatch(_KSOFTWARE_INTERRUPT_BATCH *a1)
{
  __int64 result; // rax
  unsigned __int8 Level; // r8
  unsigned int v4; // edx
  struct _KPRCB *CurrentPrcb; // rax
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r14
  unsigned int v7; // edi
  struct _KPRCB *v8; // rax
  int Count; // edx
  unsigned __int16 i; // cx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // r14
  __int64 v14; // rax
  unsigned __int8 CurrentIrql; // r15
  unsigned int Number; // edi
  char v17; // r13
  unsigned __int64 v18; // r14
  unsigned __int16 v19; // r12
  unsigned __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // [rsp+2Ch] [rbp-DCh]
  unsigned int v23; // [rsp+30h] [rbp-D8h]
  _BYTE v24[20]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v26[33]; // [rsp+60h] [rbp-A8h] BYREF

  result = a1->TargetType;
  if ( (_BYTE)result )
  {
    if ( (_BYTE)result == 1 )
    {
      Level = a1->Level;
      v4 = 31;
      CurrentPrcb = KeGetCurrentPrcb();
      *(_DWORD *)&v24[8] = a1->SingleTargetIndex;
      *(_QWORD *)v24 = 6LL;
      *(_QWORD *)&v24[12] = 0LL;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      if ( Level != 1 )
      {
        v4 = 47;
      }
      result = HalpInterruptSendIpi((__int64)v24, v4);
      goto LABEL_6;
    }
    p_MultipleTargetAffinity = &a1->MultipleTargetAffinity;
    v7 = 31;
    if ( a1->Level != 1 )
    {
      v7 = 47;
    }
    v8 = KeGetCurrentPrcb();
    v23 = v7;
    *(_OWORD *)v24 = 0LL;
    ++v8->SynchCounters.IpiSendSoftwareInterruptCount;
    *(_DWORD *)&v24[16] = 0;
    memset_0(v26, 0, 0x100uLL);
    v25 = 2097153LL;
    result = (__int64)memset_0(v26, 0, 0x100uLL);
    if ( p_MultipleTargetAffinity )
    {
      Count = p_MultipleTargetAffinity->Count;
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned __int16)Count )
        {
          goto LABEL_6;
        }
        result = i;
        if ( a1->MultipleTargetAffinity.Bitmap[i] )
        {
          break;
        }
      }
      v11 = WORD1(v25);
      v12 = 0;
      HIDWORD(v25) = 0;
      v13 = WORD1(v25);
      if ( (unsigned __int16)Count <= WORD1(v25) )
      {
        v13 = Count;
      }
      LOWORD(v25) = v13;
      if ( v13 )
      {
        memmove(v26, &a1->MultipleTargetAffinity.8, 8LL * v13);
        v11 = WORD1(v25);
        v12 = v13;
      }
      if ( v12 < v11 )
      {
        do
        {
          v14 = v12++;
          v26[v14] = 0LL;
        }
        while ( v12 < WORD1(v25) );
      }
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(Count) = 15;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, Count);
      }
      Number = KeGetPcr()->Prcb.Number;
      v17 = 0;
      v18 = v26[0];
      v19 = 0;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( !v18 )
          {
            if ( ++v19 >= (unsigned __int16)v25 )
            {
              if ( v17 )
              {
                *(_DWORD *)v24 = 2;
                *(_QWORD *)&v24[8] = &v25;
                HalpInterruptSendIpi((__int64)v24, v23);
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
              }
              result = CurrentIrql;
              __writecr8(CurrentIrql);
              goto LABEL_6;
            }
            v18 = v26[v19];
          }
          _BitScanForward64(&v20, v18);
          v18 &= ~(1LL << v20);
          v21 = *((unsigned int *)qword_140F27D28 + 64 * v19 + (unsigned __int8)v20);
          v22 = v21;
          if ( (_DWORD)v21 != Number )
          {
            break;
          }
LABEL_34:
          v17 = 1;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(HalpInterruptProcessorPcr + 8 * v21) + 228LL) & 1) != 0 )
        {
          if ( PoInitiateProcessorWake(v21) )
          {
            goto LABEL_34;
          }
          KeRemoveProcessorAffinityEx((unsigned __int16 *)&v25, v22);
        }
        else
        {
          v17 = 1;
        }
      }
    }
LABEL_6:
    if ( a1->TargetType == 2 )
    {
      *(_QWORD *)&a1->MultipleTargetAffinity.Count = 2097153LL;
      result = (__int64)memset_0(&a1->MultipleTargetAffinity.8, 0, sizeof(a1->MultipleTargetAffinity.8));
    }
    a1->TargetType = 0;
    a1->SingleTargetIndex = 0xFFFF;
  }
  return result;
}
