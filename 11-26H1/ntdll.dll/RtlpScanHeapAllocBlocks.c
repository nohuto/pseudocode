/*
 * XREFs of RtlpScanHeapAllocBlocks
 * Callers:
 *     RtlpScanProcessVirtualMemory
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DbgPrint
 *     RtlpDumpEntryInfo
 *     RtlpGetBlockInfo
 *     RtlpGetHeapBlock
 *     RtlSizeHeap
 */

char RtlpScanHeapAllocBlocks()
{
  __int64 v0; // rdi
  unsigned __int64 *v1; // rbx
  __int64 *v2; // rsi
  __int64 HeapBlock; // rax
  unsigned __int64 *v4; // rax
  __int64 i; // rbx
  __int64 BlockInfo; // rax
  int v7; // r10d
  const void *v8; // r11
  __int64 v9; // rdi
  SIZE_T v10; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rdx
  __int64 *v14; // rcx

  v0 = RtlpBusyList;
  if ( (__int64 *)RtlpBusyList != &RtlpBusyList )
  {
    do
    {
      v1 = *(unsigned __int64 **)(v0 + 16);
      v2 = *(__int64 **)v0;
      if ( v1 + 1 <= (unsigned __int64 *)((char *)v1 + *(_QWORD *)(v0 + 24)) )
      {
        do
        {
          HeapBlock = RtlpGetHeapBlock(*v1);
          if ( HeapBlock )
          {
            if ( !*(_DWORD *)(HeapBlock + 32) )
            {
              v12 = *(_QWORD *)HeapBlock;
              if ( *(_QWORD *)(*(_QWORD *)HeapBlock + 8LL) != HeapBlock
                || (v13 = *(_QWORD **)(HeapBlock + 8), *v13 != HeapBlock)
                || (*v13 = v12,
                    *(_QWORD *)(v12 + 8) = v13,
                    v14 = (__int64 *)qword_1801C9E68,
                    *(__int64 **)qword_1801C9E68 != &RtlpBusyList) )
              {
                __fastfail(3u);
              }
              *(_QWORD *)HeapBlock = &RtlpBusyList;
              *(_QWORD *)(HeapBlock + 8) = v14;
              *v14 = HeapBlock;
              qword_1801C9E68 = HeapBlock;
            }
            ++*(_DWORD *)(HeapBlock + 32);
            if ( !*(_QWORD *)(HeapBlock + 16) )
            {
              __debugbreak();
            }
          }
          v4 = v1 + 2;
          ++v1;
        }
        while ( (unsigned __int64)v4 <= *(_QWORD *)(v0 + 16) + *(_QWORD *)(v0 + 24) );
      }
      v0 = (__int64)v2;
    }
    while ( v2 != &RtlpBusyList );
  }
  for ( i = RtlpLeakList; (__int64 *)i != &RtlpLeakList; i = *(_QWORD *)i )
  {
    BlockInfo = RtlpGetBlockInfo((_QWORD *)RtlpProcessMemoryMap, *(_QWORD *)(i + 16));
    v9 = BlockInfo;
    if ( BlockInfo )
    {
      if ( *((_QWORD *)&xmmword_1801C9FE0 + 1) )
      {
        v10 = RtlSizeHeap(*(HANDLE *)(BlockInfo + 8), 0, v8);
        (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, SIZE_T, _DWORD, _QWORD))&xmmword_1801C9FE0 + 1))(
          0LL,
          *(_QWORD *)(v9 + 8),
          *(_QWORD *)(i + 16),
          v10,
          0,
          0LL);
      }
      else
      {
        if ( !v7 )
        {
          DbgPrint("Below is a list of potentially leaked heap entries \nuse !heap -i Entry -h Heap for more information\n\n");
          DbgPrint("Entry     Heap              Size       \n");
          DbgPrint("---------------------------------------\n");
        }
        RtlpDumpEntryInfo(*(_DWORD **)(v9 + 8), *(char **)(i + 16));
      }
      ++RtlpLeaksCount;
    }
  }
  if ( *((_QWORD *)&xmmword_1801C9FE0 + 1) )
  {
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))&xmmword_1801C9FE0 + 1))(
      0LL,
      0LL,
      0LL,
      0LL,
      0,
      0LL);
  }
  return 1;
}
