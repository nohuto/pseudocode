/*
 * XREFs of Feature_697460027__private_IsEnabledDeviceUsageNoInline @ 0x14004E368
 * Callers:
 *     NtfsGlobalSdUpdate @ 0x1402A06E0 (NtfsGlobalSdUpdate.c)
 * Callees:
 *     Feature_697460027__private_IsEnabledFallback @ 0x14004E3A4 (Feature_697460027__private_IsEnabledFallback.c)
 */

__int64 Feature_697460027__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_697460027__private_featureState & 0x10) != 0 )
    return Feature_697460027__private_featureState & 1;
  else
    return Feature_697460027__private_IsEnabledFallback((unsigned int)Feature_697460027__private_featureState, 3LL);
}
