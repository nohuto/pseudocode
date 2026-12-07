/*
 * XREFs of ExAcquireRundownProtectionCacheAwareEx
 * Callers:
 *     EtwInitialize
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAcquireLoggerContextByLoggerName
 *     EtwpCCSwapFlush
 *     EtwpCompressionDpc
 *     EtwpEventWriteFull
 *     EtwpFailLogging
 *     EtwpQueueApcPoolDpc
 *     EtwpRegisterUMProvider
 *     EtwpStartLogger
 *     EtwpStopTrace
 *     EtwpUpdateEnableMask
 *     EtwpWriteUserEvent
 *     PeriodicCaptureStateTimerCallback
 *     RawBeginOperation
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall ExAcquireRundownProtectionCacheAwareEx(PEX_RUNDOWN_REF_CACHE_AWARE RunRefCacheAware, ULONG Count)
{
  signed __int64 *v2; // r9
  signed __int64 v3; // rax
  signed __int64 v4; // rtt

  v2 = (signed __int64 *)((char *)RunRefCacheAware->RunRefs
                        + RunRefCacheAware->RunRefSize * (KeGetPcr()->Prcb.Number % RunRefCacheAware->Number));
  _m_prefetchw(v2);
  v3 = *v2;
  while ( (v3 & 1) == 0 )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange64(v2, v3 + 2 * Count, v3);
    if ( v4 == v3 )
    {
      return 1;
    }
  }
  return 0;
}
