/*
 * XREFs of MiDecrementSubsection
 * Callers:
 *     MiLocateSharedPageViews
 *     MiTrimSection
 *     MiTrimSharedPage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDecrementSubsectionViewCount
 *     MiInsertUnusedSubsectionInternal
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiDecrementSubsection(__int64 *BugCheckParameter2)
{
  __int64 v1; // r13
  LONG *v3; // rsi
  KIRQL v4; // r14
  ULONG_PTR v5; // rbx
  int v6; // ebp
  BOOL v7; // r12d
  unsigned __int64 v8; // rdi
  unsigned int v9; // eax

  v1 = *BugCheckParameter2;
  v3 = (LONG *)(*BugCheckParameter2 + 72);
  v4 = ExAcquireSpinLockExclusive(v3);
  v5 = (ULONG_PTR)BugCheckParameter2;
  v6 = 512;
  v7 = *(_QWORD *)(*BugCheckParameter2 + 64) != 0LL;
  v8 = 0LL;
  do
  {
    if ( *(_QWORD *)(v5 + 8) )
    {
      v8 += MiDecrementSubsectionViewCount(v5, v6);
      if ( v7 )
      {
        if ( !*(_QWORD *)(v5 + 80) && (*(_DWORD *)(v5 + 32) & 0x10000) == 0 )
        {
          v8 += MiInsertUnusedSubsectionInternal(v5, 0LL);
        }
      }
    }
    if ( (__int64 *)v5 == BugCheckParameter2 )
    {
      break;
    }
    v5 = *(_QWORD *)(v5 + 16);
    v9 = v6 & 0xFFFFFFFB;
    if ( v7 )
    {
      v9 = v6;
    }
    v6 = v9;
  }
  while ( v5 );
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v4);
  }
  if ( v8 )
  {
    MiReturnCrossPartitionSectionCharges(
      *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v1 + 60) & 0x3FF)),
      *(_QWORD *)(v1 + 64) != 0LL,
      v8);
  }
}
