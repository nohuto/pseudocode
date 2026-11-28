/*
 * XREFs of Feature_2267542840__private_IsEnabledDeviceUsageNoInline @ 0x140182174
 * Callers:
 *     EQoSpLookupAppName @ 0x140180FF0 (EQoSpLookupAppName.c)
 * Callees:
 *     Feature_2267542840__private_IsEnabledFallback @ 0x1401821B0 (Feature_2267542840__private_IsEnabledFallback.c)
 */

__int64 Feature_2267542840__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2267542840__private_featureState & 0x10) != 0 )
    return Feature_2267542840__private_featureState & 1;
  else
    return Feature_2267542840__private_IsEnabledFallback((unsigned int)Feature_2267542840__private_featureState, 3LL);
}
