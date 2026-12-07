/*
 * XREFs of TcpConvertPerformanceCounterToMicroseconds
 * Callers:
 *     bbr2_has_elapsed_in_phase
 *     bbr2_start_bw_probe_down
 *     bbr2_start_bw_probe_up
 *     Bbr2GenerateRateSample
 *     Bbr2Init
 *     Bbr2OnCWndEvent
 *     CubicCumulativeAck
 *     RLedbatDataReceive
 *     TcpBwInitializeBandwidthBlock
 *     TcpBwNotifyReceive
 *     TcpDelayOrScheduleAck
 *     TcpDequeueTcbSend
 *     TcpEnqueueTcbSend
 *     TcpFlushDelay
 *     TcpIndicateData
 *     TcpInitializeTimer
 *     TcpInitializeTimerTcb
 *     TcpInjectReceive
 *     TcpInsertTcb
 *     TcpInspectReceive
 *     TcpLeaveTcbDelivery
 *     TcpNetBufferListChainDelay
 *     TcpOptionsForTcbAckSend
 *     TcpPartitionUpdateNextExpirationTick
 *     TcpProcessFastDatagramBatch
 *     TcpSackRetransmitTcbSend
 *     TcpScheduleFlushDelay
 *     TcpStartTimerTcbInternal
 *     TcpTcbAcceptDatagram
 *     TcpTcbDelay
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 *     TcpTimerUpdateNextExpirationTick
 *     TcpUpdateTcbEstats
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
    {
      return *(_QWORD *)(a1 + 16);
    }
  }
  return result;
}
