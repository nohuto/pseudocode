/*
 * XREFs of MmUnlockLoadedModuleListShared
 * Callers:
 *     MiDriverPdeOkToDelete
 *     MiIsDriverPage
 *     MiLogSystemImageReadOnlyPageViolation
 *     MiShowBadMapper
 *     MmGetImageRetpolineCodePage
 *     MmMarkImageForHiberPhase
 *     MmUnlockPagableImageSection
 *     RtlPcToFileImageInfo
 *     RtlPcToFileName
 *     RtlpxLookupFunctionTable
 * Callees:
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MmUnlockLoadedModuleListShared(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // rax
  LONG *v3; // rcx
  __int64 v4; // rdx

  v1 = a1;
  v2 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( (_WORD)v2 )
  {
    v3 = (LONG *)(*(_QWORD *)(384 * v2 + qword_140E2DA78 + 376) + 704LL);
  }
  else
  {
    v3 = &PsLoadedModuleSpinLock;
  }
  ExReleaseSpinLockSharedFromDpcLevel(v3);
  if ( (unsigned __int8)v1 < 0xFu )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = v1;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(v1);
  }
}
