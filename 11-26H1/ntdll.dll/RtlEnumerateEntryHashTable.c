/*
 * XREFs of RtlEnumerateEntryHashTable
 * Callers:
 *     RtlWeaklyEnumerateEntryHashTable
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY RtlEnumerateEntryHashTable(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator)
{
  unsigned int BucketIndex; // ebx
  unsigned int TableSize; // r9d
  unsigned int v5; // eax
  _QWORD *Directory; // r8
  unsigned int v8; // r10d
  PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR Flink; // rcx
  _LIST_ENTRY *ChainHead; // rdx
  unsigned int v11; // ecx
  _LIST_ENTRY *v12; // r8
  _LIST_ENTRY *Blink; // r9
  _LIST_ENTRY *v14; // r8
  _LIST_ENTRY *v15; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax

  BucketIndex = Enumerator->BucketIndex;
  TableSize = HashTable->TableSize;
  v5 = BucketIndex;
LABEL_2:
  if ( v5 >= TableSize )
  {
    return 0LL;
  }
  if ( v5 == BucketIndex )
  {
    ChainHead = Enumerator->ChainHead;
    Flink = Enumerator;
  }
  else
  {
    Directory = HashTable->Directory;
    if ( TableSize > 0x80 )
    {
      _BitScanReverse(&v11, v5 + 128);
      v8 = (v5 + 128) ^ (1 << v11);
      Directory = (_QWORD *)Directory[v11 - 7];
    }
    else
    {
      v8 = v5;
    }
    Flink = (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Directory[2 * v8];
    ChainHead = &Flink->HashEntry.Linkage;
  }
  do
  {
    Flink = (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)Flink->HashEntry.Linkage.Flink;
    if ( Flink == (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)ChainHead )
    {
      ++v5;
      goto LABEL_2;
    }
  }
  while ( !Flink->HashEntry.Signature );
  v12 = Enumerator->HashEntry.Linkage.Flink;
  if ( (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)Enumerator->HashEntry.Linkage.Flink->Blink != Enumerator )
  {
    goto LABEL_16;
  }
  Blink = Enumerator->HashEntry.Linkage.Blink;
  if ( (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)Blink->Flink != Enumerator )
  {
    goto LABEL_16;
  }
  Blink->Flink = v12;
  v12->Blink = Blink;
  v14 = Enumerator->ChainHead;
  if ( v14 != ChainHead )
  {
    if ( v14->Flink == v14 )
    {
      --HashTable->NonEmptyBuckets;
    }
    if ( ChainHead->Flink == ChainHead )
    {
      ++HashTable->NonEmptyBuckets;
    }
  }
  Enumerator->BucketIndex = v5;
  Enumerator->ChainHead = ChainHead;
  v15 = Flink->HashEntry.Linkage.Flink;
  if ( (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)Flink->HashEntry.Linkage.Flink->Blink != Flink )
  {
LABEL_16:
    __fastfail(3u);
  }
  Enumerator->HashEntry.Linkage.Flink = v15;
  Enumerator->HashEntry.Linkage.Blink = &Flink->HashEntry.Linkage;
  v15->Blink = &Enumerator->HashEntry.Linkage;
  result = &Flink->HashEntry;
  Flink->HashEntry.Linkage.Flink = &Enumerator->HashEntry.Linkage;
  return result;
}
