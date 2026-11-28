/*
 * XREFs of Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline @ 0x1401A5B70
 * Callers:
 *     Ipv6GetAllPotentialRouters @ 0x1401A5BF0 (Ipv6GetAllPotentialRouters.c)
 * Callees:
 *     Feature_K2_IPv6Locking__private_IsEnabledFallback @ 0x1401A5BAC (Feature_K2_IPv6Locking__private_IsEnabledFallback.c)
 */

__int64 Feature_K2_IPv6Locking__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_K2_IPv6Locking__private_featureState & 0x10) != 0 )
    return Feature_K2_IPv6Locking__private_featureState & 1;
  else
    return Feature_K2_IPv6Locking__private_IsEnabledFallback(
             (unsigned int)Feature_K2_IPv6Locking__private_featureState,
             3LL);
}
