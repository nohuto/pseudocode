/*
 * XREFs of Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopInitializeHeteroProcessors
 *     PpmHeteroComputeRelativePerformance
 *     PpmHeteroInitializeIntelWpsSupport
 *     PpmHeteroNormalizedUtilityToUtility
 *     PpmHeteroReinitializeWpsProcessors
 *     PpmHeteroUpdateHgsConfiguration
 *     PpmHeteroUtilityToNormalizedUtility
 *     PpmPerfRecordUtility
 * Callees:
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledFallback
 */

__int64 Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_WpsDynamicScalingFactor__private_featureState & 0x10) != 0 )
  {
    return Feature_WpsDynamicScalingFactor__private_featureState & 1;
  }
  else
  {
    return Feature_WpsDynamicScalingFactor__private_IsEnabledFallback(
             (unsigned int)Feature_WpsDynamicScalingFactor__private_featureState,
             3LL);
  }
}
