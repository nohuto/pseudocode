/*
 * XREFs of WfpVpnAppTriggerUninit @ 0x14017A8A8
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableIteratorGetNext @ 0x1400FFB10 (WfpHashtableIteratorGetNext.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     WfpFreeAppSidEntry @ 0x140179AB0 (WfpFreeAppSidEntry.c)
 *     WfpFreeFilePathEntry @ 0x140179AEC (WfpFreeFilePathEntry.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x140179B28 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpNrptSDFree @ 0x140179D74 (WfpNrptSDFree.c)
 *     WfpVpnCalloutUninit @ 0x14017AFE4 (WfpVpnCalloutUninit.c)
 *     WfpVpnUninitNrptTriggers @ 0x14017BF24 (WfpVpnUninitNrptTriggers.c)
 */

void WfpVpnAppTriggerUninit()
{
  bool v0; // bl
  __int64 v1; // rdx
  __int64 v2; // r8
  _RTL_DYNAMIC_HASH_TABLE *v3; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE Enumerator[6]; // [rsp+30h] [rbp-30h] BYREF
  struct _LOCK_STATE_EX v6; // [rsp+80h] [rbp+20h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry; // [rsp+88h] [rbp+28h] BYREF

  *(_WORD *)&v6.OldIrql = 0;
  v6.Flags = 0;
  memset(Enumerator, 0, sizeof(Enumerator));
  Entry = 0LL;
  if ( vpnAppTriggerModuleStarted )
  {
    v0 = 0;
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v6);
    byte_14022F63C = 1;
    _InterlockedDecrement(&dword_1402309B0);
    if ( byte_14022F63D )
      v0 = KeCancelTimer(&Timer) == 0;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
    if ( v0 )
      KeFlushQueuedDpcs();
    if ( nrptTriggerContext )
    {
      LOBYTE(v1) = 1;
      WfpVpnUninitNrptTriggers(0LL, v1, v2);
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
    v3 = filePathTable;
    if ( filePathTable )
    {
      RtlInitEnumerationHashTable(filePathTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      Enumerator[0] = v3;
      while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &Entry) )
      {
        RtlRemoveEntryHashTable(filePathTable, Entry, 0LL);
        WfpFreeFilePathEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      WfpHashtableDestroy(filePathTable, 0LL);
      filePathTable = 0LL;
      numFilePathTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&filePathTableLock, &v6);
    NdisFreeRWLock(filePathTableLock);
    filePathTableLock = 0LL;
    WfpAcquireFastWriteLock(&appSidTableLock, &v6);
    v4 = appSidTable;
    if ( appSidTable )
    {
      RtlInitEnumerationHashTable(appSidTable, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      Enumerator[0] = v4;
      while ( WfpHashtableIteratorGetNext((__int64)Enumerator, &Entry) )
      {
        RtlRemoveEntryHashTable(appSidTable, Entry, 0LL);
        WfpFreeAppSidEntry((void **)&Entry->Linkage.Flink);
      }
      RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      WfpHashtableDestroy(appSidTable, 0LL);
      appSidTable = 0LL;
      numAppSidTableEntries = 0;
    }
    WfpReleaseFastWriteLock(&appSidTableLock, &v6);
    NdisFreeRWLock(appSidTableLock);
    appSidTableLock = 0LL;
    WfpAcquireFastWriteLock(&Lock, &v6);
    WfpFreeSecurityDescriptorEntry((void **)qword_14022F6E0);
    qword_14022F6E0 = 0LL;
    WfpReleaseFastWriteLock(&Lock, &v6);
    NdisFreeRWLock(Lock);
    Lock = 0LL;
    vpnAppTriggerModuleStarted = 0;
  }
}
