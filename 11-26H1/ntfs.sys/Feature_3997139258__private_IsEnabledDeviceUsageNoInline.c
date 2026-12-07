/*
 * XREFs of Feature_3997139258__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     PageUpdateAnalysis
 * Callees:
 *     Feature_3997139258__private_IsEnabledFallback
 */

__int64 Feature_3997139258__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3997139258__private_featureState & 0x10) != 0 )
  {
    return Feature_3997139258__private_featureState & 1;
  }
  else
  {
    return Feature_3997139258__private_IsEnabledFallback((unsigned int)Feature_3997139258__private_featureState, 3);
  }
}
