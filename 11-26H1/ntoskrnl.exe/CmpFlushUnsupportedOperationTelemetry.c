/*
 * XREFs of CmpFlushUnsupportedOperationTelemetry
 * Callers:
 *     CmpDoReconcileNextHive
 *     CmpFlushTraceLoggingProvider
 * Callees:
 *     CmpSendUnsupportedOperationTelemetryEvent
 */

void CmpFlushUnsupportedOperationTelemetry()
{
  __int64 v0; // rbx

  v0 = 0LL;
  do
  {
    if ( _InterlockedExchange(&CmpUnsupportedOperationHits[v0], 0) )
    {
      CmpSendUnsupportedOperationTelemetryEvent((unsigned int)v0);
    }
    v0 = (unsigned int)(v0 + 1);
  }
  while ( (int)v0 < 27 );
}
