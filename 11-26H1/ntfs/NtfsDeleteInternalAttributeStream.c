/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x14017AC90
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsInitializeCacheMap @ 0x140010310 (NtfsInitializeCacheMap.c)
 *     NtfsDecrementCleanupCounts @ 0x14001D730 (NtfsDecrementCleanupCounts.c)
 *     NtfsRemoveReparsePoint @ 0x1400CBC18 (NtfsRemoveReparsePoint.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfFloatNonpagedScb @ 0x1401059EC (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsCloseCorruptLog @ 0x140179B8C (NtfsCloseCorruptLog.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401CF40C (NtfsCloseAttributesFromRestart.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeCorruptLog @ 0x1402436B0 (NtfsInitializeCorruptLog.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsUnlockSystemFilePages @ 0x14017AF30 (NtfsUnlockSystemFilePages.c)
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4)
{
  unsigned __int8 v4; // bp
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
    return 0;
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
    ExAcquirePushLockExclusiveEx(*v9 + 200, 0LL);
    v4 = 1;
LABEL_6:
    NtfsUnlockSystemFilePages(a1, v7, v4, 1LL);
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
      ExReleasePushLockEx(*v9 + 200, 0LL);
    if ( *(_QWORD *)(v11 + 48) )
    {
      v13 = &NtfsLarge0;
      if ( !a3 )
        v13 = 0LL;
      CcUninitializeCacheMap((PFILE_OBJECT)v11, v13, 0LL);
    }
    if ( *(_QWORD *)(v7 + 16) )
    {
      if ( *(_WORD *)v7 != 1794 )
        v7 = *v9;
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 112));
    }
    if ( a4 )
      ObDereferenceObjectDeferDelete((PVOID)v11);
    else
      ObfDereferenceObject((PVOID)v11);
    return 1;
  }
  v15 = 0;
  if ( *(_WORD *)a2 == 1794 )
    v16 = a2;
  else
    v16 = *(_QWORD *)(a2 + 184);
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
          break;
      }
    }
    if ( v15 )
      goto LABEL_4;
    v18 = (PERESOURCE *)(v16 + 112);
    v15 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 112), 0);
    if ( !v15 )
      return 0;
    v17 = (PERESOURCE *)(v16 + 112);
  }
  if ( v15 )
    ExReleaseResourceLite(*v18);
  return 0;
}
