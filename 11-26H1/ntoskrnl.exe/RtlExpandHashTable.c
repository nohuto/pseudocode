/*
 * XREFs of RtlExpandHashTable
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlpAllocateSecondLevelDir
 *     RtlpGetChainHead
 */

BOOLEAN __stdcall RtlExpandHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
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
  _QWORD *v14; // r9
  _QWORD *v15; // r8
  int v16; // eax
  __int64 v17; // rax
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  unsigned int DivisorMask; // edx
  void *Directory; // r15
  _QWORD *Pool2; // rax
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
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x80uLL, 'baTH');
    v24 = Pool2;
    if ( !Pool2 )
    {
      return 0;
    }
    memset_0(Pool2 + 1, 0, 0x78uLL);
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
      ExFreePoolWithTag(v8, 0);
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
    v14 = ChainHead;
    do
    {
      v15 = (_QWORD *)*v14;
      v16 = *(_DWORD *)(*v14 + 16LL) >> HashTable->Shift;
      if ( (((2 * HashTable->DivisorMask) | 1) & ((69069 * v16 + 1) & 0xFFFF0000 | ((unsigned int)(1103515245 * v16
                                                                                                 + 12345) >> 16))) == HashTable->TableSize - 1 )
      {
        v17 = *v15;
        if ( *(_QWORD **)(*v15 + 8LL) != v15
          || (v18 = (_QWORD *)v15[1], (_QWORD *)*v18 != v15)
          || (*v18 = v17, *(_QWORD *)(v17 + 8) = v18, v19 = (_QWORD *)v13[1], (_QWORD *)*v19 != v13) )
        {
          __fastfail(3u);
        }
        *v15 = v13;
        v15[1] = v19;
        *v19 = v15;
        v13[1] = v15;
      }
      else
      {
        v14 = (_QWORD *)*v14;
      }
    }
    while ( (_QWORD *)*v14 != v11 );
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
