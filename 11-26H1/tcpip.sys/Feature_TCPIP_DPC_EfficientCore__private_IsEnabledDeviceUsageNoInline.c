/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline
 *     TcpCreateAndAcceptTcb
 *     TcpGetPartitionFromKey
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
  {
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  }
  else
  {
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_DPC_EfficientCore__private_featureState,
             3);
  }
}
