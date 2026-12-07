/*
 * XREFs of FsRtlRemoveLargeMcbEntry
 * Callers:
 *     FsRtlRemoveMcbEntry
 * Callees:
 *     ExAcquireFastMutex
 *     FsRtlRemoveBaseMcbEntry
 *     KeReleaseGuardedMutex
 */

void __stdcall FsRtlRemoveLargeMcbEntry(PLARGE_MCB Mcb, LONGLONG Vbn, LONGLONG SectorCount)
{
  unsigned int v3; // edi
  unsigned int v4; // esi

  v3 = SectorCount;
  v4 = Vbn;
  ExAcquireFastMutex(Mcb->GuardedMutex);
  FsRtlRemoveBaseMcbEntry(&Mcb->BaseMcb, v4, v3);
  KeReleaseGuardedMutex(Mcb->GuardedMutex);
}
