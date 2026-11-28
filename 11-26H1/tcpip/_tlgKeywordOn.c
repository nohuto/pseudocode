/*
 * XREFs of _tlgKeywordOn @ 0x140102A30
 * Callers:
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x14004E1E8 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1400500B0 (IppLogRouteDgdStateChange.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     WfpAleProcessSocketOption @ 0x140102568 (WfpAleProcessSocketOption.c)
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     Ipv6ReloadRegistryConfig @ 0x14012E0BC (Ipv6ReloadRegistryConfig.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14013221C (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     IppTraceNsUnderDs @ 0x140133808 (IppTraceNsUnderDs.c)
 *     FlpTraceWakeStatistics @ 0x1401351CC (FlpTraceWakeStatistics.c)
 *     NetioHistogramUpload @ 0x1401362F0 (NetioHistogramUpload.c)
 *     TcpHistogramIncrement @ 0x1401507A0 (TcpHistogramIncrement.c)
 *     TraceVailGuestPortFailure @ 0x140154308 (TraceVailGuestPortFailure.c)
 *     TcpipHealthTelemetryTimerRoutine @ 0x140159650 (TcpipHealthTelemetryTimerRoutine.c)
 *     AleQueryConnectionRedirectState @ 0x140174C30 (AleQueryConnectionRedirectState.c)
 *     WfpAleBfeWatchDogCallback @ 0x14017E800 (WfpAleBfeWatchDogCallback.c)
 *     Ipv4ReloadRegistryConfig @ 0x1401A2AEC (Ipv4ReloadRegistryConfig.c)
 *     RssFindOrCreateAdapter @ 0x140262668 (RssFindOrCreateAdapter.c)
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 * Callees:
 *     <none>
 */

bool __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  return !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24);
}
