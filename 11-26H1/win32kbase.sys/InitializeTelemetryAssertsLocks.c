/*
 * XREFs of InitializeTelemetryAssertsLocks
 * Callers:
 *     InitializeTelemetryAssertsKMWorkerInternal
 * Callees:
 *     <none>
 */

__int64 InitializeTelemetryAssertsLocks()
{
  _FAST_MUTEX *Pool2; // rax

  Pool2 = (_FAST_MUTEX *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x38uLL, 'trsA');
  g_AssertFastMutex = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2->Owner = 0LL;
  Pool2->Count = 1;
  Pool2->Contention = 0;
  KeInitializeEvent(&Pool2->Event, SynchronizationEvent, 0);
  return 0LL;
}
