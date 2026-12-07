/*
 * XREFs of TcpCurrentPartitionCount
 * Callers:
 *     TcpComputeSynRcvdLimit
 *     TcpRepartitionState
 *     TcpStartPartitionModule
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline
 *     TcpPartitionsToAllocate
 */

__int64 TcpCurrentPartitionCount()
{
  unsigned __int16 v1; // bx

  if ( !(unsigned int)Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageInline()
    && TcpipPowerSource
    && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
  {
    return 1LL;
  }
  v1 = MaxPartitionCount;
  if ( (unsigned __int16)TcpPartitionsToAllocate() < v1 )
  {
    return (unsigned __int16)TcpPartitionsToAllocate();
  }
  return v1;
}
