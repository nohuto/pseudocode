/*
 * XREFs of RtlReleasePebLock
 * Callers:
 *     RtlpEnsureLiveDeadListsInitialized
 *     RtlpMoveActCtxToFreeList
 *     RtlpPlaceActivationContextOnLiveList
 * Callees:
 *     RtlLeaveCriticalSection
 */

NTSTATUS RtlReleasePebLock(void)
{
  return RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
}
