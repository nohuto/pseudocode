/*
 * XREFs of RtlStronglyEnumerateEntryHashTable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY RtlStronglyEnumerateEntryHashTable(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator)
{
  unsigned int TableSize; // r11d
  unsigned int BucketIndex; // r8d
  _QWORD *Directory; // r10
  unsigned int v6; // r9d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY result; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *ChainHead; // rcx
  unsigned int v9; // ecx

  TableSize = HashTable->TableSize;
  BucketIndex = Enumerator->BucketIndex;
LABEL_2:
  if ( BucketIndex >= TableSize )
  {
    return 0LL;
  }
  if ( BucketIndex == Enumerator->BucketIndex )
  {
    result = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Enumerator->HashEntry.Linkage.Flink;
    ChainHead = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)Enumerator->ChainHead;
  }
  else
  {
    Directory = HashTable->Directory;
    if ( TableSize > 0x80 )
    {
      _BitScanReverse(&v9, BucketIndex + 128);
      v6 = (BucketIndex + 128) ^ (1 << v9);
      Directory = (_QWORD *)Directory[v9 - 7];
    }
    else
    {
      v6 = BucketIndex;
    }
    result = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)&Directory[2 * v6];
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
  Enumerator->BucketIndex = BucketIndex;
  Enumerator->ChainHead = &ChainHead->Linkage;
  Enumerator->HashEntry.Linkage.Flink = &result->Linkage;
  return result;
}
