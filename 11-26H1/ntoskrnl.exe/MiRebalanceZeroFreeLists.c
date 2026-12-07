/*
 * XREFs of MiRebalanceZeroFreeLists
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFreeZeroPagesNeeded
 *     MiPruneStandbyPages
 *     PsDereferencePartition
 */

void __fastcall MiRebalanceZeroFreeLists(__int64 a1)
{
  unsigned int i; // ebx
  unsigned __int8 j; // di
  __int64 v4; // rax
  __int64 v5; // rbx
  KIRQL v6; // al

  for ( i = 0; i < (unsigned __int16)KeNumberNodes; ++i )
  {
    for ( j = 0; j < (unsigned __int8)byte_140E2DAD8; ++j )
    {
      v4 = MiFreeZeroPagesNeeded(a1, i, j);
      if ( v4 )
      {
        MiPruneStandbyPages(a1, i, j, v4);
      }
    }
  }
  v5 = *(_QWORD *)(a1 + 256);
  v6 = ExAcquireSpinLockExclusive(&dword_140E2EF40);
  *(_QWORD *)(a1 + 17320) = 0LL;
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2EF40);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2EF40, v6);
  }
  PsDereferencePartition(v5, 1917218125LL);
}
