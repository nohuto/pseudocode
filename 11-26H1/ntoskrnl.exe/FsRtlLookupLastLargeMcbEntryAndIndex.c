/*
 * XREFs of FsRtlLookupLastLargeMcbEntryAndIndex
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlLookupLastBaseMcbEntryAndIndex
 *     KeReleaseGuardedMutex
 */

BOOLEAN __stdcall FsRtlLookupLastLargeMcbEntryAndIndex(
        PLARGE_MCB OpaqueMcb,
        PLONGLONG LargeVbn,
        PLONGLONG LargeLbn,
        PULONG Index)
{
  ExAcquireFastMutex(OpaqueMcb->GuardedMutex);
  LOBYTE(Index) = FsRtlLookupLastBaseMcbEntryAndIndex(&OpaqueMcb->BaseMcb, LargeVbn, LargeLbn, Index);
  KeReleaseGuardedMutex(OpaqueMcb->GuardedMutex);
  return (unsigned __int8)Index;
}
