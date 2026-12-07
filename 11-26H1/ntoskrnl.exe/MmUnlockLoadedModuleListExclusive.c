/*
 * XREFs of MmUnlockLoadedModuleListExclusive
 * Callers:
 *     MiRemoveLoaderEntry
 *     MiUpdateDriverLoadInProgress
 *     PsDispatchIumService
 *     RtlInsertInvertedFunctionTable
 *     RtlRemoveInvertedFunctionTable
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 */

void __fastcall MmUnlockLoadedModuleListExclusive(unsigned __int8 a1)
{
  unsigned int v1; // esi
  unsigned int v2; // ebx
  unsigned __int64 i; // rdi
  __int64 v4; // rdx

  v1 = (unsigned __int16)KeNumberNodes;
  v2 = 1;
  for ( i = a1; v2 < v1; ++v2 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(384LL * v2 + qword_140E2DA78 + 376) + 704LL));
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&PsLoadedModuleSpinLock);
  if ( KiIrqlFlags )
  {
    LOBYTE(v4) = i;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(i);
}
