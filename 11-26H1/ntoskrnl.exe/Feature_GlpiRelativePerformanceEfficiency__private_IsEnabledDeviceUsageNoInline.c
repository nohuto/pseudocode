/*
 * XREFs of Feature_GlpiRelativePerformanceEfficiency__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     KeConfigureHeteroProcessors
 *     KeQueryLogicalProcessorRelationship
 * Callees:
 *     Feature_GlpiRelativePerformanceEfficiency__private_IsEnabledFallback
 */

__int64 Feature_GlpiRelativePerformanceEfficiency__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_GlpiRelativePerformanceEfficiency__private_featureState & 0x10) != 0 )
  {
    return Feature_GlpiRelativePerformanceEfficiency__private_featureState & 1;
  }
  else
  {
    return Feature_GlpiRelativePerformanceEfficiency__private_IsEnabledFallback(
             (unsigned int)Feature_GlpiRelativePerformanceEfficiency__private_featureState,
             3LL);
  }
}
