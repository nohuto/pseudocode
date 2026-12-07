/*
 * XREFs of RtlWeaklyEnumerateEntryHashTable
 * Callers:
 *     SepCleanupMarkedForDeletionEntries
 *     SepDeleteCachedHandlesTable
 *     SepFindMatchingLowBoxNumberEntries
 *     SepRmDestroyCapTable
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __stdcall RtlWeaklyEnumerateEntryHashTable(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator)
{
  unsigned int TableSize; // r9d
  unsigned int BucketIndex; // r8d
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *ChainHead; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  struct _LIST_ENTRY *Flink; // r9
  struct _LIST_ENTRY *Blink; // r10
  _LIST_ENTRY *v9; // r9
  struct _LIST_ENTRY *v10; // rcx
  _QWORD *Directory; // r10
  unsigned int v12; // ebx
  unsigned int v13; // ecx

  TableSize = HashTable->TableSize;
  BucketIndex = Enumerator->BucketIndex;
LABEL_2:
  if ( BucketIndex >= TableSize )
  {
    return 0LL;
  }
  if ( BucketIndex == Enumerator->BucketIndex )
  {
    ChainHead = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Enumerator->ChainHead;
    result = &Enumerator->HashEntry;
  }
  else
  {
    Directory = HashTable->Directory;
    if ( TableSize > 0x80 )
    {
      _BitScanReverse(&v13, BucketIndex + 128);
      v12 = (BucketIndex + 128) ^ (1 << v13);
      Directory = (_QWORD *)Directory[v13 - 7];
    }
    else
    {
      v12 = BucketIndex;
    }
    result = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&Directory[2 * v12];
    ChainHead = result;
  }
  do
  {
    result = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)result->Linkage.Flink;
    if ( result == ChainHead )
    {
      ++BucketIndex;
      goto LABEL_2;
    }
  }
  while ( !result->Signature );
  Flink = Enumerator->HashEntry.Linkage.Flink;
  if ( (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)Enumerator->HashEntry.Linkage.Flink->Blink != Enumerator )
  {
    goto LABEL_15;
  }
  Blink = Enumerator->HashEntry.Linkage.Blink;
  if ( (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)Blink->Flink != Enumerator )
  {
    goto LABEL_15;
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  v9 = Enumerator->ChainHead;
  if ( v9 != (_LIST_ENTRY *)ChainHead )
  {
    if ( v9->Flink == v9 )
    {
      --HashTable->NonEmptyBuckets;
    }
    if ( (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)ChainHead->Linkage.Flink == ChainHead )
    {
      ++HashTable->NonEmptyBuckets;
    }
  }
  Enumerator->BucketIndex = BucketIndex;
  Enumerator->ChainHead = &ChainHead->Linkage;
  v10 = result->Linkage.Flink;
  if ( (PRTL_DYNAMIC_HASH_TABLE_ENTRY)result->Linkage.Flink->Blink != result )
  {
LABEL_15:
    __fastfail(3u);
  }
  Enumerator->HashEntry.Linkage.Flink = v10;
  Enumerator->HashEntry.Linkage.Blink = &result->Linkage;
  v10->Blink = &Enumerator->HashEntry.Linkage;
  result->Linkage.Flink = &Enumerator->HashEntry.Linkage;
  return result;
}
