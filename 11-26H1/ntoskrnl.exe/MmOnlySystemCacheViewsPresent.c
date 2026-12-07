/*
 * XREFs of MmOnlySystemCacheViewsPresent
 * Callers:
 *     CcCoherencyFlushAndPurgeCache
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockSectionControlArea
 */

char __fastcall MmOnlySystemCacheViewsPresent(__int64 *a1)
{
  __int64 v1; // rax
  bool v2; // bl
  LONG *v3; // rcx
  KIRQL OldIrql; // [rsp+30h] [rbp+8h] BYREF

  OldIrql = 0;
  v1 = MiLockSectionControlArea(a1, 1, &OldIrql);
  if ( !v1 )
  {
    return 1;
  }
  v2 = *(_QWORD *)(v1 + 40) == *(unsigned int *)(v1 + 88);
  v3 = (LONG *)(v1 + 72);
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, OldIrql);
  }
  return v2;
}
