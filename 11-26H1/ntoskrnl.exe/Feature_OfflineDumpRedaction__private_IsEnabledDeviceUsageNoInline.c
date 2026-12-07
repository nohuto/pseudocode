/*
 * XREFs of Feature_OfflineDumpRedaction__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     HvlpInitializeHvCrashdump
 * Callees:
 *     Feature_OfflineDumpRedaction__private_IsEnabledFallback
 */

__int64 Feature_OfflineDumpRedaction__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_OfflineDumpRedaction__private_featureState & 0x10) != 0 )
  {
    return Feature_OfflineDumpRedaction__private_featureState & 1;
  }
  else
  {
    return Feature_OfflineDumpRedaction__private_IsEnabledFallback(
             (unsigned int)Feature_OfflineDumpRedaction__private_featureState,
             3);
  }
}
