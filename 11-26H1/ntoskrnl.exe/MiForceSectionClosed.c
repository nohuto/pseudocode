/*
 * XREFs of MiForceSectionClosed
 * Callers:
 *     MiCreateImageOrDataSection
 *     MmForceSectionClosed
 *     MmForceSectionClosedEx
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAttemptSectionDelete
 *     MiLockSectionControlArea
 */

__int64 __fastcall MiForceSectionClosed(__int64 *a1, char a2, char a3)
{
  unsigned __int64 v5; // rax
  LONG *v7; // rcx
  BOOL v8; // ebx
  LONG *v9; // rcx
  KIRQL OldIrql; // [rsp+38h] [rbp+10h] BYREF

  OldIrql = 0;
  v5 = MiLockSectionControlArea(a1, a2 & 1, &OldIrql);
  if ( !v5 )
  {
    return 0LL;
  }
  if ( (a3 & 2) == 0 )
  {
    if ( (a3 & 1) == 0 || (*(_DWORD *)(v5 + 56) & 0x30000000) == 0x10000000 )
    {
      return 2 - (unsigned int)(MiAttemptSectionDelete(v5, OldIrql, a2 & 4) != 0);
    }
    v9 = (LONG *)(v5 + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockExclusive(v9, OldIrql);
    }
    return 0LL;
  }
  v7 = (LONG *)(v5 + 72);
  v8 = (*(_DWORD *)(v5 + 56) & 0x30000000) == 0x10000000;
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, OldIrql);
  }
  return v8;
}
