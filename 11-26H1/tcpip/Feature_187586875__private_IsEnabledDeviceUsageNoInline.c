/*
 * XREFs of Feature_187586875__private_IsEnabledDeviceUsageNoInline @ 0x1401BB418
 * Callers:
 *     ?EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z @ 0x140156FC0 (-EdpWriteLogAndCacheAppInfo@@YAKPEBGW4EDP_APPID_TYPE@@E@Z.c)
 * Callees:
 *     Feature_187586875__private_IsEnabledFallback @ 0x1401BB454 (Feature_187586875__private_IsEnabledFallback.c)
 */

__int64 Feature_187586875__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_187586875__private_featureState & 0x10) != 0 )
    return Feature_187586875__private_featureState & 1;
  else
    return Feature_187586875__private_IsEnabledFallback((unsigned int)Feature_187586875__private_featureState, 3LL);
}
