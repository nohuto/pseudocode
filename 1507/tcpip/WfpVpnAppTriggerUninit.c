/*
 * XREFs of WfpVpnAppTriggerUninit @ 0x1C014B608
 * Callers:
 *     WfpAleUninitialize @ 0x1C0140D98 (WfpAleUninitialize.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpFreeAppSidEntry @ 0x1C014A4EC (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x1C014A524 (WfpFreeFilePathEntry.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x1C014A55C (WfpFreeSecurityDescriptorEntry.c)
 *     WfpNrptSDFree @ 0x1C014A988 (WfpNrptSDFree.c)
 *     WfpVpnCalloutUninit @ 0x1C014BB84 (WfpVpnCalloutUninit.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C014CAC8 (WfpVpnUninitNrptTriggers.c)
 *     WfpHashtableDestroy @ 0x1C0154360 (WfpHashtableDestroy.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0154420 (WfpHashtableIteratorGetNext.c)
 */

void WfpVpnAppTriggerUninit()
{
  bool v0; // bl
  __int64 v1; // rdx
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v6; // [rsp+80h] [rbp+20h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+88h] [rbp+28h] BYREF

  v0 = 0;
  if ( vpnAppTriggerModuleStarted )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v6);
    byte_1C01CA8E0 = 1;
    _InterlockedDecrement(&dword_1C01C7FA0);
    if ( byte_1C01CA8E1 )
      v0 = KeCancelTimer(&Timer) == 0;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
    if ( v0 )
      KeFlushQueuedDpcs();
    if ( nrptTriggerContext )
    {
      LOBYTE(v1) = 1;
      WfpVpnUninitNrptTriggers(0LL, v1);
    }
    WfpVpnCalloutUninit();
    if ( nrptEventSecurity )
    {
      WfpNrptSDFree((void **)nrptEventSecurity);
      nrptEventSecurity = 0LL;
    }
    if ( _InterlockedDecrement(&workItemRef) != 1 )
      KeWaitForSingleObject(&shutDownEvent, Executive, 0, 0, 0LL);
    NetioShutdownWorkQueue(&appTriggerWorkQueue);
    if ( bfeChangeHandle )
      FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
    if ( bfeSessionHandle )
    {
      FwpmEngineClose0(bfeSessionHandle);
      bfeSessionHandle = 0LL;
    }
    NdisFreeRWLock(vpnTriggerLock);
    vpnTriggerLock = 0LL;
    WfpAcquireFastWriteLock(&filePathTableLock, &v6);
    v2 = filePathTable;
    if ( filePathTable )
    {
      RtlInitEnumerationHashTable(filePathTable, &Enumerator);
      HashTable = v2;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &Entry) )
      {
        RtlRemoveEntryHashTable(filePathTable, Entry, 0LL);
        WfpFreeFilePathEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      WfpHashtableDestroy(filePathTable);
      filePathTable = 0LL;
      numFilePathTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v6);
    NdisFreeRWLock(filePathTableLock);
    filePathTableLock = 0LL;
    WfpAcquireFastWriteLock(&appSidTableLock, &v6);
    v3 = appSidTable;
    if ( appSidTable )
    {
      RtlInitEnumerationHashTable(appSidTable, &Enumerator);
      HashTable = v3;
      while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &Entry) )
      {
        RtlRemoveEntryHashTable(appSidTable, Entry, 0LL);
        WfpFreeAppSidEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(HashTable, &Enumerator);
      WfpHashtableDestroy(appSidTable);
      appSidTable = 0LL;
      numAppSidTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &v6);
    NdisFreeRWLock(appSidTableLock);
    appSidTableLock = 0LL;
    WfpAcquireFastWriteLock(&Lock, &v6);
    WfpFreeSecurityDescriptorEntry((_QWORD *)qword_1C01CA1A8);
    qword_1C01CA1A8 = 0LL;
    WfpReleaseFastWriteLock(&Lock, &v6);
    NdisFreeRWLock(Lock);
    Lock = 0LL;
    vpnAppTriggerModuleStarted = 0;
  }
}
