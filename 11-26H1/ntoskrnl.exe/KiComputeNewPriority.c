/*
 * XREFs of KiComputeNewPriority
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 * Callees:
 *     ?KiComputeNewPriorityNonStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     ?KiComputeNewPriorityStacking@@YAJPEAU_KTHREAD@@CE@Z
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 */

__int64 __fastcall KiComputeNewPriority(struct _KTHREAD *a1, __int64 a2, char a3)
{
  __int64 v5; // rdx

  if ( (unsigned int)Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline() )
  {
    return KiComputeNewPriorityStacking(a1, v5, a3);
  }
  else
  {
    return KiComputeNewPriorityNonStacking(a1, v5, a3);
  }
}
