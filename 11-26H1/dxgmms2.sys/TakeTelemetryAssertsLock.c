/*
 * XREFs of TakeTelemetryAssertsLock
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker
 * Callees:
 *     <none>
 */

__int64 TakeTelemetryAssertsLock()
{
  if ( KeGetCurrentIrql() > 1u )
  {
    return 0xFFFFFFFFLL;
  }
  ExAcquireFastMutex(g_AssertFastMutex);
  return 0LL;
}
