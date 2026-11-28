/*
 * XREFs of Feature_3336659256__private_IsEnabledDeviceUsageNoInline @ 0x140192130
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x14005F500 (IppCompleteIpsReceiveContext.c)
 *     IpIpsProviderForwardPackets @ 0x1400F1C10 (IpIpsProviderForwardPackets.c)
 * Callees:
 *     Feature_3336659256__private_IsEnabledFallback @ 0x14019216C (Feature_3336659256__private_IsEnabledFallback.c)
 */

__int64 Feature_3336659256__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3336659256__private_featureState & 0x10) != 0 )
    return Feature_3336659256__private_featureState & 1;
  else
    return Feature_3336659256__private_IsEnabledFallback((unsigned int)Feature_3336659256__private_featureState, 3LL);
}
