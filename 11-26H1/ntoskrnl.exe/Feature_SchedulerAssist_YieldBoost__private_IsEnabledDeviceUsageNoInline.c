/*
 * XREFs of Feature_SchedulerAssist_YieldBoost__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KiInitializeVelocity
 * Callees:
 *     Feature_SchedulerAssist_YieldBoost__private_IsEnabledFallback
 */

__int64 Feature_SchedulerAssist_YieldBoost__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SchedulerAssist_YieldBoost__private_featureState & 0x10) != 0 )
  {
    return Feature_SchedulerAssist_YieldBoost__private_featureState & 1;
  }
  else
  {
    return Feature_SchedulerAssist_YieldBoost__private_IsEnabledFallback(
             (unsigned int)Feature_SchedulerAssist_YieldBoost__private_featureState,
             3);
  }
}
