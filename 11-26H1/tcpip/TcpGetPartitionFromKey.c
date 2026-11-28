/*
 * XREFs of TcpGetPartitionFromKey @ 0x14000C310
 * Callers:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x14000B100 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpRepartitionTimerWheels @ 0x14002BBC8 (TcpRepartitionTimerWheels.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpTcbAcceptDatagram @ 0x140048810 (TcpTcbAcceptDatagram.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpGetAndWriteLockPartition @ 0x140092578 (TcpGetAndWriteLockPartition.c)
 *     TcpRepartitionHashTables @ 0x140093D18 (TcpRepartitionHashTables.c)
 *     TcpRepartitionStandbyTcbHashTable @ 0x140093FD0 (TcpRepartitionStandbyTcbHashTable.c)
 *     TcpRepartitionTimeWaitTcbHashTable @ 0x1400940C4 (TcpRepartitionTimeWaitTcbHashTable.c)
 *     TcpRepartitionTcbHashTable @ 0x1400941C4 (TcpRepartitionTcbHashTable.c)
 *     TcpRepartitionTupleTable @ 0x140094338 (TcpRepartitionTupleTable.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpRemoveTcb @ 0x1400A8FF0 (TcpRemoveTcb.c)
 *     TcpCreateSynTcb @ 0x1400F08F8 (TcpCreateSynTcb.c)
 *     TcpHandleServerSideFastopenOption @ 0x1401649A8 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline @ 0x14015C280 (Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline.c)
 */

char *__fastcall TcpGetPartitionFromKey(unsigned __int64 a1)
{
  int IsEnabledDeviceUsageNoInline; // eax

  if ( (Feature_TCPIP_DPC_EfficientCore__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_TCPIP_DPC_EfficientCore__private_IsEnabledDeviceUsageNoInline();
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
