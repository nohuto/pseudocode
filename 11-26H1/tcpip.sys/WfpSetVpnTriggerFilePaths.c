/*
 * XREFs of WfpSetVpnTriggerFilePaths
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     memmove
 *     WfpAcquireFastWriteLock
 *     WfpCopyTriggerTimeEntryList
 *     WfpDestroyFilePathTable
 *     WfpFreeFilePathEntry
 *     WfpHashFilePath
 *     WfpHashtableCreate
 *     WfpHashtableDestroy
 *     WfpHashtableInsert
 *     WfpLookupFilePathEntry
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpRollbackFilePathTableEntries
 *     WfpVpnStartDisconnectDebounceTimer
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
  _QWORD *v11; // r15
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r12
  _QWORD *v17; // r8
  __int64 i; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _RTL_DYNAMIC_HASH_TABLE *v20; // r15
  __int64 j; // rsi
  __int64 v22; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v25; // [rsp+28h] [rbp-20h] BYREF
  __int64 v26; // [rsp+30h] [rbp-18h] BYREF
  __int64 v27; // [rsp+38h] [rbp-10h]
  _QWORD *v29; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+60h] BYREF
  va_list va; // [rsp+A8h] [rbp+60h]
  va_list va1; // [rsp+B0h] [rbp+68h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v30 = va_arg(va1, _QWORD);
  v3 = a1;
  v4 = 0LL;
  LOWORD(v30) = 0;
  v5 = 0LL;
  v29 = 0LL;
  v6 = 0;
  BYTE2(v30) = 0;
  v26 = 0LL;
  HashTable = 0LL;
  v25 = 0LL;
  *a3 = 0LL;
  if ( !(_DWORD)a1 )
  {
    v7 = WfpReportSysErrorAsNtStatus(a1, "WfpSetVpnTriggerFilePaths", -1073741811);
    goto LABEL_33;
  }
  v7 = WfpPoolAllocNonPaged(8LL * (unsigned int)a1, 'npvA', &v29);
  if ( v7 )
  {
    v4 = v29;
    goto LABEL_37;
  }
  v8 = WfpPoolAllocNonPaged(0x28uLL, 'npvA', &HashTable);
  v5 = HashTable;
  v7 = v8;
  if ( v8 )
  {
    v4 = v29;
LABEL_21:
    if ( v5 )
    {
      if ( v6 )
      {
        WfpHashtableDestroy(v5, 0LL);
      }
      WfpPoolFree((void **)&HashTable);
    }
    goto LABEL_37;
  }
  v9 = WfpHashtableCreate(HashTable);
  v4 = v29;
  v7 = v9;
  if ( v9 )
  {
    goto LABEL_21;
  }
  v10 = 0LL;
  v27 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  while ( (unsigned int)v10 < v3 )
  {
    v11 = &v4[v10];
    v7 = WfpPoolAllocNonPaged(0x40uLL, 'npvA', v11);
    if ( v7 )
    {
      goto LABEL_20;
    }
    v12 = (_QWORD *)(*v11 + 24LL);
    *(_QWORD *)(*v11 + 32LL) = v12;
    *v12 = v12;
    v7 = WfpPoolAllocNonPaged(0x20uLL, 'npvA', &v25);
    if ( v7 )
    {
      goto LABEL_20;
    }
    v13 = v25;
    v25[2] = v27;
    v14 = *v11 + 24LL;
    v15 = *(_QWORD *)v14;
    if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
    {
      __fastfail(3u);
    }
    *v13 = v15;
    v16 = 2LL * (unsigned int)v10;
    v13[1] = v14;
    *(_QWORD *)(v15 + 8) = v13;
    *(_QWORD *)v14 = v13;
    v17 = (_QWORD *)(*v11 + 48LL);
    v25 = 0LL;
    v7 = WfpPoolAllocNonPaged(*(unsigned int *)(a2 + 16LL * (unsigned int)v10), 'npvA', v17);
    if ( v7 )
    {
LABEL_20:
      v6 = 1;
      goto LABEL_21;
    }
    memmove(
      *(void **)(*v11 + 48LL),
      *(const void **)(a2 + 16LL * (unsigned int)v10 + 8),
      *(unsigned int *)(a2 + 16LL * (unsigned int)v10));
    v10 = (unsigned int)(v10 + 1);
    *(_DWORD *)(*v11 + 40LL) = *(_DWORD *)(a2 + 8 * v16);
    *(_DWORD *)(*v11 + 56LL) = 0;
  }
  WfpAcquireFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    if ( numFilePathTableEntries )
    {
      v19 = WfpLookupFilePathEntry((const void **)(v4[i] + 40LL), (ULONG_PTR *)&v26);
      if ( v19 )
      {
        *(_DWORD *)(v4[i] + 56LL) = v19[2].Linkage.Blink;
        BYTE4(v19[2].Linkage.Blink) = 1;
        v7 = WfpCopyTriggerTimeEntryList((__int64 **)&v19[1], v4[i] + 24LL);
        if ( v7 )
        {
          goto LABEL_19;
        }
      }
    }
    else
    {
      v26 = WfpHashFilePath(v4[i] + 40LL);
    }
    *(_QWORD *)(v4[i] + 16LL) = v26;
    v7 = WfpHashtableInsert(v5, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v4[i]);
    if ( v7 )
    {
      WfpRollbackFilePathTableEntries();
LABEL_19:
      WfpReleaseFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
      goto LABEL_20;
    }
  }
  WfpRestructureHashtable(v5);
  v20 = filePathTable;
  numFilePathTableEntries = v3;
  filePathTable = v5;
  WfpReleaseFastWriteLock(&filePathTableLock, (_LOCK_STATE_EX *)va);
  if ( v20 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
    WfpDestroyFilePathTable(v20);
    if ( !globalTriggerCount )
    {
      WfpVpnStartDisconnectDebounceTimer();
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, (_LOCK_STATE_EX *)va);
    v6 = 1;
LABEL_33:
    if ( !v7 )
    {
      goto LABEL_37;
    }
    goto LABEL_21;
  }
LABEL_37:
  if ( v4 )
  {
    if ( v7 )
    {
      for ( j = 0LL; (unsigned int)j < v3; j = (unsigned int)(j + 1) )
      {
        v22 = v4[j];
        if ( v22 )
        {
          WfpFreeFilePathEntry(v22);
        }
      }
    }
    WfpPoolFree((void **)&v29);
  }
  return (unsigned int)v7;
}
