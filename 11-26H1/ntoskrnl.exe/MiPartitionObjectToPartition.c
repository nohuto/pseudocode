/*
 * XREFs of MiPartitionObjectToPartition
 * Callers:
 *     MmAllocateContiguousMemoryEx
 *     MmAllocateMemoryRanges
 *     MmAllocateNonChargedSecurePages
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmAllocateSecureKernelPages
 *     MmBuildLargePages
 *     MmFreeNonChargedSecurePages
 *     MmGetNodeFastLargePageCounts
 *     MmGetPageFileInformation
 *     MmGetPhysicalMemoryRangesEx2
 *     MmPerformMemoryListCommand
 *     MmQueryMemoryListInformation
 *     MmQueryMemoryRanges
 * Callees:
 *     PsReferencePartitionSafe
 */

ULONG_PTR *__fastcall MiPartitionObjectToPartition(ULONG_PTR **BugCheckParameter2, char a2, char *a3)
{
  int v3; // r11d
  ULONG_PTR **v6; // r9
  ULONG_PTR *v7; // r9
  char v8; // r10
  ULONG_PTR v10; // r8

  v3 = 0;
  if ( BugCheckParameter2 )
  {
    if ( BugCheckParameter2 == (ULONG_PTR **)-1LL )
    {
      v6 = (ULONG_PTR **)((char *)qword_140E2EF88
                        + 8 * HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
    }
    else
    {
      if ( BugCheckParameter2 == (ULONG_PTR **)-2LL )
      {
        v7 = 0LL;
        goto LABEL_10;
      }
      v3 = 1;
      v6 = BugCheckParameter2;
    }
    v7 = *v6;
    if ( !v7 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v7 = &MiSystemPartition;
  }
  if ( *((_DWORD *)v7 + 2) != 305535296 || v3 && (ULONG_PTR **)v7[32] != BugCheckParameter2 )
  {
LABEL_10:
    KeBugCheckEx(0x1Au, 0x41001uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v7, 0LL);
  }
  v8 = 0;
  if ( v3 )
  {
    if ( PsReferencePartitionSafe((__int64)BugCheckParameter2) )
    {
      v8 = 1;
    }
    else
    {
      if ( a2 )
      {
        KeBugCheckEx(0x1Au, 0x41002uLL, v10, (ULONG_PTR)v7, 0LL);
      }
      v7 = 0LL;
    }
  }
  *a3 = v8;
  return v7;
}
