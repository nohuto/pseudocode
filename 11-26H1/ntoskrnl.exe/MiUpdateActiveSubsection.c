/*
 * XREFs of MiUpdateActiveSubsection
 * Callers:
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAllocateFileExtents
 *     MiDecrementSubsections
 *     MiReferenceSubsection
 *     MiReturnCrossPartitionSectionCharges
 */

__int64 __fastcall MiUpdateActiveSubsection(_QWORD *BugCheckParameter2)
{
  __int64 v1; // r13
  ULONG_PTR v2; // rbx
  int FileExtents; // ebp
  unsigned __int64 v4; // r12
  LONG *v5; // rdi
  KIRQL v6; // si
  int v7; // r14d
  BOOL v8; // r15d

  v1 = *BugCheckParameter2;
  v2 = (ULONG_PTR)BugCheckParameter2;
  FileExtents = 0;
  v4 = 0LL;
  v5 = (LONG *)(*BugCheckParameter2 + 72LL);
  v6 = ExAcquireSpinLockExclusive(v5);
  while ( 1 )
  {
    if ( !*(_QWORD *)(v2 + 8) || (*(_DWORD *)(v2 + 32) & 0x40000) == 0 )
    {
      goto LABEL_12;
    }
    if ( (int)MiReferenceSubsection((__int64 *)v2, 0LL) < 2 )
    {
      break;
    }
    v7 = *(_DWORD *)(v2 + 44) - *(_DWORD *)(v2 + 52);
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    }
    else
    {
      ExReleaseSpinLockExclusive(v5, v6);
    }
    FileExtents = MiAllocateFileExtents(v2, 0, *(_QWORD *)(v2 + 8), v7, 0, 0LL);
    v8 = 0;
    v6 = ExAcquireSpinLockExclusive(v5);
    if ( FileExtents >= 0 )
    {
      v8 = v7 != *(_DWORD *)(v2 + 44) - *(_DWORD *)(v2 + 52);
    }
    v4 += MiDecrementSubsections(v2, v2, 0);
    if ( v8 )
    {
      goto LABEL_13;
    }
    if ( FileExtents < 0 )
    {
      goto LABEL_14;
    }
LABEL_12:
    v2 = *(_QWORD *)(v2 + 16);
LABEL_13:
    if ( !v2 )
    {
LABEL_14:
      if ( v6 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v5);
      }
      else
      {
        ExReleaseSpinLockExclusive(v5, v6);
      }
      if ( v4 )
      {
        MiReturnCrossPartitionSectionCharges(
          *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v1 + 60) & 0x3FF)),
          *(_QWORD *)(v1 + 64) != 0LL,
          v4);
      }
      return (unsigned int)FileExtents;
    }
  }
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v6);
  }
  return 0LL;
}
