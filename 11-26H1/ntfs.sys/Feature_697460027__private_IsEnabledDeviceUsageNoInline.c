/*
 * XREFs of Feature_697460027__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     NtfsGlobalSdUpdate
 * Callees:
 *     Feature_697460027__private_IsEnabledFallback
 */

__int64 Feature_697460027__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_697460027__private_featureState & 0x10) != 0 )
  {
    return Feature_697460027__private_featureState & 1;
  }
  else
  {
    return Feature_697460027__private_IsEnabledFallback((unsigned int)Feature_697460027__private_featureState, 3);
  }
}
