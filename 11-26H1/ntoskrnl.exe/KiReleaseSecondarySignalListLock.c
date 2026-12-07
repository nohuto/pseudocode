/*
 * XREFs of KiReleaseSecondarySignalListLock
 * Callers:
 *     KiInsertSecondarySignalList
 *     KiProcessSecondarySignalList
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

void __fastcall KiReleaseSecondarySignalListLock(unsigned __int8 a1)
{
  unsigned __int64 v1; // rbx

  v1 = a1;
  KxReleaseSpinLock(&KiSecondarySignalListLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v1);
  }
  __writecr8(v1);
}
