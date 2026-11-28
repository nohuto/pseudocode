/*
 * XREFs of WfpLookupFilePathTableAndUpdateCount @ 0x1400AB7D0
 * Callers:
 *     WfpAppTriggerCheckProcessCreate @ 0x1400ACF34 (WfpAppTriggerCheckProcessCreate.c)
 *     WfpExitProcessNotifyRoutine @ 0x1400ACFAC (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x14017BD20 (WfpVpnStartDisconnectDebounceTimer.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

bool __fastcall WfpLookupFilePathTableAndUpdateCount(unsigned int *a1, char a2, _LIST_ENTRY **a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // r14
  ULONG_PTR v10; // r9
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  _DWORD *v12; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rbx
  _LIST_ENTRY *v18; // rcx
  volatile signed __int32 *Flink; // rbx
  volatile signed __int32 *v20; // rdi
  __int64 v21; // rax
  volatile signed __int32 **v22; // rcx
  __int64 v23; // r8
  __int16 v24; // [rsp+20h] [rbp-39h] BYREF
  char v25; // [rsp+22h] [rbp-37h]
  _DWORD *v26; // [rsp+28h] [rbp-31h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v28[8]; // [rsp+50h] [rbp-9h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+D8h] [rbp+7Fh] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(v28, 0, sizeof(v28));
  if ( KeGetCurrentIrql() == 2 )
  {
    NdisAcquireRWLockRead(filePathTableLock, &LockState, 0);
  }
  else
  {
    NdisAcquireRWLockRead(filePathTableLock, &LockState, 0);
    if ( gWfpPerProContext )
    {
      v6 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v6 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v6 = 4;
    }
  }
  if ( numFilePathTableEntries )
  {
    v7 = *((_QWORD *)a1 + 1);
    v8 = 0;
    v9 = 0LL;
    v10 = 0LL;
    memset(&Context, 0, sizeof(Context));
    if ( v7 && *a1 )
    {
      do
      {
        v15 = v8++;
        v10 = *(unsigned __int8 *)(v7 + v15) + 37 * v10;
      }
      while ( v8 < *a1 );
    }
    if ( !v10 )
      v10 = -1LL;
    NextEntryHashTable = RtlLookupEntryHashTable(filePathTable, v10, &Context);
    if ( !NextEntryHashTable )
      goto LABEL_9;
    do
    {
      if ( *a1 == LODWORD(NextEntryHashTable[1].Signature) )
      {
        v9 = NextEntryHashTable;
        if ( !memcmp(*((const void **)a1 + 1), NextEntryHashTable[2].Linkage.Flink, *a1) )
          break;
      }
      v9 = 0LL;
      NextEntryHashTable = RtlGetNextEntryHashTable(filePathTable, &Context);
    }
    while ( NextEntryHashTable );
    if ( !v9 )
      goto LABEL_9;
    if ( !a2 )
    {
      Flink = (volatile signed __int32 *)v9[1].Linkage.Flink;
      v20 = (volatile signed __int32 *)&v9[1];
      while ( Flink != v20 )
      {
        if ( *((_LIST_ENTRY **)Flink + 2) == *a3 )
        {
          if ( Flink )
          {
            _InterlockedDecrement((volatile signed __int32 *)&v9[2].Linkage.Blink);
            v28[1] = (char *)v9 + 40;
            LODWORD(v28[0]) = 2;
            v24 = 0;
            v25 = 0;
            WfpAcquireFastWriteLock(&vpnTriggerLock, &v24);
            LODWORD(v28[4]) = --globalTriggerCount;
            FwppLogVpnEvent(v28);
            if ( !globalTriggerCount )
            {
              qword_14022F668 = MEMORY[0xFFFFF78000000008];
              WfpVpnStartDisconnectDebounceTimer();
            }
            WfpReleaseFastWriteLock(&vpnTriggerLock, &v24);
            if ( _InterlockedExchangeAdd(Flink + 6, 0xFFFFFFFF) == 1 && Flink != *(volatile signed __int32 **)v20 )
            {
              v21 = *(_QWORD *)Flink;
              if ( *(volatile signed __int32 **)(*(_QWORD *)Flink + 8LL) != Flink
                || (v22 = (volatile signed __int32 **)*((_QWORD *)Flink + 1), *v22 != Flink) )
              {
                __fastfail(3u);
              }
              *v22 = (volatile signed __int32 *)v21;
              *(_QWORD *)(v21 + 8) = v22;
              ExFreePoolWithTag((PVOID)Flink, 0);
            }
          }
          goto LABEL_9;
        }
        Flink = *(volatile signed __int32 **)Flink;
      }
      goto LABEL_9;
    }
    _InterlockedIncrement((volatile signed __int32 *)&v9[2].Linkage.Blink);
    LODWORD(v28[0]) = 1;
    v28[1] = (char *)v9 + 40;
    v26 = 0LL;
    v24 = 0;
    v25 = 0;
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v24);
    v16 = globalTriggerCount++;
    if ( !v16 || (v17 = 0LL, !vpnConnected) )
    {
      v17 = WfpPoolAllocNonPaged(16LL, 1852864065LL, &v26);
      if ( v17 )
      {
LABEL_25:
        WfpReleaseFastWriteLock(&vpnTriggerLock, &v24);
        if ( v17 )
          WfpReportError(v17, "WfpIncrementTriggerCountAndQ");
        v18 = v9[1].Linkage.Flink;
        *a3 = v18[1].Flink;
        _InterlockedIncrement((volatile signed __int32 *)&v18[1].Blink);
LABEL_9:
        if ( gWfpPerProContext )
        {
          v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v12 == 4 )
            *v12 = 0;
        }
        NdisReleaseRWLock(filePathTableLock, &LockState);
        return v9 != 0LL;
      }
      v26[2] = LODWORD(v28[0]) == 7;
      if ( (unsigned __int8)RoReferenceEx(&workItemRef) )
        NetioInsertWorkQueue(&appTriggerWorkQueue, v23);
      else
        WfpPoolFree((void **)&v26);
    }
    LODWORD(v28[4]) = globalTriggerCount;
    FwppLogVpnEvent(v28);
    goto LABEL_25;
  }
  if ( gWfpPerProContext )
  {
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v14 == 4 )
      *v14 = 0;
  }
  NdisReleaseRWLock(filePathTableLock, &LockState);
  return 0;
}
