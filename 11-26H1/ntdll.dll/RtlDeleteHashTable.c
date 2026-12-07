/*
 * XREFs of RtlDeleteHashTable
 * Callers:
 *     RtlpCreateHashTable
 * Callees:
 *     RtlFreeHeap_0
 */

LOGICAL RtlDeleteHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  _QWORD *Directory; // rbx
  LOGICAL result; // eax
  __int64 v4; // rsi
  void *v5; // r8

  Directory = HashTable->Directory;
  if ( HashTable->TableSize <= 0x80 )
  {
    if ( !Directory )
    {
      goto LABEL_4;
    }
    goto LABEL_3;
  }
  if ( Directory )
  {
    v4 = 0LL;
    do
    {
      v5 = (void *)Directory[v4];
      if ( !v5 )
      {
        break;
      }
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < 0x10 );
LABEL_3:
    result = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Directory);
  }
LABEL_4:
  if ( (HashTable->Flags & 1) != 0 )
  {
    return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, HashTable);
  }
  return result;
}
