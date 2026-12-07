/*
 * XREFs of RtlDeleteHashTable
 * Callers:
 *     RtlpCreateHashTable
 *     SepDeleteCachedHandlesTable
 *     SepDeleteSessionAntiTamperEntries
 *     SepDeleteSessionLowboxEntries
 *     SepInitializeAntiTamperTable
 *     SepInitializeLowBoxNumberTable
 *     SepRmDestroyCapTable
 * Callees:
 *     ExFreePoolWithTag
 */

void __stdcall RtlDeleteHashTable(PRTL_DYNAMIC_HASH_TABLE HashTable)
{
  _QWORD *Directory; // rbx
  __int64 v3; // rsi
  void *v4; // rcx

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
    v3 = 0LL;
    do
    {
      v4 = (void *)Directory[v3];
      if ( !v4 )
      {
        break;
      }
      ExFreePoolWithTag(v4, 0);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( (unsigned int)v3 < 0x10 );
LABEL_3:
    ExFreePoolWithTag(Directory, 0);
  }
LABEL_4:
  if ( (HashTable->Flags & 1) != 0 )
  {
    ExFreePoolWithTag(HashTable, 0);
  }
}
