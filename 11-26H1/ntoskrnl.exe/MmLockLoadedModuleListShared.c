/*
 * XREFs of MmLockLoadedModuleListShared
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
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 MmLockLoadedModuleListShared()
{
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v1; // cl
  __int64 v2; // rax
  LONG *v3; // rcx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 0xFu )
  {
    v1 = KeGetCurrentIrql();
    if ( v1 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v1, 15);
    }
  }
  v2 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( (_WORD)v2 )
  {
    v3 = (LONG *)(*(_QWORD *)(384 * v2 + qword_140E2DA78 + 376) + 704LL);
  }
  else
  {
    v3 = &PsLoadedModuleSpinLock;
  }
  ExAcquireSpinLockSharedAtDpcLevel(v3);
  return CurrentIrql;
}
