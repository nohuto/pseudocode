/*
 * XREFs of IdpGetStateEntry
 * Callers:
 *     IdpProcessStateLookup
 * Callees:
 *     IdpComputeHashSignature
 *     WfpHashtableFind
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpGetStateEntry(_LIST_ENTRY **a1, _QWORD *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rbx
  ULONG_PTR v5; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  memset(&Context, 0, sizeof(Context));
  v4 = 0LL;
  v5 = IdpComputeHashSignature((__int64)a1, (__int64)a2);
  NextEntryHashTable = WfpHashtableFind(&gIdpStateTable, v5, &Context);
  while ( NextEntryHashTable )
  {
    v7 = (char *)*a1 - (char *)NextEntryHashTable[1].Linkage.Flink;
    if ( *a1 == NextEntryHashTable[1].Linkage.Flink )
    {
      v7 = (char *)a1[1] - (char *)NextEntryHashTable[1].Linkage.Blink;
    }
    if ( !v7 )
    {
      v4 = NextEntryHashTable;
      v8 = *a2 - NextEntryHashTable[1].Signature;
      if ( *a2 == NextEntryHashTable[1].Signature )
      {
        v8 = a2[1] - (unsigned __int64)NextEntryHashTable[2].Linkage.Flink;
      }
      if ( !v8 )
      {
        break;
      }
    }
    NextEntryHashTable = RtlGetNextEntryHashTable(&gIdpStateTable, &Context);
    v4 = 0LL;
  }
  return v4;
}
