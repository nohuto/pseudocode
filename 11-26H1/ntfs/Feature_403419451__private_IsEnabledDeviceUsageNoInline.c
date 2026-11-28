/*
 * XREFs of Feature_403419451__private_IsEnabledDeviceUsageNoInline @ 0x140044608
 * Callers:
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     Feature_403419451__private_IsEnabledFallback @ 0x140044644 (Feature_403419451__private_IsEnabledFallback.c)
 */

__int64 Feature_403419451__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_403419451__private_featureState & 0x10) != 0 )
    return Feature_403419451__private_featureState & 1;
  else
    return Feature_403419451__private_IsEnabledFallback((unsigned int)Feature_403419451__private_featureState, 3LL);
}
