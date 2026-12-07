/*
 * XREFs of KiInitializeVelocity
 * Callers:
 *     KeInitSystem
 * Callees:
 *     Feature_AvoidSmtGroupings__private_IsEnabledDeviceUsageNoInline
 *     Feature_DisableQosGroupingForMediumQos__private_IsEnabledDeviceUsageNoInline
 *     Feature_HaltOnAddress_Barrier__private_ReportDeviceUsage
 *     Feature_HaltOnAddress_IpiLevel__private_IsEnabledDeviceUsageNoInline
 *     Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage
 *     Feature_QueueReadyThreadRecheckPriority__private_IsEnabledDeviceUsageNoInline
 *     Feature_SchedulerAssist_YieldBoost__private_IsEnabledDeviceUsageNoInline
 *     Feature_SharedReadyQueueLock__private_IsEnabledDeviceUsageNoInline
 *     Feature_ShortThreadQuantum__private_IsEnabledDeviceUsageNoInline
 */

__int64 KiInitializeVelocity()
{
  __int64 result; // rax

  Feature_HaltOnAddress_QueuedSpinLock__private_ReportDeviceUsage();
  KiVelocityFlags |= 0x10000u;
  Feature_HaltOnAddress_Barrier__private_ReportDeviceUsage();
  KiVelocityFlags |= 0x20000u;
  if ( (unsigned int)Feature_ShortThreadQuantum__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x40000u;
  }
  if ( (unsigned int)Feature_HaltOnAddress_IpiLevel__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x80000u;
  }
  if ( (unsigned int)Feature_SchedulerAssist_YieldBoost__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x100000u;
  }
  if ( (unsigned int)Feature_SharedReadyQueueLock__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x200000u;
  }
  if ( (unsigned int)Feature_QueueReadyThreadRecheckPriority__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x400000u;
  }
  if ( (unsigned int)Feature_AvoidSmtGroupings__private_IsEnabledDeviceUsageNoInline() )
  {
    KiVelocityFlags |= 0x800000u;
  }
  result = Feature_DisableQosGroupingForMediumQos__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    KiDisableMediumQosGrouping = 1;
  }
  return result;
}
