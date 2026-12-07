/*
 * XREFs of RtlpPushPageDescriptor
 * Callers:
 *     RtlpLeakCallbackRoutine
 *     RtlpReadProcessHeaps
 * Callees:
 *     DbgPrint
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlpGetBlockInfo
 *     RtlpSetBlockInfo
 */

char __fastcall RtlpPushPageDescriptor(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rsi
  const void *BlockInfo; // rax
  _DWORD *Heap_0; // rax
  __int64 v6; // rdi
  __int64 v7; // rbp
  char *v8; // r15
  __int64 v9; // rbx
  const void *v10; // rdx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // rdx
  char *v14; // r9
  char **v15; // rax

  v3 = a1 << 12;
  BlockInfo = (const void *)RtlpGetBlockInfo((_QWORD *)RtlpProcessMemoryMap, a1 << 12);
  if ( BlockInfo )
  {
    DbgPrint("Conflicting descriptors %p\n", BlockInfo);
    return 0;
  }
  Heap_0 = RtlAllocateHeap_0(RtlpLeakHeap, 0, 40LL * (RtlpLDNumBlocks - 1) + 64);
  v6 = (__int64)Heap_0;
  if ( !Heap_0 )
  {
    DbgPrint("Unable to allocate page descriptor\n");
    return 0;
  }
  v7 = RtlpLDNumBlocks;
  v8 = (char *)(Heap_0 + 6);
  v9 = RtlpCrtHeapAddress;
  v10 = RtlpTempBlocks;
  *Heap_0 = 2;
  Heap_0[4] = v7;
  *((_QWORD *)Heap_0 + 1) = v9;
  memmove(Heap_0 + 6, v10, 40 * v7);
  if ( v9 != RtlpLeakHeapAddress )
  {
    v11 = 0;
    if ( (int)v7 > 0 )
    {
      v12 = RtlpPreviousStartAddress;
      do
      {
        v13 = 5LL * v11;
        v14 = &v8[40 * v11];
        *(_QWORD *)(v6 + 8 * v13 + 32) = v14;
        *(_QWORD *)(v6 + 8 * v13 + 24) = v14;
        if ( *(_QWORD *)(v6 + 40LL * v11 + 40) != v12 )
        {
          v15 = (char **)qword_1801C9E88;
          if ( *(__int64 **)qword_1801C9E88 != &RtlpLeakList )
          {
            __fastfail(3u);
          }
          *(_QWORD *)(v6 + 40LL * v11 + 24) = &RtlpLeakList;
          *(_QWORD *)(v6 + 40LL * v11 + 32) = v15;
          *v15 = v14;
          qword_1801C9E88 = (__int64)&v8[40 * v11];
          v12 = *(_QWORD *)(v6 + 40LL * v11 + 40);
          RtlpPreviousStartAddress = v12;
          *(_DWORD *)(v6 + 40LL * v11 + 56) = 0;
        }
        ++v11;
      }
      while ( v11 < (int)v7 );
    }
  }
  RtlpSetBlockInfo((_QWORD *)RtlpProcessMemoryMap, v3, a2 << 12, v6);
  return 1;
}
