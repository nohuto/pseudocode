/*
 * XREFs of TcpGetPartitionFromKey
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateSynTcb
 *     TcpDelayOrScheduleAck
 *     TcpDequeueTcbSend
 *     TcpFlushDelay
 *     TcpGetAndReadLockPartitionAtDpcLevel
 *     TcpGetAndWriteLockPartition
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpHandleServerSideFastopenOption
 *     TcpInsertTcb
 *     TcpInspectReceive
 *     TcpMatchReceive
 *     TcpProcessFastDatagramBatch
 *     TcpRemoveTcb
 *     TcpRepartitionHashTables
 *     TcpRepartitionStandbyTcbHashTable
 *     TcpRepartitionTcbHashTable
 *     TcpRepartitionTimerWheels
 *     TcpRepartitionTimeWaitTcbHashTable
 *     TcpRepartitionTupleTable
 *     TcpStartTimerTcbInternal
 *     TcpTcbAcceptDatagram
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 *     TcpTcbSend
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline
 */

char *__fastcall TcpGetPartitionFromKey(unsigned __int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline
    && (unsigned __int8)NetioNcmFastCheckIsAoAcCapable()
    && (unsigned __int16)PowerEfficientPartitionIndex < (unsigned __int16)PartitionCount )
  {
    return (char *)PartitionTable + 192 * (unsigned __int16)PowerEfficientPartitionIndex;
  }
  else
  {
    return (char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount);
  }
}
