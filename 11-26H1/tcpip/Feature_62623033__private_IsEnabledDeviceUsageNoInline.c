/*
 * XREFs of Feature_62623033__private_IsEnabledDeviceUsageNoInline @ 0x14019945C
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 * Callees:
 *     Feature_62623033__private_IsEnabledFallback @ 0x140199498 (Feature_62623033__private_IsEnabledFallback.c)
 */

__int64 Feature_62623033__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_62623033__private_featureState & 0x10) != 0 )
    return Feature_62623033__private_featureState & 1;
  else
    return Feature_62623033__private_IsEnabledFallback((unsigned int)Feature_62623033__private_featureState, 3LL);
}
