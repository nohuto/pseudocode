/*
 * XREFs of Feature_2922873145__private_IsEnabledDeviceUsageNoInline @ 0x140044520
 * Callers:
 *     NtfsReadCorruptLogHeaderUnit @ 0x140244044 (NtfsReadCorruptLogHeaderUnit.c)
 * Callees:
 *     Feature_2922873145__private_IsEnabledFallback @ 0x14004455C (Feature_2922873145__private_IsEnabledFallback.c)
 */

__int64 Feature_2922873145__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2922873145__private_featureState & 0x10) != 0 )
    return Feature_2922873145__private_featureState & 1;
  else
    return Feature_2922873145__private_IsEnabledFallback((unsigned int)Feature_2922873145__private_featureState, 3LL);
}
