/*
 * XREFs of NtfsDeleteInternalAttributeStream
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsCloseAttributesFromRestart
 *     NtfsCloseCorruptLog
 *     NtfsCommonCreate
 *     NtfsCreateCorruptLog
 *     NtfsDecrementCleanupCounts
 *     NtfsDeleteReparsePoint
 *     NtfsEncryptDecryptOnline
 *     NtfsFlushFcb
 *     NtfsInitializeCacheMap
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeRepairLog
 *     NtfsMountVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsProcessException
 *     NtfsRemoveReparsePoint
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetReparsePointInternal
 *     NtOfsCreateAttributeEx
 *     TxfCreateBackupFileInternal
 *     TxfFloatNonpagedScb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfOpenFileProcessing
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 * Callees:
 *     NtfsUnlockSystemFilePages
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4)
{
  char v4; // bp
  __int64 v7; // rbx
  __int64 *v9; // rsi
  __int64 *v10; // r12
  __int64 v11; // rdi
  __int64 v12; // rax
  LARGE_INTEGER *v13; // rdx
  BOOLEAN v15; // r12
  __int64 v16; // rsi
  PERESOURCE *v17; // rcx
  PERESOURCE *v18; // r13

  v4 = 0;
  v7 = a2;
  if ( !*(_QWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 200) & 0x400) != 0 )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a2 + 16) )
  {
LABEL_4:
    v9 = (__int64 *)(v7 + 184);
    v10 = (__int64 *)(v7 + 184);
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 184) + 104LL) + 64LL)) )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 192) + 2160LL))
        || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0 )
      {
        goto LABEL_6;
      }
      v10 = (__int64 *)(v7 + 184);
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(*v9 + 200), 0);
    v4 = 1;
LABEL_6:
    NtfsUnlockSystemFilePages(a1, (__int64 *)v7, v4, 1);
    v11 = *(_QWORD *)(v7 + 280);
    *(_QWORD *)(v7 + 280) = 0LL;
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 )
    {
      v9 = v10;
      if ( (*(_DWORD *)(v12 + 200) & 0x4000) == 0 )
      {
        *(_DWORD *)(v11 + 88) = 0;
        *(_QWORD *)(v11 + 96) = 0LL;
      }
    }
    if ( v4 )
    {
      ExReleasePushLockEx(*v9 + 200, 0LL);
    }
    if ( *(_QWORD *)(v11 + 48) )
    {
      v13 = &NtfsLarge0;
      if ( !a3 )
      {
        v13 = 0LL;
      }
      CcUninitializeCacheMap((PFILE_OBJECT)v11, v13, 0LL);
    }
    if ( *(_QWORD *)(v7 + 16) )
    {
      if ( *(_WORD *)v7 != 1794 )
      {
        v7 = *v9;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
    }
    if ( a4 )
    {
      ObDereferenceObjectDeferDelete((PVOID)v11);
    }
    else
    {
      ObfDereferenceObject((PVOID)v11);
    }
    return 1;
  }
  v15 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v16 = a2;
  }
  else
  {
    v16 = *(_QWORD *)(a2 + 184);
  }
  v17 = (PERESOURCE *)(v16 + 112);
  v18 = (PERESOURCE *)(v16 + 112);
  while ( 1 )
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x200) != 0 )
    {
      if ( !a1
        || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
        && (v18 = v17, (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0) )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 2160LL)) )
        {
          break;
        }
      }
    }
    if ( v15 )
    {
      goto LABEL_4;
    }
    v18 = (PERESOURCE *)(v16 + 112);
    v15 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 112), 0);
    if ( !v15 )
    {
      return 0;
    }
    v17 = (PERESOURCE *)(v16 + 112);
  }
  if ( v15 )
  {
    ExReleaseResourceLite(*v18);
  }
  return 0;
}
