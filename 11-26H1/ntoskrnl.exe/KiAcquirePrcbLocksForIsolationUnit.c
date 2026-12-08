/*
 * XREFs of KiAcquirePrcbLocksForIsolationUnit
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     KeDelayExecutionThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryValuesThread
 *     KeSetSchedulingGroupRankBias
 *     KeSetThreadSchedulerAssist
 *     KeTransitionProcessorParkState
 *     KeTryToFreezeThreadStack
 *     KeUpdateThreadTag
 *     KeYieldExecution
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiAcquireThreadStateLockForWrite
 *     KiAdjustUserIsolationDomainThread
 *     KiAttemptToStealStandbyThread
 *     KiCheckForThreadDispatch
 *     KiCompleteKernelInit
 *     KiDeferGroupSchedulingPreemption
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiIdleSchedule
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiSatisfyThreadWait
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsWithinL0SearchContext
 *     KiSearchForNewThreadsWithinSearchContext
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiSetSystemAffinityThread
 *     KiStartForceParkSingleDutyCycleTimerCallback
 *     KiStopForceParkSingleDutyCycleTimerCallback
 *     KiSwapThread
 *     KiTraceParkingRundown
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     HvlNotifyLongSpinWait
 */

unsigned __int8 *__fastcall KiAcquirePrcbLocksForIsolationUnit(struct _KPRCB *a1, int a2, _QWORD *a3)
{
  unsigned __int8 *result; // rax
  unsigned int v4; // ebp
  unsigned __int8 *v5; // r14
  __int64 v6; // rdi
  __int64 v7; // rbx
  unsigned int v8; // esi
  __int64 i; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  struct _KPRCB *v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = a1;
  result = (unsigned __int8 *)((unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL | a2 & 1);
  *a3 = result;
  if ( !a2 )
  {
    v5 = (unsigned __int8 *)&v12;
    v4 = 1;
    goto LABEL_5;
  }
  if ( a2 == 1 )
  {
    result = &a1->CoreControlBlock->ProcessorCount;
    v4 = *result;
    v5 = result + 8;
  }
  else
  {
    v5 = 0LL;
    v4 = 0;
  }
  if ( v4 )
  {
LABEL_5:
    v6 = 0LL;
    while ( 1 )
    {
      v7 = *(_QWORD *)&v5[8 * v6];
      v8 = 0;
LABEL_7:
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 48), 0LL) )
      {
        break;
      }
      v6 = (unsigned int)(v6 + 1);
      if ( (unsigned int)v6 >= v4 )
      {
        return result;
      }
    }
    while ( 1 )
    {
      if ( (++v8 & HvlLongSpinCountMask) == 0 && (HvlEnlightenments & 0x40) != 0 )
      {
        if ( KeGetCurrentIrql() < 2u || !KeGetCurrentPrcb()->SchedulerAssist )
        {
LABEL_23:
          HvlNotifyLongSpinWait(v8);
          goto LABEL_12;
        }
        for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
        {
          v10 = KiProcessorBlock[i];
          if ( (*(_BYTE *)(v10 + 35) & 1) != 0 )
          {
            v11 = *(_QWORD *)(v10 + 36728);
            if ( !v11 || !*(_BYTE *)(v11 + 65) || !*(_BYTE *)(v11 + 64) )
            {
              goto LABEL_23;
            }
          }
        }
      }
      _mm_pause();
LABEL_12:
      result = *(unsigned __int8 **)(v7 + 48);
      if ( !result )
      {
        goto LABEL_7;
      }
    }
  }
  return result;
}
