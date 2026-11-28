/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1C0070674
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001590 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C00164A0 (TcpDequeueTcbSend.c)
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpDeliverInput @ 0x1C0018F90 (TcpDeliverInput.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C0019BD0 (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpApplySynOptionsToTcb @ 0x1C001DD4C (TcpApplySynOptionsToTcb.c)
 *     TcpUpdateTcbEstats @ 0x1C001EA10 (TcpUpdateTcbEstats.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0030D80 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C003E4B0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpRetransmitTcbSend @ 0x1C003F2D8 (TcpRetransmitTcbSend.c)
 *     TcpAcceptFin @ 0x1C0040FD0 (TcpAcceptFin.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00427C0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTimerMppTimeoutHandler @ 0x1C0043270 (TcpTimerMppTimeoutHandler.c)
 *     TcpOptionsForTcbAckSend @ 0x1C0043C90 (TcpOptionsForTcbAckSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpTcbSetReassembly @ 0x1C0046980 (TcpTcbSetReassembly.c)
 *     TcpGetTcbConnectionObject @ 0x1C006A0A0 (TcpGetTcbConnectionObject.c)
 *     TcpScheduleFlushDelay @ 0x1C006C72C (TcpScheduleFlushDelay.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00747A4 (TcpFastRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueTcbSack @ 0x1C0075A6C (TcpEnqueueTcbSack.c)
 *     TcpTcbDelay @ 0x1C007633C (TcpTcbDelay.c)
 *     TcpPowerStateChangeHandler @ 0x1C0079094 (TcpPowerStateChangeHandler.c)
 *     TcpTimerPowerStateChangeHandler @ 0x1C00790D8 (TcpTimerPowerStateChangeHandler.c)
 *     TcpStartPartitionModule @ 0x1C008D4C0 (TcpStartPartitionModule.c)
 *     OlmTimeoutHandler @ 0x1C0099800 (OlmTimeoutHandler.c)
 *     OlmConnectionOffloadUpdateTimers @ 0x1C0099C28 (OlmConnectionOffloadUpdateTimers.c)
 *     OlmRssUpdateTimers @ 0x1C0099D40 (OlmRssUpdateTimers.c)
 *     TcpUpdateRateLimitingSetting @ 0x1C00A4220 (TcpUpdateRateLimitingSetting.c)
 *     TcpResetSend @ 0x1C00ACD4C (TcpResetSend.c)
 *     TcpControlReceive @ 0x1C00ACF7C (TcpControlReceive.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C00B267C (TcpBwInitializeBandwidthBlock.c)
 *     TcpBeginProbeTcbSend @ 0x1C00B2950 (TcpBeginProbeTcbSend.c)
 *     TcpContinueProbeTcbSend @ 0x1C011A828 (TcpContinueProbeTcbSend.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C011AE10 (TcpRecordLimitOnTcbSend.c)
 *     TcpRestartTcbSend @ 0x1C011AFD4 (TcpRestartTcbSend.c)
 *     TcpStartTimerSynTcb @ 0x1C011B320 (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x1C011B44C (TcpSynTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011D6DC (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpDisconnectTimeout @ 0x1C011DCA0 (TcpDisconnectTimeout.c)
 *     TcpInitializeTimerTcb @ 0x1C011E348 (TcpInitializeTimerTcb.c)
 *     TcpLogPerformanceImpactedTcb @ 0x1C011E850 (TcpLogPerformanceImpactedTcb.c)
 *     TcpInjectFin @ 0x1C0121A0C (TcpInjectFin.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 *     TcpRestartNormalTcbDelivery @ 0x1C01220D8 (TcpRestartNormalTcbDelivery.c)
 *     InitializeConnectionBlock @ 0x1C0122F5C (InitializeConnectionBlock.c)
 *     OlmRecordOffloadOperationFailure @ 0x1C0124A64 (OlmRecordOffloadOperationFailure.c)
 *     OlmReinstateConnection @ 0x1C0124AEC (OlmReinstateConnection.c)
 *     OlmStartTimerOcb @ 0x1C0124EF8 (OlmStartTimerOcb.c)
 *     UpdateDecayingActivityLevel @ 0x1C0125468 (UpdateDecayingActivityLevel.c)
 *     TcpRestartTimer @ 0x1C012559C (TcpRestartTimer.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0126418 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRepartitionTimerWheels @ 0x1C0126A58 (TcpRepartitionTimerWheels.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01272F4 (TcpApplySynOptionsToSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C0127724 (TcpCompleteAcceptSynTcb.c)
 *     TcpWsdAnalyzeProfileEntry @ 0x1C012A9CC (TcpWsdAnalyzeProfileEntry.c)
 *     TcpWsdFindCacheEntry @ 0x1C012ACEC (TcpWsdFindCacheEntry.c)
 *     TcpTcbReassemblyRateTimeout @ 0x1C012C0C8 (TcpTcbReassemblyRateTimeout.c)
 *     TcpCopyDelegatedState @ 0x1C012C5A4 (TcpCopyDelegatedState.c)
 *     TcpOffloadFlushDelayQueue @ 0x1C012D800 (TcpOffloadFlushDelayQueue.c)
 *     TcpOffloadReceiveRequest @ 0x1C012DE90 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012E6C0 (TcpOffloadSatisfyReceives.c)
 *     TcpEnterReceiveDpc @ 0x1C012FAFC (TcpEnterReceiveDpc.c)
 *     TcpFinAcknowledged @ 0x1C012FC74 (TcpFinAcknowledged.c)
 *     TcpCaptureTcbInput @ 0x1C0130978 (TcpCaptureTcbInput.c)
 *     TcpRestoreTcbInput @ 0x1C0130AD8 (TcpRestoreTcbInput.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00706E4 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

__int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  KSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v3; // rdi

  if ( (TcpStartedModules & 0x100) == 0 )
    return TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  v2 = MEMORY[0xFFFFF78000000008];
  v3 = &TimerTable[48 * a1];
  if ( a2 || MEMORY[0xFFFFF78000000008] != v3[3] )
  {
    v3[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[48 * a1], MEMORY[0xFFFFF78000000008]);
    v3[3] = v2;
  }
  return v3[2];
}
