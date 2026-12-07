/*
 * XREFs of Feature_PDCSuspendResumeNotifications__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PdcPoCurrentPdcPhase
 *     PopPowerAggregatorDisengageModernStandby
 *     PopPowerAggregatorEngageModernStandby
 * Callees:
 *     Feature_PDCSuspendResumeNotifications__private_IsEnabledFallback
 */

__int64 Feature_PDCSuspendResumeNotifications__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_PDCSuspendResumeNotifications__private_featureState & 0x10) != 0 )
  {
    return Feature_PDCSuspendResumeNotifications__private_featureState & 1;
  }
  else
  {
    return Feature_PDCSuspendResumeNotifications__private_IsEnabledFallback(
             (unsigned int)Feature_PDCSuspendResumeNotifications__private_featureState,
             3);
  }
}
