/*
 * XREFs of IppStartLocalityModule
 * Callers:
 *     NlStartup
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 IppStartLocalityModule()
{
  __int64 v0; // r8
  __int128 v2; // [rsp+20h] [rbp-18h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+48h] [rbp+10h] BYREF

  HashTable = 0LL;
  if ( _InterlockedCompareExchange(&dword_140230A20, 1, 0) )
  {
    return 0LL;
  }
  dword_140230A50 = 0;
  HashTable = &stru_140230A28;
  if ( RtlCreateHashTable(&HashTable, 0, 0) )
  {
    KeInitializeSpinLock(&qword_140230A58);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    dword_140230A00 = 2;
    v2 = 0LL;
    IppDeferNetworkStateUpdateProcessing(&v2, -1, 0LL, 2, 0LL);
    _InterlockedAdd(&IpModuleStatus, 0x40u);
    return 0LL;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v0,
      L"locality table (IPNG)");
  }
  RtlDeleteHashTable(HashTable);
  _InterlockedExchange(&dword_140230A20, 0);
  return 3221225626LL;
}
