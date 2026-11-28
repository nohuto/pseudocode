/*
 * XREFs of Feature_3479162170__private_IsEnabledDeviceUsageNoInline @ 0x140046E40
 * Callers:
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 * Callees:
 *     Feature_3479162170__private_IsEnabledFallback @ 0x140046E7C (Feature_3479162170__private_IsEnabledFallback.c)
 */

__int64 Feature_3479162170__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3479162170__private_featureState & 0x10) != 0 )
    return Feature_3479162170__private_featureState & 1;
  else
    return Feature_3479162170__private_IsEnabledFallback((unsigned int)Feature_3479162170__private_featureState, 3LL);
}
