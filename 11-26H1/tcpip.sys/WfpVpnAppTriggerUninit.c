/*
 * XREFs of WfpVpnAppTriggerUninit
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpFreeAppSidEntry
 *     WfpFreeFilePathEntry
 *     WfpFreeSecurityDescriptorEntry
 *     WfpHashtableDestroy
 *     WfpHashtableIteratorGetNext
 *     WfpNrptSDFree
 *     WfpReleaseFastWriteLock
 *     WfpVpnCalloutUninit
 *     WfpVpnUninitNrptTriggers
 */

void WfpVpnAppTriggerUninit()
{
  bool v0; // bl
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v2; // rbx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+30h] [rbp-30h] BYREF
  _LOCK_STATE_EX v4; // [rsp+80h] [rbp+20h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+88h] [rbp+28h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  memset(Enumerator, 0, sizeof(Enumerator));
  Entry = 0LL;
  if ( vpnAppTriggerModuleStarted )
  {
    v0 = 0;
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v4);
    byte_14022F63C = 1;
    _InterlockedDecrement(&dword_1402309B0);
    if ( byte_14022F63D )
    {
      v0 = KeCancelTimer(&Timer) == 0;
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v4);
    if ( v0 )
    {
      KeFlushQueuedDpcs();
    }
    if ( nrptTriggerContext )
    {
      WfpVpnUninitNrptTriggers(0LL, 1);
    }
    WfpVpnCalloutUninit();
    if ( nrptEventSecurity )
    {
      WfpNrptSDFree((void **)nrptEventSecurity);
      nrptEventSecurity = 0LL;
    }
    if ( _InterlockedDecrement(&workItemRef) != 1 )
    {
      KeWaitForSingleObject(&shutDownEvent, Executive, 0, 0, 0LL);
    }
    NetioShutdownWorkQueue((__int64)&appTriggerWorkQueue);
    if ( bfeChangeHandle )
    {
      FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
    }
    if ( bfeSessionHandle )
    {
      FwpmEngineClose0(bfeSessionHandle);
      bfeSessionHandle = 0LL;
    }
    NdisFreeRWLock(vpnTriggerLock);
    vpnTriggerLock = 0LL;
    WfpAcquireFastWriteLock(&filePathTableLock, &v4);
    v1 = filePathTable;
    if ( filePathTable )
    {
      RtlInitEnumerationHashTable(filePathTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      Enumerator[0] = v1;
      while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &Entry) )
      {
        RtlRemoveEntryHashTable(filePathTable, Entry, 0LL);
        WfpFreeFilePathEntry((__int64)Entry);
      }
      RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      WfpHashtableDestroy(filePathTable, 0LL);
      filePathTable = 0LL;
      numFilePathTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v4);
    NdisFreeRWLock(filePathTableLock);
    filePathTableLock = 0LL;
    WfpAcquireFastWriteLock(&appSidTableLock, &v4);
    v2 = appSidTable;
    if ( appSidTable )
    {
      RtlInitEnumerationHashTable(appSidTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      Enumerator[0] = v2;
      while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &Entry) )
      {
        RtlRemoveEntryHashTable(appSidTable, Entry, 0LL);
        WfpFreeAppSidEntry((__int64)Entry);
      }
      RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      WfpHashtableDestroy(appSidTable, 0LL);
      appSidTable = 0LL;
      numAppSidTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &v4);
    NdisFreeRWLock(appSidTableLock);
    appSidTableLock = 0LL;
    WfpAcquireFastWriteLock(&Lock, &v4);
    WfpFreeSecurityDescriptorEntry((void **)qword_14022F6E0);
    qword_14022F6E0 = 0LL;
    WfpReleaseFastWriteLock(&Lock, &v4);
    NdisFreeRWLock(Lock);
    Lock = 0LL;
    vpnAppTriggerModuleStarted = 0;
  }
}
