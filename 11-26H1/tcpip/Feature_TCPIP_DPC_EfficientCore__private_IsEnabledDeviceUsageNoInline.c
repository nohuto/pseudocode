/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x14015C280
 * Callers:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline @ 0x14015C25C (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback @ 0x14015C2BC (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback.c)
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledFallback(
             (unsigned int)Feature_TCPIP_DPC_EfficientCore__private_featureState,
             3LL);
}
