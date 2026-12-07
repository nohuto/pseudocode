/*
 * XREFs of MiGetAvailablePagesForTrimPass
 * Callers:
 *     MiAddWorkingSetEntries
 *     MiComputeSystemTrimCriteria
 *     MiForcedTrim
 *     MiStoreUpdateMemoryConditions
 *     MiTrimAllWorkingSets
 *     MiUpdatePartitionMemoryUsage
 *     MiWorkingSetVeryLarge
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetAvailablePagesForTrimPass(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 v2; // r8

  v1 = a1 + 3648;
  v2 = *(_QWORD *)(a1 + 3408) + *(_QWORD *)(a1 + 3280);
  while ( v1 < a1 + 4176 )
  {
    v2 += *(_QWORD *)(v1 + 16);
    v1 += 88LL;
  }
  return v2;
}
