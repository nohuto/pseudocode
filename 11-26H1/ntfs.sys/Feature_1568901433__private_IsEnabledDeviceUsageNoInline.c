/*
 * XREFs of Feature_1568901433__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsPurgeKernelEA
 * Callees:
 *     Feature_1568901433__private_IsEnabledFallback
 */

__int64 Feature_1568901433__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1568901433__private_featureState & 0x10) != 0 )
  {
    return Feature_1568901433__private_featureState & 1;
  }
  else
  {
    return Feature_1568901433__private_IsEnabledFallback((unsigned int)Feature_1568901433__private_featureState, 3);
  }
}
