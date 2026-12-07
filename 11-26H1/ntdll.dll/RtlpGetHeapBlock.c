/*
 * XREFs of RtlpGetHeapBlock
 * Callers:
 *     RtlpScanHeapAllocBlocks
 *     RtlpScanProcessVirtualMemory
 * Callees:
 *     RtlpGetBlockInfo
 */

__int64 __fastcall RtlpGetHeapBlock(unsigned __int64 a1)
{
  __int64 v1; // rbx
  __int64 BlockInfo; // rax
  unsigned __int64 v4; // r10
  int i; // edx
  unsigned __int64 v7; // r8

  v1 = RtlpLeakHeapAddress;
LABEL_2:
  BlockInfo = RtlpGetBlockInfo((_QWORD *)RtlpProcessMemoryMap, a1);
  if ( BlockInfo && *(_QWORD *)(BlockInfo + 8) != v1 )
  {
    for ( i = 0; i < *(_DWORD *)(BlockInfo + 16); ++i )
    {
      v7 = *(_QWORD *)(BlockInfo + 40LL * i + 40);
      if ( v7 <= v4 && v7 + *(_QWORD *)(BlockInfo + 40LL * i + 48) > v4 )
      {
        if ( v7 == v4 )
        {
          return BlockInfo + 8 * (5LL * i + 3);
        }
        a1 = *(_QWORD *)(BlockInfo + 40LL * i + 40);
        goto LABEL_2;
      }
    }
  }
  return 0LL;
}
