/*
 * XREFs of Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?KiAbpThreadUnboostCpuPriority@AutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     KeAdjustPriorityFloor
 *     KeBoostPriorityThread
 *     KeDelayExecutionThread
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityThread
 *     KeYieldExecution
 *     KiClearPriorityFloor
 *     KiComputeNewPriority
 *     KiComputeThreadPriority
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiPerformWaitDeferredWork
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiSatisfyThreadWait
 *     KiSetForegroundBoost
 *     KiWakePriQueueWaiter
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 * Callees:
 *     Feature_StackingDecayBoosts__private_IsEnabledFallback
 */

__int64 Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_StackingDecayBoosts__private_featureState & 2) != 0 )
  {
    return Feature_StackingDecayBoosts__private_featureState & 1;
  }
  else
  {
    return Feature_StackingDecayBoosts__private_IsEnabledFallback(
             (unsigned int)Feature_StackingDecayBoosts__private_featureState,
             0LL);
  }
}
