/*
 * XREFs of EtwpAcquireLoggerContextByLoggerId
 * Callers:
 *     AddDecodeGuidToSessions
 *     EtwpAcquireLoggerContext
 *     EtwpAddRegEntryToGroup
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpEventTracingCounterSetCallback
 *     EtwpFixBootLoggers
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetPmcSessions
 *     EtwpGetSoftRestartInformation
 *     EtwpGetTraceGuidInfo
 *     EtwpKsrCallback
 *     EtwpLookupLoggerIdByName
 *     EtwpQueryReferenceTime
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpSetCompressionSettings
 *     EtwpSetProviderBinaryTracking
 *     EtwpSetSoftRestartInformation
 *     EtwpStartLogger
 *     EtwpTracingProvEnableCallback
 *     EtwpTrackProviderBinaryKm
 *     EtwpTrackProviderRegistration
 *     EtwpUpdateDisallowList
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpValidateEnableNotification
 *     EtwQueryPerformanceTraceInformation
 *     EtwRegisterEventCallback
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     NtTraceControl
 *     WmipQueryTraceInformation
 * Callees:
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

unsigned int *__fastcall EtwpAcquireLoggerContextByLoggerId(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // rbx
  __int64 v6; // rsi
  unsigned int *v7; // rbx
  _EX_RUNDOWN_REF_CACHE_AWARE *v8; // rcx

  v4 = a2;
  if ( a2 >= *(_DWORD *)(a1 + 16) )
  {
    return 0LL;
  }
  v6 = a2;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 712) + 8LL * a2) & 1) != 0
    || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 704) + 8LL * a2), 1u) )
  {
    return 0LL;
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 16)
    || (_mm_lfence(), v7 = *(unsigned int **)(*(_QWORD *)(a1 + 712) + 8 * v4), ((unsigned __int8)v7 & 1) != 0) )
  {
    v8 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(a1 + 704) + 8 * v6);
LABEL_13:
    ExReleaseRundownProtectionCacheAwareEx(v8, 1u);
    return 0LL;
  }
  if ( a3 )
  {
    KeWaitForSingleObject(v7 + 158, Executive, 0, 0, 0LL);
  }
  if ( !v7[80] )
  {
    if ( a3 )
    {
      KeReleaseMutex((PRKMUTEX)(v7 + 158), 0);
    }
    v8 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(*((_QWORD *)v7 + 170) + 704LL) + 8LL * *v7);
    goto LABEL_13;
  }
  return v7;
}
