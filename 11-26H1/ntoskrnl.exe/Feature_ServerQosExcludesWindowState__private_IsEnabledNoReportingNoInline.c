/*
 * XREFs of Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline
 * Callers:
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     KiComputeThreadQos
 *     KiDeferredReadySingleThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 *     KiUpdateThreadPriority
 * Callees:
 *     Feature_ServerQosExcludesWindowState__private_IsEnabledFallback
 */

__int64 Feature_ServerQosExcludesWindowState__private_IsEnabledNoReportingNoInline()
{
  if ( (Feature_ServerQosExcludesWindowState__private_featureState & 2) != 0 )
  {
    return Feature_ServerQosExcludesWindowState__private_featureState & 1;
  }
  else
  {
    return Feature_ServerQosExcludesWindowState__private_IsEnabledFallback(
             (unsigned int)Feature_ServerQosExcludesWindowState__private_featureState,
             0);
  }
}
