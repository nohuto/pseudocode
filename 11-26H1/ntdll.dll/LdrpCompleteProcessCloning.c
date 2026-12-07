/*
 * XREFs of LdrpCompleteProcessCloning
 * Callers:
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 *     RtlPrepareForProcessCloning
 * Callees:
 *     LdrpCreateLoaderEvents
 *     LdrpDropLastInProgressCount
 *     LdrpReleaseLoaderLock
 *     RtlLeaveCriticalSection
 *     ZwTerminateProcess
 */

NTSTATUS __fastcall LdrpCompleteProcessCloning(int a1)
{
  NTSTATUS LoaderEvents; // eax
  __int64 v2; // rcx

  if ( a1 )
  {
    LdrpWorkQueueLock.OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
    LdrpWorkQueueLock.RecursionCount = 1;
    LdrpWorkQueueLock.LockCount = -2;
    LdrpWorkQueueLock.LockSemaphore = 0LL;
    LdrpLoaderLock.OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
    LdrpLoaderLock.LockCount = -2;
    LdrpLoaderLock.RecursionCount = 1;
    LdrpLoaderLock.LockSemaphore = 0LL;
    LoaderEvents = LdrpCreateLoaderEvents();
    if ( LoaderEvents < 0 )
    {
      ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, LoaderEvents);
    }
    LdrpMapAndSnapWork = 0LL;
  }
  RtlLeaveCriticalSection(&LdrpWorkQueueLock);
  LdrpReleaseLoaderLock(v2, 13, 0);
  return LdrpDropLastInProgressCount();
}
