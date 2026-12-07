/*
 * XREFs of Feature_AcDisengageInputSuppression__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PopEvaluateInputSuppressionRequired
 * Callees:
 *     Feature_AcDisengageInputSuppression__private_IsEnabledFallback
 */

__int64 Feature_AcDisengageInputSuppression__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_AcDisengageInputSuppression__private_featureState & 0x10) != 0 )
  {
    return Feature_AcDisengageInputSuppression__private_featureState & 1;
  }
  else
  {
    return Feature_AcDisengageInputSuppression__private_IsEnabledFallback(
             (unsigned int)Feature_AcDisengageInputSuppression__private_featureState,
             3);
  }
}
