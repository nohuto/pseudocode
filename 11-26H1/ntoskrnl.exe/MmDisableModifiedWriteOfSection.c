/*
 * XREFs of MmDisableModifiedWriteOfSection
 * Callers:
 *     CcInitializeCacheMapInternal
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockSectionControlArea
 */

char __fastcall MmDisableModifiedWriteOfSection(__int64 *a1)
{
  bool v1; // bl
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  LONG *v5; // rcx
  KIRQL OldIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = 1;
  OldIrql = 0;
  v2 = MiLockSectionControlArea((PSECTION_OBJECT_POINTERS)a1, 1, &OldIrql);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(v2 + 56);
    if ( *(_QWORD *)(v3 + 40) )
    {
      v1 = (v4 & 8) != 0;
    }
    else if ( (v4 & 8) == 0 )
    {
      *(_DWORD *)(v3 + 56) = v4 | 8;
    }
    v5 = (LONG *)(v3 + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, OldIrql);
    }
    LOBYTE(v2) = v1;
  }
  return v2;
}
