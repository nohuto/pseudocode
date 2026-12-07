/*
 * XREFs of ExReleaseRundownProtectionCacheAwareEx
 * Callers:
 *     AddDecodeGuidToSessions
 *     EtwInitialize
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpApcPoolDpc
 *     EtwpCheckLoggerAccessAndDoRundown
 *     EtwpCompressionProc
 *     EtwpEventTracingCounterSetCallback
 *     EtwpEventWriteFull
 *     EtwpFailLogging
 *     EtwpFreeLoggerContext
 *     EtwpGetDisallowList
 *     EtwpGetTraceGuidInfo
 *     EtwpLookupLoggerIdByName
 *     EtwpQueryTrace
 *     EtwpQueueApcPoolDpc
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpRegisterUMProvider
 *     EtwpReleaseLoggerContext
 *     EtwpStartLogger
 *     EtwpStopTrace
 *     EtwpUpdateDisallowList
 *     EtwpUpdateEnableMask
 *     EtwpUpdateTrace
 *     EtwpWriteUserEvent
 *     EtwQueryTraceHandleByLoggerName
 *     EtwSetPerformanceTraceInformation
 *     EtwShutdown
 *     RawEndOperation
 *     WdipSemGetLoggerIds
 * Callees:
 *     KeSetEvent
 */

void __stdcall ExReleaseRundownProtectionCacheAwareEx(PEX_RUNDOWN_REF_CACHE_AWARE RunRef, ULONG Count)
{
  __int64 v2; // r11
  _EX_RUNDOWN_REF *RunRefs; // r8
  ULONG v4; // r10d
  signed __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v2 = Count;
  RunRefs = (_EX_RUNDOWN_REF *)((char *)RunRef->RunRefs + RunRef->RunRefSize
                                                        * (KeGetPcr()->Prcb.Number % RunRef->Number));
  _m_prefetchw(RunRefs);
  v4 = 2 * Count;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = RunRefs->Count;
      if ( (RunRefs->Count & 1) != 0 )
      {
        break;
      }
      if ( v5 == _InterlockedCompareExchange64((volatile signed __int64 *)RunRefs, v5 - v4, v5) )
      {
        return;
      }
    }
    if ( v5 != 1 )
    {
      break;
    }
    RunRefs = RunRef->RunRefs;
  }
  v6 = v5 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v6, -(int)v2) == v2 )
  {
    KeSetEvent((PRKEVENT)(v6 + 8), 0, 0);
  }
}
