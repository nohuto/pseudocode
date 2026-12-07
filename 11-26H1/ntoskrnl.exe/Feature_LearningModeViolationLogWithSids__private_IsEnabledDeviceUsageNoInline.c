/*
 * XREFs of Feature_LearningModeViolationLogWithSids__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     SeReportLearningModeViolation
 * Callees:
 *     Feature_LearningModeViolationLogWithSids__private_IsEnabledFallback
 */

__int64 Feature_LearningModeViolationLogWithSids__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_LearningModeViolationLogWithSids__private_featureState & 0x10) != 0 )
  {
    return Feature_LearningModeViolationLogWithSids__private_featureState & 1;
  }
  else
  {
    return Feature_LearningModeViolationLogWithSids__private_IsEnabledFallback(
             (unsigned int)Feature_LearningModeViolationLogWithSids__private_featureState,
             3);
  }
}
