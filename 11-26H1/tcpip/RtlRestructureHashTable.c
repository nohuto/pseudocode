/*
 * XREFs of RtlRestructureHashTable @ 0x140019C10
 * Callers:
 *     LruCleanupDpcRoutine @ 0x140019290 (LruCleanupDpcRoutine.c)
 *     IppInsertReassembly @ 0x140019AC4 (IppInsertReassembly.c)
 *     IppAllocatePathUnderLock @ 0x140019FDC (IppAllocatePathUnderLock.c)
 *     IppPrunePathSetUnderLock @ 0x14001A6D4 (IppPrunePathSetUnderLock.c)
 *     IppDeleteNeighbor @ 0x14001A9A4 (IppDeleteNeighbor.c)
 *     IppInsertNeighbor @ 0x14001B2E0 (IppInsertNeighbor.c)
 *     IppFindNextHopInForwardPathSet @ 0x140035190 (IppFindNextHopInForwardPathSet.c)
 *     IppGarbageCollectPaths @ 0x1400CEF50 (IppGarbageCollectPaths.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     IppFlushPaths @ 0x14018B910 (IppFlushPaths.c)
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
        break;
      v13 = HashTable->TableSize * a2;
      result = 31 * v13;
      if ( NumEntries <= v13 / 0x64 )
        break;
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
          break;
        v12 = a3 * HashTable->TableSize;
        result = 31 * v12;
        if ( NumEntries >= v12 / 0x64 )
          break;
        if ( !--v10 )
          break;
      }
      while ( HashTable->TableSize > a5 );
    }
  }
  return result;
}
