/*
 * XREFs of NtfsTeardownStructures @ 0x1C00A4D90
 * Callers:
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C001B878 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020A30 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsIterateMft @ 0x1C008D698 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00A43B0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsOpenSystemFile @ 0x1C010D2F0 (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C010F6D0 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C012DE70 (NtfsCloseAttributesFromRestart.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C019FA5C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01AC8D4 (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C0004DF0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C0005030 (NtfsTeardownFromLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveScb @ 0x1C00A5030 (NtfsRemoveScb.c)
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char *a5)
{
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  char *v12; // rsi
  bool v13; // di
  _QWORD *v14; // r15
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r9
  int v18; // ecx
  _QWORD *v19; // r12
  _QWORD *v20; // rax
  char v21; // [rsp+40h] [rbp-38h] BYREF
  char i; // [rsp+41h] [rbp-37h]
  char v23; // [rsp+42h] [rbp-36h] BYREF
  bool v24; // [rsp+43h] [rbp-35h]
  char v25; // [rsp+44h] [rbp-34h]
  int v26; // [rsp+48h] [rbp-30h]
  int v27; // [rsp+4Ch] [rbp-2Ch]

  v8 = 0LL;
  v9 = 0LL;
  v23 = 0;
  v10 = *(_QWORD *)(a1 + 104);
  result = *(unsigned int *)(v10 + 8);
  if ( (result & 0x80u) == 0LL )
  {
    if ( *(_WORD *)a2 != 1794 )
    {
      v9 = a2;
      a2 = *(_QWORD *)(a2 + 168);
    }
    *(_DWORD *)(v10 + 8) = result | 0x80;
    v12 = a5;
    if ( a5 )
      *a5 = 0;
    else
      v12 = &v23;
    v13 = 0;
    v24 = 0;
    if ( *(_DWORD *)(a2 + 20) )
    {
      if ( v9 && !*(_DWORD *)(v9 + 192) && *(_DWORD *)(v9 + 240) != 32 )
        NtfsRemoveScb(a1, v9, a4);
    }
    else
    {
      v13 = NtfsPrepareFcbForRemoval(a1, a2, (_QWORD *)v9, a4);
      v24 = v13;
    }
    v14 = (_QWORD *)(a2 + 40);
    v15 = *(_QWORD **)(a2 + 40);
    if ( v15 == *(_QWORD **)(a2 + 48) )
    {
      if ( v13 )
      {
        if ( v15 != v14 )
          v8 = (__int64)(v15 - 6);
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, v8, a4, &v21, v12);
      }
    }
    else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2176LL)) && *(_DWORD *)(a1 + 20) )
    {
      if ( a3 )
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, a3, a4, &v21, v12);
    }
    else
    {
      v17 = (_QWORD *)*v14;
      LOBYTE(v16) = 0;
      v26 = (int)v16;
      v25 = 0;
      for ( i = 0; ; LOBYTE(v16) = i )
      {
        while ( 1 )
        {
          v18 = *((_DWORD *)v17 - 11);
          v27 = v18;
          v19 = (_QWORD *)*v17;
          if ( (_BYTE)v16 || v19 == v14 || (v18 & 2) != 0 )
            break;
          v20 = (_QWORD *)v17[1];
          if ( (_QWORD *)v19[1] != v17 || (_QWORD *)*v20 != v17 )
            __fastfail(3u);
          *v20 = v19;
          v19[1] = v20;
          v16 = *(_QWORD **)(a2 + 48);
          *v17 = v14;
          v17[1] = v16;
          if ( (_QWORD *)*v16 != v14 )
            __fastfail(3u);
          *v16 = v17;
          *(_QWORD *)(a2 + 48) = v17;
          v17 = v19;
          LOBYTE(v16) = 1;
          i = 1;
        }
        v21 = 0;
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, (__int64)(v17 - 6), a4, &v21, v12);
        if ( !v21 && (v27 & 2) == 0 )
        {
          v26 = (unsigned __int8)v26 + 1;
          v25 = v26;
        }
        if ( *v12 || v19 == v14 || !v13 && !(_BYTE)v26 && (_QWORD *)*v19 == v14 )
          break;
        v17 = v19;
      }
    }
    result = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(result + 8) &= ~0x80u;
  }
  return result;
}
