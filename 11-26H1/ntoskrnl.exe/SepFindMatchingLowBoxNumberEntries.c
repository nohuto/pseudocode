/*
 * XREFs of SepFindMatchingLowBoxNumberEntries
 * Callers:
 *     SepIsParentOfChildAppContainer
 * Callees:
 *     RtlEndWeakEnumerationHashTable
 *     RtlInitEnumerationHashTable
 *     RtlWeaklyEnumerateEntryHashTable
 */

__int64 __fastcall SepFindMatchingLowBoxNumberEntries(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        int a2,
        int a3,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a4,
        PRTL_DYNAMIC_HASH_TABLE_ENTRY *a5)
{
  char v9; // si
  char v10; // di
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  int Signature; // ecx
  bool v13; // zf
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-78h] BYREF

  *(_QWORD *)&Enumerator.BucketIndex = 0LL;
  *a4 = 0LL;
  *a5 = 0LL;
  memset(&Enumerator, 0, 32);
  if ( !RtlInitEnumerationHashTable(HashTable, &Enumerator) )
  {
    return 3221226021LL;
  }
  v9 = 0;
  v10 = 0;
  for ( i = RtlWeaklyEnumerateEntryHashTable(HashTable, &Enumerator);
        i;
        i = RtlWeaklyEnumerateEntryHashTable(HashTable, &Enumerator) )
  {
    Signature = i[1].Signature;
    if ( Signature == a2 )
    {
      *a4 = i;
      v9 = 1;
      v13 = v10 == 1;
    }
    else
    {
      if ( Signature != a3 )
      {
        continue;
      }
      *a5 = i;
      v10 = 1;
      v13 = v9 == 1;
    }
    if ( v13 )
    {
      break;
    }
  }
  RtlEndWeakEnumerationHashTable(HashTable, &Enumerator);
  if ( v9 == 1 )
  {
    return v10 != 1 ? 0xC0000225 : 0;
  }
  return 3221226021LL;
}
