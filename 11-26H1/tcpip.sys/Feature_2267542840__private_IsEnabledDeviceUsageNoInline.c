/*
 * XREFs of Feature_2267542840__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     EQoSpLookupAppName
 * Callees:
 *     Feature_2267542840__private_IsEnabledFallback
 */

__int64 Feature_2267542840__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2267542840__private_featureState & 0x10) != 0 )
  {
    return Feature_2267542840__private_featureState & 1;
  }
  else
  {
    return Feature_2267542840__private_IsEnabledFallback((unsigned int)Feature_2267542840__private_featureState, 3);
  }
}
