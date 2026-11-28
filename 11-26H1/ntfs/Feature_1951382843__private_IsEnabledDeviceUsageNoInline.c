/*
 * XREFs of Feature_1951382843__private_IsEnabledDeviceUsageNoInline @ 0x140046D38
 * Callers:
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 * Callees:
 *     Feature_1951382843__private_IsEnabledFallback @ 0x140046D74 (Feature_1951382843__private_IsEnabledFallback.c)
 */

__int64 Feature_1951382843__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1951382843__private_featureState & 0x10) != 0 )
    return Feature_1951382843__private_featureState & 1;
  else
    return Feature_1951382843__private_IsEnabledFallback((unsigned int)Feature_1951382843__private_featureState, 3LL);
}
