/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds @ 0x1400499D0
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpNetBufferListChainDelay @ 0x14000FC30 (TcpNetBufferListChainDelay.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1400109F0 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x14002D3B0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpDelayOrScheduleAck @ 0x14002E0D0 (TcpDelayOrScheduleAck.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpScheduleFlushDelay @ 0x14002F800 (TcpScheduleFlushDelay.c)
 *     TcpBwNotifyReceive @ 0x14002FCF0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpUpdateTcbEstats @ 0x14003E720 (TcpUpdateTcbEstats.c)
 *     TcpBwInitializeBandwidthBlock @ 0x14003EF90 (TcpBwInitializeBandwidthBlock.c)
 *     RLedbatDataReceive @ 0x140043280 (RLedbatDataReceive.c)
 *     TcpTcbDelay @ 0x140048120 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpTcbAcceptDatagram @ 0x140048810 (TcpTcbAcceptDatagram.c)
 *     TcpIndicateData @ 0x140049090 (TcpIndicateData.c)
 *     CubicCumulativeAck @ 0x14004A5F0 (CubicCumulativeAck.c)
 *     Bbr2GenerateRateSample @ 0x14004B088 (Bbr2GenerateRateSample.c)
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 *     bbr2_has_elapsed_in_phase @ 0x14004C850 (bbr2_has_elapsed_in_phase.c)
 *     bbr2_start_bw_probe_down @ 0x14004C92C (bbr2_start_bw_probe_down.c)
 *     TcpSackRetransmitTcbSend @ 0x140050310 (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpOptionsForTcbAckSend @ 0x140056230 (TcpOptionsForTcbAckSend.c)
 *     Bbr2Init @ 0x1400EE974 (Bbr2Init.c)
 *     TcpInitializeTimerTcb @ 0x1400F0230 (TcpInitializeTimerTcb.c)
 *     Bbr2OnCWndEvent @ 0x14010D178 (Bbr2OnCWndEvent.c)
 *     bbr2_start_bw_probe_up @ 0x14012E9B4 (bbr2_start_bw_probe_up.c)
 *     TcpInitializeTimer @ 0x140166268 (TcpInitializeTimer.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpConvertPerformanceCounterToMicroseconds(__int64 a1)
{
  LARGE_INTEGER v2; // rax
  unsigned __int64 result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v2 = KeQueryPerformanceCounter(&PerformanceFrequency);
  result = (1000000LL * v2.LowPart
          + ((1000000 * HIDWORD(v2.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
         / PerformanceFrequency.QuadPart
         + ((1000000 * HIDWORD(v2.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
  if ( a1 )
  {
    if ( (__int64)(*(_QWORD *)(a1 + 16) - result) > 0 )
      return *(_QWORD *)(a1 + 16);
  }
  return result;
}
