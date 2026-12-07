/*
 * XREFs of Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?KiCanLocalReadyThreadBeScheduledToRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@PEAU_KPRCB@@PEAU_KSHARED_READY_QUEUE@@PEAU_KSCB@@@Z
 *     KeCalculateProcessDefaultQos
 *     KiComputeThreadQos
 *     KiDeferredReadySingleThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 *     KiUpdateThreadPriority
 * Callees:
 *     Feature_DisableSystemThreadsQosPolicy__private_IsEnabledFallback
 */

__int64 Feature_DisableSystemThreadsQosPolicy__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_DisableSystemThreadsQosPolicy__private_featureState & 0x10) != 0 )
  {
    return Feature_DisableSystemThreadsQosPolicy__private_featureState & 1;
  }
  else
  {
    return Feature_DisableSystemThreadsQosPolicy__private_IsEnabledFallback(
             (unsigned int)Feature_DisableSystemThreadsQosPolicy__private_featureState,
             3LL);
  }
}
