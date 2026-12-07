/*
 * XREFs of Feature_3833581881__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     AnalysisPass
 * Callees:
 *     Feature_3833581881__private_IsEnabledFallback
 */

__int64 Feature_3833581881__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3833581881__private_featureState & 0x10) != 0 )
  {
    return Feature_3833581881__private_featureState & 1;
  }
  else
  {
    return Feature_3833581881__private_IsEnabledFallback((unsigned int)Feature_3833581881__private_featureState, 3);
  }
}
