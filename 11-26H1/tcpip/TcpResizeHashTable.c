/*
 * XREFs of TcpResizeHashTable @ 0x140047160
 * Callers:
 *     TcpResizeHashTablesForProcessor @ 0x140047000 (TcpResizeHashTablesForProcessor.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpResizeHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  ULONG NonEmptyBuckets; // r8d
  ULONG v3; // ecx
  ULONG v4; // eax

  NonEmptyBuckets = HashTable->NonEmptyBuckets;
  if ( HashTable->NumEntries > 8 * NonEmptyBuckets )
  {
    do
    {
      LOBYTE(v4) = RtlExpandHashTable(HashTable);
      if ( !(_BYTE)v4 )
        break;
      v4 = 8 * HashTable->NonEmptyBuckets;
    }
    while ( HashTable->NumEntries > v4 );
  }
  else
  {
    v3 = 25 * HashTable->TableSize;
    LOBYTE(v4) = 31 * v3;
    if ( NonEmptyBuckets < v3 / 0x64 )
    {
      do
      {
        LOBYTE(v4) = RtlContractHashTable(HashTable);
        if ( !(_BYTE)v4 )
          break;
        v4 = 7 * HashTable->TableSize;
      }
      while ( HashTable->NonEmptyBuckets < 25 * HashTable->TableSize / 0x64 );
    }
  }
  return v4;
}
