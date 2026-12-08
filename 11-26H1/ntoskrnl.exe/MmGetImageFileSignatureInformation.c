/*
 * XREFs of MmGetImageFileSignatureInformation
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDereferenceControlAreaBySection
 *     MiLockSectionControlArea
 *     MiRemoveUnusedSegment
 */

char __fastcall MmGetImageFileSignatureInformation(__int64 a1)
{
  SECTION_OBJECT_POINTERS *v1; // rcx
  __int64 v2; // rax
  _QWORD *v3; // rbx
  LONG *v5; // rdi
  KIRQL v6; // dl
  char v7; // di
  LONG *v8; // rcx
  KIRQL OldIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(SECTION_OBJECT_POINTERS **)(a1 + 40);
  OldIrql = 0;
  if ( !v1 )
  {
    return 0;
  }
  v2 = MiLockSectionControlArea(v1, 0, &OldIrql);
  v3 = (_QWORD *)v2;
  if ( !v2 )
  {
    return 0;
  }
  v5 = (LONG *)(v2 + 72);
  if ( (*(_DWORD *)(v2 + 56) & 3) != 0 )
  {
    v8 = (LONG *)(v2 + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockExclusive(v8, OldIrql);
    }
    return 0;
  }
  else
  {
    ++*(_QWORD *)(v2 + 24);
    MiRemoveUnusedSegment(v2);
    v6 = OldIrql;
    ++v3[6];
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v6);
    }
    v7 = *(_BYTE *)(*v3 + 15LL) & 0xF;
    MiDereferenceControlAreaBySection((unsigned __int64)v3, 1u);
  }
  return v7;
}
