/*
 * XREFs of RtlRestructureHashTable
 * Callers:
 *     IppAllocatePathUnderLock
 *     IppCreateForwardPath
 *     IppDeleteNeighbor
 *     IppFindNextHopInForwardPathSet
 *     IppFlushPaths
 *     IppGarbageCollectPaths
 *     IppInsertNeighbor
 *     IppInsertReassembly
 *     IppPrunePathSetUnderLock
 *     LruCleanupDpcRoutine
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall RtlRestructureHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable, int a2, int a3, __int64 a4, ULONG a5)
{
  ULONG TableSize; // r9d
  ULONG NumEntries; // ebx
  int v10; // r14d
  BOOLEAN result; // al
  ULONG v12; // ecx
  ULONG v13; // ecx

  TableSize = HashTable->TableSize;
  NumEntries = HashTable->NumEntries;
  v10 = -1;
  if ( NumEntries > a2 * TableSize / 0x64 )
  {
    do
    {
      result = RtlExpandHashTable(HashTable);
      if ( !result )
      {
        break;
      }
      v13 = HashTable->TableSize * a2;
      result = 31 * v13;
      if ( NumEntries <= v13 / 0x64 )
      {
        break;
      }
      --v10;
    }
    while ( v10 );
  }
  else
  {
    result = 31 * a3 * TableSize;
    if ( NumEntries < a3 * TableSize / 0x64 && TableSize > a5 )
    {
      do
      {
        result = RtlContractHashTable(HashTable);
        if ( !result )
        {
          break;
        }
        v12 = a3 * HashTable->TableSize;
        result = 31 * v12;
        if ( NumEntries >= v12 / 0x64 )
        {
          break;
        }
        if ( !--v10 )
        {
          break;
        }
      }
      while ( HashTable->TableSize > a5 );
    }
  }
  return result;
}
