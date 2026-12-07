/*
 * XREFs of CmpRemoveKeyHashFromDeletedKcbTable
 * Callers:
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     CmpRemoveKeyHashFromTableEntry
 */

void __fastcall CmpRemoveKeyHashFromDeletedKcbTable(__int64 a1, _DWORD *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r9

  v2 = (unsigned int)(101027 * (*a2 ^ (*a2 >> 9)));
  v3 = (unsigned int)(*(_DWORD *)(a1 + 1672) - 1) & (v2 ^ (v2 >> 9));
  CmpRemoveKeyHashFromTableEntry((__int64)a2, *(_QWORD *)(a1 + 1664) + 24 * v3, v2, v3);
}
