/*
 * XREFs of Feature_810532155__private_IsEnabledDeviceUsageNoInline @ 0x140046E98
 * Callers:
 *     NtfsDeleteEa @ 0x1402173EC (NtfsDeleteEa.c)
 * Callees:
 *     Feature_810532155__private_IsEnabledFallback @ 0x140046ED4 (Feature_810532155__private_IsEnabledFallback.c)
 */

__int64 Feature_810532155__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_810532155__private_featureState & 0x10) != 0 )
    return Feature_810532155__private_featureState & 1;
  else
    return Feature_810532155__private_IsEnabledFallback((unsigned int)Feature_810532155__private_featureState, 3LL);
}
