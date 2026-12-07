/*
 * XREFs of RtlpReleaseHeapListLock
 * Callers:
 *     RtlLockHeapManagerForCloning
 *     RtlpEnumProcessHeaps
 *     RtlpSetRequestedFrontEndHeap
 *     RtlQueryProcessHeapInformation
 *     RtlSetHeapDebuggingInformation
 *     RtlSetHeapInformation
 *     RtlUnlockHeapManagerForCloning
 *     RtlUnlockProcessHeapOnProcessTerminate
 * Callees:
 *     RtlLeaveCriticalSection
 */

NTSTATUS __fastcall RtlpReleaseHeapListLock(int a1)
{
  if ( a1 )
  {
    RtlpProcessHeapsLock.OwningThread = NtCurrentTeb()->ClientId.UniqueThread;
    RtlpProcessHeapsLock.LockCount = -2;
    RtlpProcessHeapsLock.RecursionCount = 1;
    RtlpProcessHeapsLock.LockSemaphore = 0LL;
  }
  return RtlLeaveCriticalSection(&RtlpProcessHeapsLock);
}
