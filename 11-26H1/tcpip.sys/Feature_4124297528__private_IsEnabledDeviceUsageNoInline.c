/*
 * XREFs of Feature_4124297528__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 * Callees:
 *     Feature_4124297528__private_IsEnabledFallback
 */

__int64 Feature_4124297528__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_4124297528__private_featureState & 0x10) != 0 )
  {
    return Feature_4124297528__private_featureState & 1;
  }
  else
  {
    return Feature_4124297528__private_IsEnabledFallback((unsigned int)Feature_4124297528__private_featureState, 3);
  }
}
