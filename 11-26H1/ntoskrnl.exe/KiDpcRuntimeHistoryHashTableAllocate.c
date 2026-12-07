/*
 * XREFs of KiDpcRuntimeHistoryHashTableAllocate
 * Callers:
 *     KiInitializeSingleDpcRuntimeHistoryHashTable
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall KiDpcRuntimeHistoryHashTableAllocate(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'thrD');
}
