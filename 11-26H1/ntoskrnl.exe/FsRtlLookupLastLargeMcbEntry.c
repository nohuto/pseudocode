/*
 * XREFs of FsRtlLookupLastLargeMcbEntry
 * Callers:
 *     FsRtlLookupLastMcbEntry
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlLookupLastBaseMcbEntry
 *     KeReleaseGuardedMutex
 */

BOOLEAN __stdcall FsRtlLookupLastLargeMcbEntry(PLARGE_MCB Mcb, PLONGLONG Vbn, PLONGLONG Lbn)
{
  ExAcquireFastMutex(Mcb->GuardedMutex);
  LOBYTE(Lbn) = FsRtlLookupLastBaseMcbEntry(&Mcb->BaseMcb, Vbn, Lbn);
  KeReleaseGuardedMutex(Mcb->GuardedMutex);
  return (unsigned __int8)Lbn;
}
