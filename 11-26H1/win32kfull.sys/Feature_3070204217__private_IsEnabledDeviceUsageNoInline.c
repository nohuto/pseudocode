/*
 * XREFs of Feature_3070204217__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtGdiGetUFIPathname
 * Callees:
 *     Feature_3070204217__private_IsEnabledFallback
 */

__int64 Feature_3070204217__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3070204217__private_featureState & 0x10) != 0 )
  {
    return Feature_3070204217__private_featureState & 1;
  }
  else
  {
    return Feature_3070204217__private_IsEnabledFallback((unsigned int)Feature_3070204217__private_featureState, 3);
  }
}
