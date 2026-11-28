/*
 * XREFs of Feature_1568901433__private_IsEnabledDeviceUsageNoInline @ 0x140046CE0
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1401828BC (NtfsPurgeKernelEA.c)
 * Callees:
 *     Feature_1568901433__private_IsEnabledFallback @ 0x140046D1C (Feature_1568901433__private_IsEnabledFallback.c)
 */

__int64 Feature_1568901433__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1568901433__private_featureState & 0x10) != 0 )
    return Feature_1568901433__private_featureState & 1;
  else
    return Feature_1568901433__private_IsEnabledFallback((unsigned int)Feature_1568901433__private_featureState, 3LL);
}
