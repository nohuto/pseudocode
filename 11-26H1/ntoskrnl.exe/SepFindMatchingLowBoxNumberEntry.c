/*
 * XREFs of SepFindMatchingLowBoxNumberEntry
 * Callers:
 *     SepGetLowBoxNumberEntry
 * Callees:
 *     RtlEqualSid
 *     RtlGetNextEntryHashTable
 *     RtlLookupEntryHashTable
 */

__int64 __fastcall SepFindMatchingLowBoxNumberEntry(
        PRTL_DYNAMIC_HASH_TABLE HashTable,
        unsigned __int8 *Sid1,
        __int64 *a3)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rdi
  __int64 v6; // rax
  char v7; // bl
  ULONG_PTR v9; // r8
  ULONG_PTR v10; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0LL;
  v6 = (unsigned int)Sid1[1] - 1;
  v7 = 0;
  memset(&Context, 0, sizeof(Context));
  v9 = *(unsigned int *)&Sid1[4 * v6 + 8];
  v10 = v9 + 1;
  if ( (_DWORD)v9 )
  {
    v10 = v9;
  }
  for ( i = RtlLookupEntryHashTable(HashTable, v10, &Context); i; i = RtlGetNextEntryHashTable(HashTable, &Context) )
  {
    v5 = i;
    if ( RtlEqualSid(Sid1, i[1].Linkage.Blink) )
    {
      v7 = 1;
      break;
    }
  }
  *a3 = (unsigned __int64)v5 & -(__int64)(v7 != 0);
  return 0LL;
}
