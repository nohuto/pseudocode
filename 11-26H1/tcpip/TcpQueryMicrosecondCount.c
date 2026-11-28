/*
 * XREFs of TcpQueryMicrosecondCount @ 0x1400530B0
 * Callers:
 *     TcpResetSend @ 0x14000AD04 (TcpResetSend.c)
 *     TcpStartTimerSynTcb @ 0x14002AC5C (TcpStartTimerSynTcb.c)
 *     TcpSynTcbSend @ 0x14002AD5C (TcpSynTcbSend.c)
 *     TcpRepartitionTimerWheels @ 0x14002BBC8 (TcpRepartitionTimerWheels.c)
 *     TcpInjectFin @ 0x14002BFF8 (TcpInjectFin.c)
 *     TcpDeliverInput @ 0x14002C668 (TcpDeliverInput.c)
 *     TcpStartTimerTimeWaitTcb @ 0x14002CBE4 (TcpStartTimerTimeWaitTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpPeriodicTimeoutHandler @ 0x140046950 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerMppTimeoutHandler @ 0x140046E20 (TcpTimerMppTimeoutHandler.c)
 *     CubicCumulativeAck @ 0x14004A5F0 (CubicCumulativeAck.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x14004BF80 (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x14004E1E8 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x14004E34C (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x140053200 (TcpTcbSend.c)
 *     TcpRestartTimer @ 0x140092EFC (TcpRestartTimer.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     CubicSpuriousTimeout @ 0x1400B2360 (CubicSpuriousTimeout.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1400B240C (TcpContinueSpuriousRtoDetection.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpLimitedTransmitTcbSend @ 0x1400B3AB4 (TcpLimitedTransmitTcbSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpControlReceive @ 0x1400CA1B4 (TcpControlReceive.c)
 *     TcpBeginProbeTcbSend @ 0x1400D1074 (TcpBeginProbeTcbSend.c)
 *     TcpTcbSetReassembly @ 0x1400D2590 (TcpTcbSetReassembly.c)
 *     TcpReceive @ 0x1400D4924 (TcpReceive.c)
 *     Bbr2Init @ 0x1400EE974 (Bbr2Init.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400EF79C (TcpCompleteAcceptSynTcb.c)
 *     TcpRackTimeout @ 0x1400F6564 (TcpRackTimeout.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1400FFE78 (TcpApplySynOptionsToSynTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 *     RLedbatInitialize @ 0x140119CAC (RLedbatInitialize.c)
 *     TcpipPowerCallbackPowerStateChangeRoutine @ 0x1401249F0 (TcpipPowerCallbackPowerStateChangeRoutine.c)
 *     TcpTimerPowerStateChangeHandler @ 0x140124B5C (TcpTimerPowerStateChangeHandler.c)
 *     TcpRcvBufTuningOnBytesDelivered @ 0x140131BAC (TcpRcvBufTuningOnBytesDelivered.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 *     TcpReceiveSack @ 0x14013DEF0 (TcpReceiveSack.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbProcessNonCumulativeAck @ 0x140140DE0 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpStartTcbModule @ 0x1401509C0 (TcpStartTcbModule.c)
 *     bbr_check_probe_rtt_done @ 0x140156D20 (bbr_check_probe_rtt_done.c)
 *     TcpDisconnectTimeout @ 0x140164560 (TcpDisconnectTimeout.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140166ECC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpStartPartitionModule @ 0x140167150 (TcpStartPartitionModule.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140169BEC (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  __int64 v2; // rdi
  char *v3; // rbx
  LARGE_INTEGER v5; // rax
  unsigned __int64 v6; // rcx
  LARGE_INTEGER v7; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+18h] BYREF

  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v2 = MEMORY[0xFFFFF78000000008];
    v3 = (char *)TimerTable + 240 * a1;
    if ( a2 || MEMORY[0xFFFFF78000000008] != *((_QWORD *)v3 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v5 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v6 = ((1000000 * HIDWORD(v5.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
         + (1000000LL * v5.LowPart
          + ((1000000 * HIDWORD(v5.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
         / PerformanceFrequency.QuadPart;
      if ( v3 )
      {
        if ( (__int64)(*((_QWORD *)v3 + 2) - v6) > 0 )
          v6 = *((_QWORD *)v3 + 2);
      }
      *((_QWORD *)v3 + 2) = v6;
      *((_QWORD *)v3 + 3) = v2;
    }
    return *((_QWORD *)v3 + 2);
  }
  else
  {
    PerformanceFrequency.QuadPart = 0LL;
    v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
    return (1000000LL * v7.LowPart
          + ((1000000 * HIDWORD(v7.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
         / PerformanceFrequency.QuadPart
         + ((1000000 * HIDWORD(v7.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
  }
}
