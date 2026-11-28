/*
 * XREFs of Feature_4124297528__private_IsEnabledDeviceUsageNoInline @ 0x1401993AC
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     Feature_4124297528__private_IsEnabledFallback @ 0x1401993E8 (Feature_4124297528__private_IsEnabledFallback.c)
 */

__int64 Feature_4124297528__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4124297528__private_featureState & 0x10) != 0 )
    return Feature_4124297528__private_featureState & 1;
  else
    return Feature_4124297528__private_IsEnabledFallback((unsigned int)Feature_4124297528__private_featureState, 3LL);
}
