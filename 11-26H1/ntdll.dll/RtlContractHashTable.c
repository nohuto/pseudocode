/*
 * XREFs of RtlContractHashTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpGetChainHead
 */

BOOLEAN RtlContractHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  unsigned int TableSize; // edx
  unsigned int Pivot; // eax
  unsigned int DivisorMask; // eax
  _QWORD *v6; // r9
  _QWORD *ChainHead; // r10
  _QWORD *i; // rcx
  _QWORD *v9; // rax
  unsigned int v10; // edx
  int v11; // ecx
  __int64 v12; // rdx
  _QWORD *j; // rdx
  _QWORD *v14; // rdx
  void **Directory; // rsi
  __int64 v16; // rbx

  TableSize = HashTable->TableSize;
  if ( TableSize == 128 || HashTable->NumEnumerators )
  {
    return 0;
  }
  Pivot = HashTable->Pivot;
  if ( Pivot )
  {
    DivisorMask = Pivot - 1;
  }
  else
  {
    HashTable->DivisorMask >>= 1;
    DivisorMask = HashTable->DivisorMask;
  }
  HashTable->Pivot = DivisorMask;
  RtlpGetChainHead((__int64)HashTable, TableSize - 1);
  ChainHead = (_QWORD *)RtlpGetChainHead((__int64)HashTable, HashTable->Pivot);
  --HashTable->TableSize;
  if ( (_QWORD *)*v6 != v6 && (_QWORD *)*ChainHead != ChainHead )
  {
    --HashTable->NonEmptyBuckets;
  }
  for ( i = ChainHead; ; *i = v9 )
  {
    v9 = (_QWORD *)*v6;
    if ( (_QWORD *)*v6 == v6 )
    {
      break;
    }
    if ( (_QWORD *)v9[1] != v6 )
    {
      goto LABEL_19;
    }
    v12 = *v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    {
      goto LABEL_19;
    }
    *v6 = v12;
    *(_QWORD *)(v12 + 8) = v6;
    for ( j = (_QWORD *)*i; j != ChainHead; j = (_QWORD *)*j )
    {
      if ( j[2] >= v9[2] )
      {
        break;
      }
      i = j;
    }
    v14 = (_QWORD *)*i;
    if ( *(_QWORD **)(*i + 8LL) != i )
    {
LABEL_19:
      __fastfail(3u);
    }
    *v9 = v14;
    v9[1] = i;
    v14[1] = v9;
  }
  v10 = HashTable->TableSize + 128;
  _BitScanReverse((unsigned int *)&v11, v10);
  if ( 1 << v11 == v10 )
  {
    Directory = (void **)HashTable->Directory;
    v16 = (unsigned int)(v11 - 7);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Directory[v16]);
    Directory[v16] = 0LL;
    if ( HashTable->TableSize == 128 )
    {
      HashTable->Directory = *Directory;
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Directory);
    }
  }
  return 1;
}
