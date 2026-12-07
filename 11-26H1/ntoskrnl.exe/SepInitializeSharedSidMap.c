/*
 * XREFs of SepInitializeSharedSidMap
 * Callers:
 *     SepVariableInitialization
 * Callees:
 *     RtlCreateHashTable
 */

__int64 SepInitializeSharedSidMap()
{
  PRTL_DYNAMIC_HASH_TABLE *v0; // rcx

  v0 = (PRTL_DYNAMIC_HASH_TABLE *)(g_SepSidMapping + 8);
  *(_QWORD *)g_SepSidMapping = 0LL;
  *v0 = 0LL;
  return RtlCreateHashTable(v0, 0, 0) == 0 ? 0xC0000017 : 0;
}
