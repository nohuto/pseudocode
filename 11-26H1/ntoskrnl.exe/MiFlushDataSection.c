/*
 * XREFs of MiFlushDataSection
 * Callers:
 *     MiCreateImageMapHeader
 * Callees:
 *     CcFlushCachePriv
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiLockSectionControlArea
 *     MmFlushSection
 */

__int64 __fastcall MiFlushDataSection(struct _FILE_OBJECT *a1, _DWORD *a2)
{
  SECTION_OBJECT_POINTERS *SectionObjectPointer; // rcx
  __int64 result; // rax
  LONG *v6; // rcx
  int v7; // ebx
  PSECTION_OBJECT_POINTERS v8; // rcx
  struct _IO_STATUS_BLOCK v9; // [rsp+40h] [rbp-18h] BYREF
  KIRQL OldIrql; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0;
  OldIrql = 0;
  SectionObjectPointer = a1->SectionObjectPointer;
  v9 = 0LL;
  result = MiLockSectionControlArea(SectionObjectPointer, 1, &OldIrql);
  if ( result )
  {
    if ( *(_DWORD *)(result + 92) || *(_QWORD *)(result + 112) > 1uLL )
    {
      *a2 = 1;
    }
    v6 = (LONG *)(result + 72);
    v7 = *(_DWORD *)(result + 88);
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v6);
    }
    else
    {
      ExReleaseSpinLockExclusive(v6, OldIrql);
    }
    v8 = a1->SectionObjectPointer;
    if ( v7 )
    {
      CcFlushCachePriv(v8, (__int64)&CcFlushForImageSection, 0, 0LL, 0, (__int128 *)&v9.0, 0LL);
      return (unsigned int)v9.Status;
    }
    else
    {
      return MmFlushSection((__int64 *)v8, 0LL, 0LL, 0LL, &v9, 1);
    }
  }
  return result;
}
