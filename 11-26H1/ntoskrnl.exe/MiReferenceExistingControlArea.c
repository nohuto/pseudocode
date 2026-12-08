/*
 * XREFs of MiReferenceExistingControlArea
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockSectionControlArea
 *     MiReferenceActiveControlArea
 *     MiReleaseControlAreaWaiters
 *     MiValidateControlAreaPartition
 */

__int64 __fastcall MiReferenceExistingControlArea(__int64 a1)
{
  char v1; // zf
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // esi
  __int64 active; // rax
  LONG *v7; // rcx
  __int64 *v8; // rdi
  LONG *v10; // rcx
  LONG *v11; // rcx
  LONG *v12; // rcx
  KIRQL OldIrql; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(_DWORD *)(a1 + 16) & 0x1000000) == 0;
  OldIrql = 0;
  v3 = MiLockSectionControlArea(*(PSECTION_OBJECT_POINTERS *)(*(_QWORD *)(a1 + 48) + 40LL), v1, &OldIrql);
  v4 = v3;
  if ( !v3 )
  {
    return 3221225473LL;
  }
  if ( (*(_DWORD *)(v3 + 56) & 3) != 0 )
  {
    v10 = (LONG *)(v3 + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v10);
    }
    else
    {
      ExReleaseSpinLockExclusive(v10, OldIrql);
    }
    return 3221225473LL;
  }
  v5 = MiValidateControlAreaPartition(a1, v3);
  if ( v5 < 0 )
  {
    v11 = (LONG *)(v4 + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v11);
    }
    else
    {
      ExReleaseSpinLockExclusive(v11, OldIrql);
    }
    return (unsigned int)v5;
  }
  else if ( (*(_DWORD *)a1 & 0x1000000) != 0 && (*(_DWORD *)(v4 + 56) & 0x30000000) == 0x10000000 )
  {
    v12 = (LONG *)(v4 + 72);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockExclusive(v12, OldIrql);
    }
    return 3221227793LL;
  }
  else
  {
    active = MiReferenceActiveControlArea((_DWORD *)a1, v4);
    v7 = (LONG *)(v4 + 72);
    v8 = (__int64 *)active;
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockExclusive(v7, OldIrql);
    }
    MiReleaseControlAreaWaiters(v8);
    return 0LL;
  }
}
