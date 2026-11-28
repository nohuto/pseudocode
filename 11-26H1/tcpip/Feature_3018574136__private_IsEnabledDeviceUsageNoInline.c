/*
 * XREFs of Feature_3018574136__private_IsEnabledDeviceUsageNoInline @ 0x1401A8B54
 * Callers:
 *     Ipv6pReceiveHopByHopOptions @ 0x14014AD90 (Ipv6pReceiveHopByHopOptions.c)
 * Callees:
 *     Feature_3018574136__private_IsEnabledFallback @ 0x1401A8B90 (Feature_3018574136__private_IsEnabledFallback.c)
 */

__int64 Feature_3018574136__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3018574136__private_featureState & 0x10) != 0 )
    return Feature_3018574136__private_featureState & 1;
  else
    return Feature_3018574136__private_IsEnabledFallback((unsigned int)Feature_3018574136__private_featureState, 3LL);
}
