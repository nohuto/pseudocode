/*
 * XREFs of WfpAlePreprocessTupleStateEntryDelete @ 0x14017CA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpAlePreprocessTupleStateEntryDelete(__int64 a1)
{
  return RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 - 24), 0LL);
}
