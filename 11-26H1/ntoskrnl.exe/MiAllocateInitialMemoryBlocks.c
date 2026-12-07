/*
 * XREFs of MiAllocateInitialMemoryBlocks
 * Callers:
 *     MiAcquireAddMemoryResources
 *     MiAcquireRemoveMemoryResources
 * Callees:
 *     MiAllocateMemoryBlock
 *     MiDescribePageRun
 *     MiHonorExistingHotMemoryFlights
 */

__int64 __fastcall MiAllocateInitialMemoryBlocks(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  _DWORD *MemoryBlock; // rax
  __int64 result; // rax
  unsigned int v6; // r9d
  unsigned int v7; // edx
  _DWORD *v8; // rax
  int v9; // eax
  unsigned int v10; // ecx

  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a1 + 32);
  v2 = a1 + 112;
  v3 = *(_QWORD *)v2;
  if ( *(_QWORD *)(*(_QWORD *)v2 + 8LL) != v2 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 72) = v2;
  *(_QWORD *)(a1 + 64) = v3;
  *(_QWORD *)(v3 + 8) = a1 + 64;
  *(_QWORD *)v2 = a1 + 64;
  *(_DWORD *)(a1 + 128) = 1;
  if ( *(_DWORD *)MmPhysicalMemoryBlock == -1 )
  {
    return 3221225626LL;
  }
  MemoryBlock = MiAllocateMemoryBlock((unsigned int *)MmPhysicalMemoryBlock, *(_DWORD *)MmPhysicalMemoryBlock + 1, 0);
  *(_QWORD *)(a1 + 160) = MemoryBlock;
  if ( !MemoryBlock )
  {
    return 3221225626LL;
  }
  result = MiDescribePageRun(a1 + 136, *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32));
  if ( (int)result < 0 )
  {
    return result;
  }
  v6 = *(_DWORD *)(a1 + 152);
  v7 = v6 + *(_DWORD *)qword_140E380A0;
  if ( v7 <= v6 )
  {
    return 3221225626LL;
  }
  v8 = MiAllocateMemoryBlock((unsigned int *)qword_140E380A0, v7, 1);
  *(_QWORD *)(a1 + 168) = v8;
  if ( !v8 )
  {
    return 3221225626LL;
  }
  if ( (*(_DWORD *)(a1 + 40) & 2) != 0 )
  {
    return 0LL;
  }
  v9 = MiHonorExistingHotMemoryFlights(a1);
  v10 = 0;
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  return v10;
}
