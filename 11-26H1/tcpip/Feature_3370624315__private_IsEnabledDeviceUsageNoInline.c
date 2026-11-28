/*
 * XREFs of Feature_3370624315__private_IsEnabledDeviceUsageNoInline @ 0x1401A87D0
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1401136EC (Ipv6pJoinGroupAtMultipleScopes.c)
 * Callees:
 *     Feature_3370624315__private_IsEnabledFallback @ 0x1401A880C (Feature_3370624315__private_IsEnabledFallback.c)
 */

__int64 Feature_3370624315__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3370624315__private_featureState & 0x10) != 0 )
    return Feature_3370624315__private_featureState & 1;
  else
    return Feature_3370624315__private_IsEnabledFallback((unsigned int)Feature_3370624315__private_featureState, 3LL);
}
