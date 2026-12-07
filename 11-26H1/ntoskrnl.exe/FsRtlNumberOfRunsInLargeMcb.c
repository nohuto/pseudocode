/*
 * XREFs of FsRtlNumberOfRunsInLargeMcb
 * Callers:
 *     FsRtlNumberOfRunsInMcb
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

ULONG __stdcall FsRtlNumberOfRunsInLargeMcb(PLARGE_MCB Mcb)
{
  ULONG PairCount; // ebx

  ExAcquireFastMutex(Mcb->GuardedMutex);
  PairCount = Mcb->BaseMcb.PairCount;
  KeReleaseGuardedMutex(Mcb->GuardedMutex);
  return PairCount;
}
