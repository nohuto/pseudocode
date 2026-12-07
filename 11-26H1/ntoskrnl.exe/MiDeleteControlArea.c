/*
 * XREFs of MiDeleteControlArea
 * Callers:
 *     MiDeleteControlAreaList
 *     MiDereferenceControlAreaProbe
 *     MiPrepareToFlushSubsection
 *     MiPrivateFixup
 *     MiWaitForInPageComplete
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDecrementControlAreaCount
 *     MiDecrementSubsectionViewCount
 *     MiDeleteFileExtents
 *     MiDeleteSubsection
 *     MiFreeRelocations
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSubsectionCrossPartitionRefs
 *     SeReleaseImageValidationContext
 */

void __fastcall MiDeleteControlArea(_DWORD *P)
{
  int v2; // ecx
  __int64 v3; // rbp
  volatile signed __int64 *v4; // rsi
  ULONG_PTR v5; // rdi
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rdx
  unsigned __int64 v8; // r14
  ULONG_PTR v9; // r13
  KIRQL v10; // r12
  LONG *v11; // rcx

  v2 = P[14];
  v3 = *((_QWORD *)qword_140E2EF88 + (P[15] & 0x3FF));
  v4 = (volatile signed __int64 *)(v3 + 2120);
  if ( (v2 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)P + 12) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( *(_QWORD *)(v6 + 40) >> 3 > 0xFFFFFFFFFFFFFFFuLL )
    {
      SeReleaseImageValidationContext((void *)(*(_QWORD *)((*((_QWORD *)P + 12) & 0xFFFFFFFFFFFFFFF8uLL) + 40) & 0xFFFFFFFFFFFFFFF8uLL));
    }
    v7 = *(_QWORD **)(v6 + 32);
    if ( v7 )
    {
      MiFreeRelocations(P, v7);
    }
  }
  else if ( (v2 & 0x80u) == 0 )
  {
    v4 = (volatile signed __int64 *)(v3 + 2128);
  }
  else
  {
    v5 = *((_QWORD *)P + 18);
    if ( v5 )
    {
      v8 = 0LL;
      do
      {
        v9 = *(_QWORD *)(v5 + 16);
        if ( (*(_DWORD *)(v5 + 32) & 0x10000) != 0 && (*(_DWORD *)(v5 + 48) & 0x3FFFFFFF) != 0 )
        {
          v10 = ExAcquireSpinLockExclusive(P + 18);
          MiUpdateSubsectionCrossPartitionRefs((__int64 *)v5, 1, 512);
          v8 += MiDecrementSubsectionViewCount(v5, 12);
          v11 = P + 18;
          if ( v10 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v11);
          }
          else
          {
            ExReleaseSpinLockExclusive(v11, v10);
          }
        }
        MiDeleteSubsection((void *)v5);
        v5 = v9;
      }
      while ( v9 );
      if ( v8 )
      {
        MiReturnCrossPartitionSectionCharges(v3, 1, v8);
      }
    }
  }
  MiDecrementControlAreaCount(v3, v4);
  MiDeleteFileExtents((__int64)P);
  ExFreePoolWithTag(*(PVOID *)P, 0);
  ExFreePoolWithTag(P, 0);
}
