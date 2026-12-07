/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     AleQueryConnectionRedirectState
 *     FlpTraceWakeStatistics
 *     IpFlcAddInterface
 *     IpGetAllResolveNeighborParameters
 *     IppLogRouteDgdStateChange
 *     IppTraceNsUnderDs
 *     Ipv4ReloadRegistryConfig
 *     Ipv6ReloadRegistryConfig
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     NetioHistogramUpload
 *     RawCreateEndpoint
 *     RssControlAddInterface
 *     RssCreateAdapter
 *     RssFindOrCreateAdapter
 *     TcpCheckAndThrottleInitialCwndTcb
 *     TcpHistogramIncrement
 *     TcpipHealthTelemetryTimerRoutine
 *     TcpShutdownTcb
 *     TcpTraceConnectionSummary
 *     TraceVailGuestPortFailure
 *     WfpAleBfeWatchDogCallback
 *     WfpAleProcessSocketOption
 * Callees:
 *     <none>
 */

bool __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  return !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24);
}
