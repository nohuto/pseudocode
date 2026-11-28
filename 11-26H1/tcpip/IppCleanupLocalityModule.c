/*
 * XREFs of IppCleanupLocalityModule @ 0x1401912A0
 * Callers:
 *     <none>
 * Callees:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x140118954 (IppPersistAndDeleteLocationTableForNetwork.c)
 */

__int64 IppCleanupLocalityModule()
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v0; // rax
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-30h] BYREF
  LARGE_INTEGER Interval; // [rsp+88h] [rbp+18h] BYREF

  Interval.QuadPart = 0LL;
  if ( _InterlockedCompareExchange(&dword_140230A20, 0, 1) == 1 )
  {
    if ( _InterlockedDecrement(&dword_140230A00) != 1 )
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    dword_140231470 = 0;
    Interval.QuadPart = -50000LL;
    KeDelayExecutionThread(0, 0, &Interval);
    memset(&Enumerator, 0, sizeof(Enumerator));
    if ( dword_140230A50 )
    {
      RtlInitEnumerationHashTable(&stru_140230A28, &Enumerator);
      while ( 1 )
      {
        v0 = RtlEnumerateEntryHashTable(&stru_140230A28, &Enumerator);
        if ( !v0 )
          break;
        Linkage = v0[1].Linkage;
        IppPersistAndDeleteLocationTableForNetwork(v0, (__int128 *)&Linkage, 1);
      }
      RtlEndEnumerationHashTable(&stru_140230A28, &Enumerator);
    }
    RtlDeleteHashTable(&stru_140230A28);
  }
  return 0LL;
}
