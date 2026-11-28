/*
 * XREFs of TcpCurrentPartitionCount @ 0x140093C10
 * Callers:
 *     TcpRepartitionState @ 0x140092960 (TcpRepartitionState.c)
 *     TcpComputeSynRcvdLimit @ 0x140093C68 (TcpComputeSynRcvdLimit.c)
 *     TcpStartPartitionModule @ 0x140167150 (TcpStartPartitionModule.c)
 * Callees:
 *     TcpPartitionsToAllocate @ 0x140092E88 (TcpPartitionsToAllocate.c)
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline @ 0x14015C25C (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline.c)
 */

__int64 TcpCurrentPartitionCount()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned __int16 v3; // bx

  if ( !(unsigned int)Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline()
    && TcpipPowerSource
    && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v1, v0) )
  {
    return 1LL;
  }
  v3 = MaxPartitionCount;
  if ( (unsigned __int16)TcpPartitionsToAllocate() < v3 )
    return (unsigned __int16)TcpPartitionsToAllocate();
  return v3;
}
