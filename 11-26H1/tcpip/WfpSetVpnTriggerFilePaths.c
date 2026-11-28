/*
 * XREFs of WfpSetVpnTriggerFilePaths @ 0x140179F1C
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
 *     WfpLookupFilePathEntry @ 0x14015133C (WfpLookupFilePathEntry.c)
 *     WfpHashFilePath @ 0x1401513E4 (WfpHashFilePath.c)
 *     WfpCopyTriggerTimeEntryList @ 0x1401793C0 (WfpCopyTriggerTimeEntryList.c)
 *     WfpDestroyFilePathTable @ 0x14017999C (WfpDestroyFilePathTable.c)
 *     WfpFreeFilePathEntry @ 0x140179AEC (WfpFreeFilePathEntry.c)
 *     WfpRollbackFilePathTableEntries @ 0x140179E98 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x14017BD20 (WfpVpnStartDisconnectDebounceTimer.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 WfpSetVpnTriggerFilePaths(__int64 a1, __int64 a2, _QWORD *a3, ...)
{
  unsigned int v3; // r14d
  _QWORD *v4; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v5; // rsi
  char v6; // r15
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 *v11; // r15
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r12
  __int64 *v17; // r8
  __int64 v18; // r8
  __int64 i; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  _RTL_DYNAMIC_HASH_TABLE *v21; // r15
  __int64 j; // rsi
  void **v23; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v26; // [rsp+28h] [rbp-20h] BYREF
  __int64 v27; // [rsp+30h] [rbp-18h] BYREF
  __int64 v28; // [rsp+38h] [rbp-10h]
  _QWORD *v30; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+60h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h]
  va_list va1; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v31 = va_arg(va1, _QWORD);
  v3 = a1;
  v4 = 0LL;
  LOWORD(v31) = 0;
  v5 = 0LL;
  v30 = 0LL;
  v6 = 0;
  BYTE2(v31) = 0;
  v27 = 0LL;
  HashTable = 0LL;
  v26 = 0LL;
  *a3 = 0LL;
  if ( !(_DWORD)a1 )
  {
    v7 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_33;
  }
  v7 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 0x6E707641u, (__int64 *)&v30);
  if ( v7 )
  {
    v4 = v30;
    goto LABEL_37;
  }
  v8 = WfpPoolAllocNonPaged(40LL, 0x6E707641u, (__int64 *)&HashTable);
  v5 = HashTable;
  v7 = v8;
  if ( v8 )
  {
    v4 = v30;
LABEL_21:
    if ( v5 )
    {
      if ( v6 )
        WfpHashtableDestroy(v5, 0LL);
      WfpPoolFree((void **)&HashTable);
    }
    goto LABEL_37;
  }
  v9 = WfpHashtableCreate();
  v4 = v30;
  v7 = v9;
  if ( v9 )
    goto LABEL_21;
  v10 = 0LL;
  v28 = MEMORY[0xFFFFF78000000008];
  while ( (unsigned int)v10 < v3 )
  {
    v11 = &v4[v10];
    v7 = WfpPoolAllocNonPaged(64LL, 0x6E707641u, v11);
    if ( v7 )
      goto LABEL_20;
    v12 = (_QWORD *)(*v11 + 24);
    *(_QWORD *)(*v11 + 32) = v12;
    *v12 = v12;
    v7 = WfpPoolAllocNonPaged(32LL, 0x6E707641u, (__int64 *)&v26);
    if ( v7 )
      goto LABEL_20;
    v13 = v26;
    v26[2] = v28;
    v14 = *v11 + 24;
    v15 = *(_QWORD *)v14;
    if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
      __fastfail(3u);
    *v13 = v15;
    v16 = 2LL * (unsigned int)v10;
    v13[1] = v14;
    *(_QWORD *)(v15 + 8) = v13;
    *(_QWORD *)v14 = v13;
    v17 = (__int64 *)(*v11 + 48);
    v26 = 0LL;
    v7 = WfpPoolAllocNonPaged(*(unsigned int *)(a2 + 16LL * (unsigned int)v10), 0x6E707641u, v17);
    if ( v7 )
    {
LABEL_20:
      v6 = 1;
      goto LABEL_21;
    }
    memmove(
      *(void **)(*v11 + 48),
      *(const void **)(a2 + 16LL * (unsigned int)v10 + 8),
      *(unsigned int *)(a2 + 16LL * (unsigned int)v10));
    v10 = (unsigned int)(v10 + 1);
    *(_DWORD *)(*v11 + 40) = *(_DWORD *)(a2 + 8 * v16);
    *(_DWORD *)(*v11 + 56) = 0;
  }
  WfpAcquireFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    if ( numFilePathTableEntries )
    {
      v20 = WfpLookupFilePathEntry((const void **)(v4[i] + 40LL), (ULONG_PTR *)&v27, v18);
      if ( v20 )
      {
        *(_DWORD *)(v4[i] + 56LL) = v20[2].Linkage.Blink;
        BYTE4(v20[2].Linkage.Blink) = 1;
        v7 = WfpCopyTriggerTimeEntryList((__int64 **)&v20[1], v4[i] + 24LL);
        if ( v7 )
          goto LABEL_19;
      }
    }
    else
    {
      v27 = WfpHashFilePath(v4[i] + 40LL);
    }
    *(_QWORD *)(v4[i] + 16LL) = v27;
    v7 = WfpHashtableInsert(v5, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v4[i]);
    if ( v7 )
    {
      WfpRollbackFilePathTableEntries();
LABEL_19:
      WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
      goto LABEL_20;
    }
  }
  WfpRestructureHashtable(v5);
  v21 = filePathTable;
  numFilePathTableEntries = v3;
  filePathTable = v5;
  WfpReleaseFastWriteLock(&filePathTableLock, (struct _LOCK_STATE_EX *)va);
  if ( v21 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
    WfpDestroyFilePathTable(v21);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)va);
    v6 = 1;
LABEL_33:
    if ( !v7 )
      goto LABEL_37;
    goto LABEL_21;
  }
LABEL_37:
  if ( v4 )
  {
    if ( v7 )
    {
      for ( j = 0LL; (unsigned int)j < v3; j = (unsigned int)(j + 1) )
      {
        v23 = (void **)v4[j];
        if ( v23 )
          WfpFreeFilePathEntry(v23);
      }
    }
    WfpPoolFree((void **)&v30);
  }
  return (unsigned int)v7;
}
