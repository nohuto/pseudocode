/*
 * XREFs of SepFindSharedSidEntry
 * Callers:
 *     SepDeReferenceSharedSidEntries
 *     SepInsertOrReferenceSharedSidEntries
 * Callees:
 *     RtlEqualSid
 *     RtlGetNextEntryHashTable
 *     RtlLookupEntryHashTable
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall SepFindSharedSidEntry(unsigned __int8 *Sid1)
{
  ULONG_PTR v1; // rbp
  __int64 v2; // rdi
  __int64 v4; // rax
  __int64 v5; // r8
  ULONG_PTR v6; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-48h] BYREF

  v1 = g_SepSidMapping;
  v2 = 0LL;
  v4 = (unsigned int)Sid1[1] - 1;
  memset(&Context, 0, sizeof(Context));
  v5 = *(unsigned int *)&Sid1[4 * v4 + 8];
  v6 = v5 + 1;
  if ( (_DWORD)v5 )
  {
    v6 = *(unsigned int *)&Sid1[4 * v4 + 8];
  }
  for ( i = RtlLookupEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(g_SepSidMapping + 8), v6, &Context);
        ;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v1 + 8), &Context) )
  {
    v8 = i;
    if ( !i )
    {
      break;
    }
    if ( RtlEqualSid(Sid1, i[1].Linkage.Blink) )
    {
      return v8;
    }
  }
  return (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v2;
}
