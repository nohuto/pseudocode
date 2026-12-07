/*
 * XREFs of Feature_62623033__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 * Callees:
 *     Feature_62623033__private_IsEnabledFallback
 */

__int64 Feature_62623033__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_62623033__private_featureState & 0x10) != 0 )
  {
    return Feature_62623033__private_featureState & 1;
  }
  else
  {
    return Feature_62623033__private_IsEnabledFallback((unsigned int)Feature_62623033__private_featureState, 3);
  }
}
