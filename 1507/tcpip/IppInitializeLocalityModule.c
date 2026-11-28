/*
 * XREFs of IppInitializeLocalityModule @ 0x1C007ECF4
 * Callers:
 *     IpSetAllLocalityParameters @ 0x1C01641C0 (IpSetAllLocalityParameters.c)
 *     NlStartup @ 0x1C0214A78 (NlStartup.c)
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C007EDC4 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppInitializeContinentTables @ 0x1C007EEB4 (IppInitializeContinentTables.c)
 */

__int64 IppInitializeLocalityModule()
{
  __int128 v1; // [rsp+30h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp+8h] BYREF

  if ( _InterlockedCompareExchange(&dword_1C01C2E80, 1, 0) )
    return 0LL;
  dword_1C01C2ED0 = 10;
  HashTable = &::HashTable;
  byte_1C01C2ED8 = IppIsServerSKU;
  dword_1C01C2ED4 = 1000;
  dword_1C01C2EB0 = 0;
  if ( RtlCreateHashTable(&HashTable, 0, 0) && (int)IppInitializeContinentTables() >= 0 )
  {
    KeInitializeSpinLock(&qword_1C01C2EB8);
    KeInitializeEvent(&Object, NotificationEvent, 0);
    LocalityGlobalState = 2;
    v1 = 0uLL;
    IppDeferNetworkStateUpdateProcessing(&v1, 0xFFFFFFFFLL, 0LL, 3LL);
    return 0LL;
  }
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_1C01C2E80, 0);
  return 3221225626LL;
}
