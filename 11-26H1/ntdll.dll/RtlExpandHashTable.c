/*
 * XREFs of RtlExpandHashTable
 * Callers:
 *     <none>
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpAllocateSecondLevelDir
 *     RtlpGetChainHead
 */

BOOLEAN RtlExpandHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  unsigned int TableSize; // eax
  unsigned int v3; // r14d
  unsigned int v4; // edi
  char v5; // cl
  __int64 v6; // rdi
  int v7; // ebp
  void **v8; // rsi
  unsigned int Pivot; // edx
  _QWORD *ChainHead; // rax
  _QWORD *v11; // r10
  __int64 v12; // r9
  _QWORD *v13; // rdx
  unsigned int DivisorMask; // edx
  _QWORD *v16; // r9
  _QWORD *v17; // r8
  int v18; // eax
  __int64 v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  void *Directory; // r15
  _QWORD *Heap_0; // rax
  _QWORD *v24; // rsi
  PVOID SecondLevelDir; // rax

  TableSize = HashTable->TableSize;
  if ( TableSize == 8388480 || HashTable->NumEnumerators )
  {
    return 0;
  }
  v3 = TableSize + 128;
  _BitScanReverse(&v4, TableSize + 128);
  v5 = v4;
  v6 = v4 - 7;
  v7 = 1 << v5;
  if ( TableSize == 128 )
  {
    Directory = HashTable->Directory;
    Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x80uLL);
    v24 = Heap_0;
    if ( !Heap_0 )
    {
      return 0;
    }
    memset_thunk_772440563353939046(Heap_0 + 1, 0, 0x78uLL);
    *v24 = Directory;
    HashTable->Directory = v24;
  }
  v8 = (void **)HashTable->Directory;
  if ( !v8[v6] )
  {
    SecondLevelDir = RtlpAllocateSecondLevelDir(v6);
    if ( SecondLevelDir )
    {
      v8[v6] = SecondLevelDir;
      goto LABEL_5;
    }
    if ( HashTable->TableSize == 128 )
    {
      HashTable->Directory = *v8;
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    return 0;
  }
LABEL_5:
  Pivot = HashTable->Pivot;
  ++HashTable->TableSize;
  ChainHead = (_QWORD *)RtlpGetChainHead((__int64)HashTable, Pivot);
  ++HashTable->Pivot;
  v11 = ChainHead;
  v13 = (_QWORD *)(v12 + 16LL * (v3 ^ v7));
  v13[1] = v13;
  *v13 = v13;
  if ( (_QWORD *)*ChainHead != ChainHead )
  {
    v16 = ChainHead;
    do
    {
      v17 = (_QWORD *)*v16;
      v18 = *(_DWORD *)(*v16 + 16LL) >> HashTable->Shift;
      if ( (((2 * HashTable->DivisorMask) | 1) & ((69069 * v18 + 1) & 0xFFFF0000 | ((unsigned int)(1103515245 * v18
                                                                                                 + 12345) >> 16))) == HashTable->TableSize - 1 )
      {
        v19 = *v17;
        if ( *(_QWORD **)(*v17 + 8LL) != v17
          || (v20 = (_QWORD *)v17[1], (_QWORD *)*v20 != v17)
          || (*v20 = v19, *(_QWORD *)(v19 + 8) = v20, v21 = (_QWORD *)v13[1], (_QWORD *)*v21 != v13) )
        {
          __fastfail(3u);
        }
        *v17 = v13;
        v17[1] = v21;
        *v21 = v17;
        v13[1] = v17;
      }
      else
      {
        v16 = (_QWORD *)*v16;
      }
    }
    while ( (_QWORD *)*v16 != v11 );
    if ( (_QWORD *)*v13 != v13 )
    {
      ++HashTable->NonEmptyBuckets;
    }
    if ( (_QWORD *)*v11 == v11 )
    {
      --HashTable->NonEmptyBuckets;
    }
  }
  DivisorMask = HashTable->DivisorMask;
  if ( HashTable->Pivot == DivisorMask + 1 )
  {
    HashTable->Pivot = 0;
    HashTable->DivisorMask = (2 * DivisorMask) | 1;
  }
  return 1;
}
