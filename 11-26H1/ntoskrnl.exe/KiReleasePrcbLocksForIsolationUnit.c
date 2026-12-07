/*
 * XREFs of KiReleasePrcbLocksForIsolationUnit
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     KeDelayExecutionThread
 *     KeQueryTotalCycleTimeThread
 *     KeQueryValuesThread
 *     KeSetSchedulingGroupRankBias
 *     KeTryToFreezeThreadStack
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiAcquireThreadStateLockForWrite
 *     KiAdjustUserIsolationDomainThread
 *     KiChooseTargetProcessor
 *     KiCompleteKernelInit
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiHeteroAttemptPreemptionSwapOnSubNode
 *     KiNormalPriorityReadyScan
 *     KiSatisfyThreadWait
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KiStartForceParkSingleDutyCycleTimerCallback
 *     KiStopForceParkSingleDutyCycleTimerCallback
 *     KiTraceParkingRundown
 *     KiUnparkCurrentProcessor
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall KiReleasePrcbLocksForIsolationUnit(__int64 *a1)
{
  __int64 v1; // rdx
  unsigned __int64 v2; // r8
  unsigned __int64 *v3; // r8
  unsigned __int64 v4; // rax
  __int64 result; // rax
  unsigned __int64 v6; // [rsp+8h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = *a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v6 = v2;
  if ( (v1 & 1) != 0 )
  {
    v4 = *(_QWORD *)(v2 + 36632);
    v3 = (unsigned __int64 *)(v4 + 8);
    LODWORD(v4) = *(unsigned __int8 *)v4;
    if ( !(_BYTE)v4 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    v3 = &v6;
    LODWORD(v4) = 1;
  }
  do
  {
    v4 = (unsigned int)(v4 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(v3[v4] + 48), 0LL);
  }
  while ( (_DWORD)v4 );
LABEL_4:
  result = 0LL;
  *a1 = 0LL;
  return result;
}
