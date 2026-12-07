/*
 * XREFs of MiPartitionTransferAllocateLargePages
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 * Callees:
 *     MiAddRangeToPartitionTree
 *     MiFindLargeNodePage
 *     MiFreeMdlPageRun
 *     MiGetLargestPageIndex
 *     MiGetPfnPageSizeIndex
 *     MiHugePageOperation
 *     MiZeroLargePage
 */

__int64 __fastcall MiPartitionTransferAllocateLargePages(__int64 a1)
{
  int v1; // eax
  unsigned int v3; // esi
  unsigned __int64 v4; // rdx
  unsigned int i; // edi
  __int64 LargeNodePage; // rax
  __int64 v7; // r14
  __int64 PfnPageSizeIndex; // rbp
  __int64 v10; // r8
  unsigned int v11; // edi
  unsigned __int64 v12; // rbp

  v1 = *(_DWORD *)(a1 + 28);
  if ( (v1 & 0x72) != 0 )
  {
    v3 = 1;
  }
  else
  {
    v3 = 2;
    if ( (v1 & 0x580) != 0 )
    {
      v3 = 0;
    }
  }
  for ( i = MiGetLargestPageIndex(); i < 3; ++i )
  {
    if ( v4 >= MiPageSizes[i] )
    {
      break;
    }
  }
  while ( 1 )
  {
    LargeNodePage = MiFindLargeNodePage(
                      *(ULONG_PTR **)a1,
                      **(_DWORD **)(a1 + 48),
                      i,
                      v3,
                      *(_DWORD *)(a1 + 32),
                      1,
                      (struct _KTHREAD *)(a1 + 88));
    v7 = LargeNodePage;
    if ( LargeNodePage )
    {
      break;
    }
    *(_QWORD *)(a1 + 48) += 4LL;
    if ( *(_QWORD *)(a1 + 48) == *(_QWORD *)(a1 + 56) )
    {
      return 3221225495LL;
    }
  }
  PfnPageSizeIndex = (unsigned int)MiGetPfnPageSizeIndex(LargeNodePage);
  if ( (*(_QWORD *)(v7 + 16) & 0x3E0LL) != 0 )
  {
    v11 = 0;
    if ( (*(_DWORD *)(a1 + 32) & 1) != 0 )
    {
      goto LABEL_17;
    }
    if ( (_DWORD)PfnPageSizeIndex )
    {
      MiZeroLargePage(0LL, v7, PfnPageSizeIndex, 1, 0);
    }
    else
    {
      MiHugePageOperation(*(_QWORD *)a1, (v7 + 0x220000000000LL) / 48, v10, 0);
    }
  }
  v11 = 1;
LABEL_17:
  v12 = MiPageSizes[PfnPageSizeIndex];
  if ( MiAddRangeToPartitionTree((__int64 *)(a1 + 40), (v7 + 0x220000000000LL) / 48, v12, v11) )
  {
    *(_QWORD *)(a1 + 64) += v12;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 72) += MiFreeMdlPageRun((v7 + 0x220000000000LL) / 48, v12, v11, 5, 0LL);
    return 3221225626LL;
  }
}
