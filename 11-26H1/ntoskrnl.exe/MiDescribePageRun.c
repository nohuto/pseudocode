/*
 * XREFs of MiDescribePageRun
 * Callers:
 *     MiAllocateInitialMemoryBlocks
 *     MiCreateNodeLists
 * Callees:
 *     ExAllocatePoolMm
 *     MiPageToChannel
 *     MiPageToNode
 *     MiRestrictRangeToNode
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiDescribePageRun(__int64 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rbx
  ULONG_PTR i; // rbp
  ULONG_PTR v6; // r14
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rax

  v3 = a2;
  for ( i = a2 + a3; v3 != i; a3 = i - v3 )
  {
    v6 = MiRestrictRangeToNode(v3, a3);
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(64LL, 40LL, 1867410765LL, CurrentProcessorColor | 0x80000000);
    v9 = PoolMm;
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
    PoolMm[2] = v3;
    PoolMm[3] = v6;
    *((_BYTE *)PoolMm + 36) = MiPageToChannel(v3);
    *((_DWORD *)v9 + 8) = MiPageToNode(v3);
    v10 = *(_QWORD **)(a1 + 8);
    if ( *v10 != a1 )
    {
      __fastfail(3u);
    }
    *v9 = a1;
    v3 += v6;
    v9[1] = v10;
    *v10 = v9;
    *(_QWORD *)(a1 + 8) = v9;
    ++*(_DWORD *)(a1 + 16);
  }
  return 0LL;
}
