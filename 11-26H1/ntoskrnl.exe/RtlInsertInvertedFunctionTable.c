/*
 * XREFs of RtlInsertInvertedFunctionTable
 * Callers:
 *     MiUpdateDriverLoadInProgress
 * Callees:
 *     MmLockLoadedModuleListExclusive
 *     MmUnlockLoadedModuleListExclusive
 *     RtlImageDirectoryEntryToData
 *     RtlpInsertInvertedFunctionTableEntry
 */

void __fastcall RtlInsertInvertedFunctionTable(void *a1, int a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int8 v8; // di
  __int64 v9; // rcx
  ULONG v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0;
  v4 = (__int64)RtlImageDirectoryEntryToData(a1, 1u, 3u, &v10);
  v5 = v4 != 0 ? v10 : 0;
  v8 = MmLockLoadedModuleListExclusive(v7, v6, -v4);
  RtlpInsertInvertedFunctionTableEntry(v9, (unsigned __int64)a1, v4, a2, v5);
  MmUnlockLoadedModuleListExclusive(v8);
}
