/*
 * XREFs of WfpHashtableIteratorCreate @ 0x1C01543E8
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C02020CC (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02042C0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C020CC94 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C020D4E0 (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableIteratorCreate(_RTL_DYNAMIC_HASH_TABLE *a1, __int64 a2)
{
  BOOLEAN result; // al

  result = RtlInitEnumerationHashTable(a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 8));
  *(_QWORD *)a2 = a1;
  return result;
}
