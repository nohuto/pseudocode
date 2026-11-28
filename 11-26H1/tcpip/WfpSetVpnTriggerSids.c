/*
 * XREFs of WfpSetVpnTriggerSids @ 0x14017A27C
 * Callers:
 *     KfdDispatchDevCtl @ 0x140147950 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WfpHashtableCreate @ 0x140128C98 (WfpHashtableCreate.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1401793C0 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyAppSidTable @ 0x140179888 (WfpDestroyAppSidTable.c)
 *     WfpFreeAppSidEntry @ 0x140179AB0 (WfpFreeAppSidEntry.c)
 *     WfpHashAppSid @ 0x140179C14 (WfpHashAppSid.c)
 *     WfpLookupAppSidEntry @ 0x140179CBC (WfpLookupAppSidEntry.c)
 *     WfpRollbackAppSidTableEntries @ 0x140179E14 (WfpRollbackAppSidTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x14017BD20 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 WfpSetVpnTriggerSids(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  unsigned int v3; // r14d
  _QWORD *v4; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v5; // rsi
  int v6; // r8d
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 *v11; // r15
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  PSID v16; // r13
  NTSTATUS v17; // eax
  __int64 i; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // r15
  __int64 j; // rsi
  void **v22; // rcx
  _QWORD *v24; // [rsp+20h] [rbp-38h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v26; // [rsp+30h] [rbp-28h] BYREF
  __int64 v27; // [rsp+38h] [rbp-20h] BYREF
  PSID DestinationSid; // [rsp+40h] [rbp-18h] BYREF
  __int64 v29; // [rsp+48h] [rbp-10h]
  char v30; // [rsp+A0h] [rbp+48h]
  ULONG DestinationSidLength; // [rsp+B0h] [rbp+58h]
  __int64 v33; // [rsp+B8h] [rbp+60h] BYREF
  va_list va; // [rsp+B8h] [rbp+60h]
  va_list va1; // [rsp+C0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v33 = va_arg(va1, _QWORD);
  v3 = a1;
  v4 = 0LL;
  LOWORD(v33) = 0;
  v5 = 0LL;
  v24 = 0LL;
  DestinationSid = 0LL;
  BYTE2(v33) = 0;
  v27 = 0LL;
  HashTable = 0LL;
  v30 = 0;
  v26 = 0LL;
  *a3 = 0LL;
  if ( !(_DWORD)a1 )
  {
    v6 = -1073741811;
LABEL_3:
    v7 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerSids", v6);
LABEL_31:
    if ( !v7 )
      goto LABEL_39;
    goto LABEL_34;
  }
  v7 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, (__int64 *)&v24);
  if ( v7 )
  {
    v4 = v24;
    goto LABEL_39;
  }
  v8 = WfpPoolAllocNonPaged(40LL, 0x6E707641u, (__int64 *)&HashTable);
  v5 = HashTable;
  v7 = v8;
  if ( v8 )
  {
    v4 = v24;
LABEL_34:
    if ( v5 )
    {
      if ( v30 )
        WfpHashtableDestroy(v5, 0LL);
      WfpPoolFree((void **)&HashTable);
    }
    goto LABEL_39;
  }
  v9 = WfpHashtableCreate();
  v4 = v24;
  v7 = v9;
  if ( v9 )
    goto LABEL_34;
  v30 = 1;
  v10 = 0LL;
  v29 = MEMORY[0xFFFFF78000000008];
  while ( (unsigned int)v10 < v3 )
  {
    v11 = &v4[v10];
    v7 = WfpPoolAllocNonPaged(56LL, 0x6E707641u, v11);
    if ( v7 )
      goto LABEL_34;
    v12 = (_QWORD *)(*v11 + 24);
    *(_QWORD *)(*v11 + 32) = v12;
    *v12 = v12;
    v7 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, (__int64 *)&v26);
    if ( v7 )
      goto LABEL_34;
    v13 = v26;
    v26[2] = v29;
    v14 = *v11 + 24;
    v15 = *(_QWORD *)v14;
    if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
      __fastfail(3u);
    *v13 = v15;
    v13[1] = v14;
    *(_QWORD *)(v15 + 8) = v13;
    *(_QWORD *)v14 = v13;
    v26 = 0LL;
    DestinationSidLength = RtlLengthSid(*(PSID *)(a2 + 8 * v10));
    v7 = WfpPoolAllocNonPaged(DestinationSidLength, 0x6E707641u, (__int64 *)&DestinationSid);
    if ( v7 )
      goto LABEL_34;
    v16 = DestinationSid;
    v17 = RtlCopySid(DestinationSidLength, DestinationSid, *(PSID *)(a2 + 8 * v10));
    if ( v17 < 0 )
    {
      v6 = v17;
      goto LABEL_3;
    }
    v10 = (unsigned int)(v10 + 1);
    *(_QWORD *)(*v11 + 40) = v16;
    *(_DWORD *)(*v11 + 48) = 0;
  }
  WfpAcquireFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    if ( numAppSidTableEntries )
    {
      v19 = WfpLookupAppSidEntry(*(PSID *)(v4[i] + 40LL), (ULONG_PTR *)&v27);
      if ( v19 )
      {
        *(_DWORD *)(v4[i] + 48LL) = v19[2].Linkage.Flink;
        BYTE4(v19[2].Linkage.Flink) = 1;
        v7 = WfpCopyTriggerTimeEntryList((__int64 **)&v19[1], v4[i] + 24LL);
        if ( v7 )
          goto LABEL_22;
      }
    }
    else
    {
      v27 = WfpHashAppSid(*(void **)(v4[i] + 40LL));
    }
    *(_QWORD *)(v4[i] + 16LL) = v27;
    v7 = WfpHashtableInsert(v5, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v4[i]);
    if ( v7 )
    {
      WfpRollbackAppSidTableEntries();
LABEL_22:
      WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
      goto LABEL_34;
    }
  }
  WfpRestructureHashtable(v5);
  v20 = appSidTable;
  numAppSidTableEntries = v3;
  appSidTable = v5;
  WfpReleaseFastWriteLock(&appSidTableLock, (struct _LOCK_STATE_EX *)va);
  if ( v20 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
    WfpDestroyAppSidTable(v20);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
    goto LABEL_31;
  }
LABEL_39:
  if ( v4 )
  {
    if ( v7 )
    {
      for ( j = 0LL; (unsigned int)j < v3; j = (unsigned int)(j + 1) )
      {
        v22 = (void **)v4[j];
        if ( v22 )
          WfpFreeAppSidEntry(v22);
      }
    }
    WfpPoolFree((void **)&v24);
  }
  return (unsigned int)v7;
}
