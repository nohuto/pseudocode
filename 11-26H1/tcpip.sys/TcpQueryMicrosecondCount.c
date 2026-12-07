/*
 * XREFs of TcpQueryMicrosecondCount
 * Callers:
 *     Bbr2Init
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt
 *     bbr_check_probe_rtt_done
 *     CubicCumulativeAck
 *     CubicSpuriousTimeout
 *     RLedbatInitialize
 *     TcpApplySynOptionsToSynTcb
 *     TcpApplySynOptionsToTcb
 *     TcpBeginProbeTcbSend
 *     TcpBeginTcbSend
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpContinueSpuriousRtoDetection
 *     TcpControlReceive
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpDeliverInput
 *     TcpDisconnectTcb
 *     TcpDisconnectTimeout
 *     TcpFastRetransmitTcbSend
 *     TcpGetTcbConnectionObject
 *     TcpInjectFin
 *     TcpipPowerCallbackPowerStateChangeRoutine
 *     TcpLimitedTransmitTcbSend
 *     TcpPartitionStartOrContinueMppEvaluation
 *     TcpPeriodicTimeoutHandler
 *     TcpPtoTimeout
 *     TcpRackTimeout
 *     TcpRcvBufTuningOnBytesDelivered
 *     TcpReceive
 *     TcpReceiveSack
 *     TcpRepartitionTimerWheels
 *     TcpResetSend
 *     TcpRestartTimer
 *     TcpSackRetransmitTcbSend
 *     TcpSetSockOptTcb
 *     TcpShutdownTcb
 *     TcpStartPartitionModule
 *     TcpStartTcbModule
 *     TcpStartTimerSynTcb
 *     TcpStartTimerTimeWaitTcb
 *     TcpSynTcbSend
 *     TcpTcbCarefulDatagram
 *     TcpTcbKeepAliveSend
 *     TcpTcbProcessNonCumulativeAck
 *     TcpTcbReassemblyRateTimeout
 *     TcpTcbSend
 *     TcpTcbSetReassembly
 *     TcpTimerMppTimeoutHandler
 *     TcpTimerPowerStateChangeHandler
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpQueryMicrosecondCount(unsigned int a1, char a2)
{
  char *v2; // rbx
  LARGE_INTEGER v4; // rax
  unsigned __int64 v5; // rcx
  LARGE_INTEGER v6; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+18h] BYREF

  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v2 = (char *)TimerTable + 240 * a1;
    if ( a2 || *(_QWORD *)&SharedUserData.InterruptTime.LowPart != *((_QWORD *)v2 + 3) )
    {
      PerformanceFrequency.QuadPart = 0LL;
      v4 = KeQueryPerformanceCounter(&PerformanceFrequency);
      v5 = ((1000000 * HIDWORD(v4.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
         + (1000000LL * v4.LowPart
          + ((1000000 * HIDWORD(v4.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
         / PerformanceFrequency.QuadPart;
      if ( v2 )
      {
        if ( (__int64)(*((_QWORD *)v2 + 2) - v5) > 0 )
        {
          v5 = *((_QWORD *)v2 + 2);
        }
      }
      *((_QWORD *)v2 + 2) = v5;
      *((_QWORD *)v2 + 3) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    return *((_QWORD *)v2 + 2);
  }
  else
  {
    PerformanceFrequency.QuadPart = 0LL;
    v6 = KeQueryPerformanceCounter(&PerformanceFrequency);
    return (1000000LL * v6.LowPart
          + ((1000000 * HIDWORD(v6.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
         / PerformanceFrequency.QuadPart
         + ((1000000 * HIDWORD(v6.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
  }
}
