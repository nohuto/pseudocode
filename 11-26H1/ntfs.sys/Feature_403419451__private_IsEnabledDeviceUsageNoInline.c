/*
 * XREFs of Feature_403419451__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsOverwriteAttr
 * Callees:
 *     Feature_403419451__private_IsEnabledFallback
 */

__int64 Feature_403419451__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_403419451__private_featureState & 0x10) != 0 )
  {
    return Feature_403419451__private_featureState & 1;
  }
  else
  {
    return Feature_403419451__private_IsEnabledFallback((unsigned int)Feature_403419451__private_featureState, 3);
  }
}
