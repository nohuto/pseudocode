/*
 * XREFs of Feature_538935608__private_IsEnabledDeviceUsageNoInline @ 0x140047B88
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x140211BD8 (NtfsAddStreamLayoutEntryToBuffer.c)
 * Callees:
 *     Feature_538935608__private_IsEnabledFallback @ 0x140047BC4 (Feature_538935608__private_IsEnabledFallback.c)
 */

__int64 Feature_538935608__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_538935608__private_featureState & 0x10) != 0 )
    return Feature_538935608__private_featureState & 1;
  else
    return Feature_538935608__private_IsEnabledFallback((unsigned int)Feature_538935608__private_featureState, 3LL);
}
