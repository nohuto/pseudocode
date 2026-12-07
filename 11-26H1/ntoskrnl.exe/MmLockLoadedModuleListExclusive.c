/*
 * XREFs of MmLockLoadedModuleListExclusive
 * Callers:
 *     MiRemoveLoaderEntry
 *     MiUpdateDriverLoadInProgress
 *     PsDispatchIumService
 *     RtlInsertInvertedFunctionTable
 *     RtlRemoveInvertedFunctionTable
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

unsigned __int8 MmLockLoadedModuleListExclusive()
{
  unsigned int v0; // esi
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v2; // cl
  unsigned int v3; // ebx

  v0 = (unsigned __int16)KeNumberNodes;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 0xFu )
  {
    v2 = KeGetCurrentIrql();
    if ( v2 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v2, 15);
    }
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&PsLoadedModuleSpinLock);
  v3 = 1;
  if ( (unsigned __int16)v0 > 1u )
  {
    do
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(*(_QWORD *)(384LL * v3++ + qword_140E2DA78 + 376) + 704LL));
    }
    while ( v3 < v0 );
  }
  return CurrentIrql;
}
