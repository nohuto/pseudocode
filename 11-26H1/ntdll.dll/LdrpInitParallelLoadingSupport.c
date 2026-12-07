/*
 * XREFs of LdrpInitParallelLoadingSupport
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     LdrpCreateLoaderEvents
 *     RtlInitializeCriticalSectionEx
 */

int LdrpInitParallelLoadingSupport()
{
  qword_1801C86F8 = (__int64)&LdrpWorkQueue;
  LdrpWorkQueue = (__int64)&LdrpWorkQueue;
  qword_1801C8698 = (__int64)&LdrpRetryQueue;
  LdrpRetryQueue = (__int64)&LdrpRetryQueue;
  RtlInitializeCriticalSectionEx(&LdrpWorkQueueLock, 0, 0);
  return LdrpCreateLoaderEvents();
}
