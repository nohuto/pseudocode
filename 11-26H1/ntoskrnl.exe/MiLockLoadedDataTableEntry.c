/*
 * XREFs of MiLockLoadedDataTableEntry
 * Callers:
 *     LdrpKrnGetDataTableEntry
 *     MmDiscardDriverSection
 *     MmLockLoadedDataTableEntry
 *     MmLockLoadedDataTableEntryShared
 *     MmVerifyCallbackFunctionCheckFlags
 *     MmWriteSystemImageTracepoint
 * Callees:
 *     MiAcquireLoadLock
 *     MiLockLoaderEntry
 *     MmFindDataTableEntryByAddress
 *     MmReleaseLoadLockShared
 */

__int64 *__fastcall MiLockLoadedDataTableEntry(unsigned __int64 a1, int a2)
{
  int v3; // edi
  __int64 *DataTableEntryByAddress; // rax
  int v5; // r11d
  __int64 *v6; // rbx

  v3 = a2 == 0 ? 2 : 0;
  MiAcquireLoadLock(0);
  DataTableEntryByAddress = MmFindDataTableEntryByAddress(a1);
  v6 = DataTableEntryByAddress;
  if ( DataTableEntryByAddress )
  {
    if ( !v5 )
    {
      MiLockLoaderEntry((__int64)DataTableEntryByAddress, v3);
    }
    return v6;
  }
  else
  {
    MmReleaseLoadLockShared(0LL);
    return 0LL;
  }
}
