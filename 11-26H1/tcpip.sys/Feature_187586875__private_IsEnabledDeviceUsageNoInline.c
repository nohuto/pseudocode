/*
 * XREFs of Feature_187586875__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z
 * Callees:
 *     Feature_187586875__private_IsEnabledFallback
 */

__int64 Feature_187586875__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_187586875__private_featureState & 0x10) != 0 )
  {
    return Feature_187586875__private_featureState & 1;
  }
  else
  {
    return Feature_187586875__private_IsEnabledFallback((unsigned int)Feature_187586875__private_featureState, 3);
  }
}
