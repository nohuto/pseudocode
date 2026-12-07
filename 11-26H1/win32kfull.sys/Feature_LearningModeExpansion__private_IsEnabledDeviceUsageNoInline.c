/*
 * XREFs of Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtUserGetDCEx
 * Callees:
 *     Feature_LearningModeExpansion__private_IsEnabledFallback
 */

__int64 Feature_LearningModeExpansion__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LearningModeExpansion__private_featureState & 0x10) != 0 )
  {
    return Feature_LearningModeExpansion__private_featureState & 1;
  }
  else
  {
    return Feature_LearningModeExpansion__private_IsEnabledFallback(
             (unsigned int)Feature_LearningModeExpansion__private_featureState,
             3);
  }
}
