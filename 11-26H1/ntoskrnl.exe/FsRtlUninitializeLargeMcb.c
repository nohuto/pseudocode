/*
 * XREFs of FsRtlUninitializeLargeMcb
 * Callers:
 *     FsRtlUninitializeMcb
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     FsRtlUninitializeBaseMcb
 */

void __stdcall FsRtlUninitializeLargeMcb(PLARGE_MCB Mcb)
{
  if ( Mcb->GuardedMutex )
  {
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlFastMutexLookasideList, Mcb->GuardedMutex);
    Mcb->GuardedMutex = 0LL;
    FsRtlUninitializeBaseMcb(&Mcb->BaseMcb);
  }
}
