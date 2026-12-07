/*
 * XREFs of MmBuildLargePages
 * Callers:
 *     VmpAccessFaultBatchResolve
 * Callees:
 *     MiGetLargestPageIndex
 *     MiPartitionObjectToPartition
 *     MiRebuildLargePage
 *     PsDereferencePartition
 */

unsigned __int64 __fastcall MmBuildLargePages(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int LargestPageIndex; // ebx
  ULONG_PTR *v5; // rax
  ULONG_PTR *v6; // rsi
  char v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = 0LL;
  v8 = 0;
  if ( a2 < (unsigned __int16)KeNumberNodes )
  {
    LargestPageIndex = MiGetLargestPageIndex();
    if ( LargestPageIndex >= 3 )
    {
LABEL_5:
      if ( LargestPageIndex == 3 )
      {
        return v2;
      }
    }
    else
    {
      while ( MiPageSizes[LargestPageIndex] != 512 )
      {
        if ( ++LargestPageIndex >= 3 )
        {
          goto LABEL_5;
        }
      }
    }
    v5 = MiPartitionObjectToPartition((ULONG_PTR **)0xFFFFFFFFFFFFFFFFLL, 0, &v8);
    v6 = v5;
    if ( v5 )
    {
      v2 = MiRebuildLargePage(v5, a2, LargestPageIndex, 0x200uLL, 1) >> 9;
    }
    if ( v8 )
    {
      PsDereferencePartition(v6[32]);
    }
  }
  return v2;
}
