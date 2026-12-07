/*
 * XREFs of Feature_LearningModeTraceService__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ApiSetpIsFeatureEnabled
 * Callees:
 *     Feature_LearningModeTraceService__private_IsEnabledFallback
 */

__int64 Feature_LearningModeTraceService__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LearningModeTraceService__private_featureState & 0x10) != 0 )
  {
    return Feature_LearningModeTraceService__private_featureState & 1;
  }
  else
  {
    return Feature_LearningModeTraceService__private_IsEnabledFallback(
             (unsigned int)Feature_LearningModeTraceService__private_featureState,
             3);
  }
}
