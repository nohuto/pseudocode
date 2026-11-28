/*
 * XREFs of Feature_3228981562__private_IsEnabledDeviceUsageNoInline @ 0x140046D90
 * Callers:
 *     NtfsDeleteEa @ 0x1402173EC (NtfsDeleteEa.c)
 * Callees:
 *     Feature_3228981562__private_IsEnabledFallback @ 0x140046DCC (Feature_3228981562__private_IsEnabledFallback.c)
 */

__int64 Feature_3228981562__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3228981562__private_featureState & 0x10) != 0 )
    return Feature_3228981562__private_featureState & 1;
  else
    return Feature_3228981562__private_IsEnabledFallback((unsigned int)Feature_3228981562__private_featureState, 3LL);
}
