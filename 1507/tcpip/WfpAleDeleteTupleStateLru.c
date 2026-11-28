/*
 * XREFs of WfpAleDeleteTupleStateLru @ 0x1C0148B10
 * Callers:
 *     WfpAleFindTupleStateEntry @ 0x1C014868C (WfpAleFindTupleStateEntry.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpAleDeleteTupleStateLru(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 24;
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 - 24), 0LL);
  _InterlockedDecrement(&dword_1C01C7484);
  if ( (unsigned int)(*(_DWORD *)(v1 + 120) - 2) <= 1 )
    _InterlockedDecrement(&dword_1C01C7488);
  return WfpAleDestroyTupleEntry(v1);
}
