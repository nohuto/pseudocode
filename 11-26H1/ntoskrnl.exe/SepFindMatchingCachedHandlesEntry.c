/*
 * XREFs of SepFindMatchingCachedHandlesEntry
 * Callers:
 *     SepGetCachedHandlesEntry
 * Callees:
 *     RtlEqualSid
 *     RtlEqualUnicodeString
 *     RtlGetNextEntryHashTable
 *     RtlLookupEntryHashTable
 */

__int64 __fastcall SepFindMatchingCachedHandlesEntry(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        ULONG_PTR a2,
        int *a3,
        __int64 *a4)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rdx
  int v8; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  BOOLEAN v10; // al
  char v11; // al
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  memset(&Context, 0, sizeof(Context));
  NextEntryHashTable = RtlLookupEntryHashTable(HashTable, a2, &Context);
  if ( !NextEntryHashTable )
  {
    v9 = 0LL;
    v11 = 0;
    goto LABEL_7;
  }
  while ( 1 )
  {
    v8 = *a3;
    v9 = NextEntryHashTable;
    if ( *a3 == LODWORD(NextEntryHashTable[1].Linkage.Blink) )
    {
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          goto LABEL_9;
        }
        v10 = RtlEqualUnicodeString((PCUNICODE_STRING)(a3 + 2), (PCUNICODE_STRING)&NextEntryHashTable[1].Signature, 1u);
      }
      else
      {
        v10 = RtlEqualSid(*((PSID *)a3 + 1), (PSID)NextEntryHashTable[1].Signature);
      }
      if ( v10 )
      {
        break;
      }
    }
LABEL_9:
    NextEntryHashTable = RtlGetNextEntryHashTable(HashTable, &Context);
    v11 = 0;
    if ( !NextEntryHashTable )
    {
      goto LABEL_7;
    }
  }
  v11 = 1;
LABEL_7:
  *a4 = (unsigned __int64)v9 & -(__int64)(v11 != 0);
  return 0LL;
}
