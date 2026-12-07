/*
 * XREFs of EtwpReleaseLoggerContext
 * Callers:
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpAddRegEntryToGroup
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpEnableBootLoggerRegistryProviders
 *     EtwpEnableGuid
 *     EtwpFixBootLoggers
 *     EtwpFlushTrace
 *     EtwpGetCompressionSettings
 *     EtwpGetPmcSessions
 *     EtwpGetSoftRestartInformation
 *     EtwpIncrementTraceFile
 *     EtwpKsrCallback
 *     EtwpLookupLoggerIdByName
 *     EtwpQueryReferenceTime
 *     EtwpSetCompressionSettings
 *     EtwpSetProviderBinaryTracking
 *     EtwpSetSoftRestartInformation
 *     EtwpStartLogger
 *     EtwpStopTrace
 *     EtwpTracingProvEnableCallback
 *     EtwpTrackProviderBinaryKm
 *     EtwpTrackProviderRegistration
 *     EtwpTransitionToRealtime
 *     EtwpUpdatePeriodicCaptureState
 *     EtwQueryPerformanceTraceInformation
 *     EtwRegisterEventCallback
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     NtTraceControl
 *     SendCaptureStateNotificationsWorker
 *     WmipQueryTraceInformation
 * Callees:
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeReleaseMutex
 */

void __fastcall EtwpReleaseLoggerContext(unsigned int *a1, char a2)
{
  if ( a2 )
  {
    KeReleaseMutex((PRKMUTEX)(a1 + 158), 0);
  }
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)a1 + 170) + 704LL) + 8LL * *a1),
    1u);
}
