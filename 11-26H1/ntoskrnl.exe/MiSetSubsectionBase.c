/*
 * XREFs of MiSetSubsectionBase
 * Callers:
 *     MiAllocateFileExtents
 *     MiAllocateSubsectionProtos
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiIncrementSubsectionViewCount
 */

void __fastcall MiSetSubsectionBase(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned int a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  ULONG_PTR v10; // r15
  LONG *v11; // rbp
  KIRQL v12; // r14
  int v13; // eax
  unsigned int v14; // eax

  v5 = *(_QWORD *)BugCheckParameter2;
  v10 = 0LL;
  v11 = (LONG *)(*(_QWORD *)BugCheckParameter2 + 72LL);
  v12 = ExAcquireSpinLockExclusive(v11);
  if ( (*(_DWORD *)(v5 + 56) & 0x20) == 0 )
  {
    v10 = BugCheckParameter2;
    if ( a4 )
    {
      MiIncrementSubsectionViewCount((__int64 *)BugCheckParameter2, 512LL);
    }
    *(_QWORD *)(BugCheckParameter2 + 112) = a5;
  }
  *(_DWORD *)(BugCheckParameter2 + 32) |= 1u;
  *(_DWORD *)(BugCheckParameter2 + 48) &= 0x3FFFFFFFu;
  v13 = *(_DWORD *)(BugCheckParameter2 + 48);
  *(_QWORD *)(BugCheckParameter2 + 8) = a2;
  if ( v10 && a3 <= 1 )
  {
    if ( a3 == 1 )
    {
      v14 = v13 | 0x40000000;
    }
    else
    {
      v14 = v13 | 0x80000000;
    }
    *(_DWORD *)(BugCheckParameter2 + 48) = v14;
  }
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v11);
  }
  else
  {
    ExReleaseSpinLockExclusive(v11, v12);
  }
}
