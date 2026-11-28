/*
 * XREFs of Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline @ 0x14015C25C
 * Callers:
 *     TcpCurrentPartitionCount @ 0x140093C10 (TcpCurrentPartitionCount.c)
 *     TcpStartPartitionModule @ 0x140167150 (TcpStartPartitionModule.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x14015C280 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline()
{
  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
    return Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    return Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
}
