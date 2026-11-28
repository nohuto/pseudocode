/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00F8F90
 * Callers:
 *     NtfsLookupRealAllocation @ 0x1C000BD60 (NtfsLookupRealAllocation.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0021A30 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00B395C (NtfsUpdateFileNameInParent.c)
 *     NtfsReadUsnWorker @ 0x1C00BBE20 (NtfsReadUsnWorker.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsQueryStreamsInfo @ 0x1C00F759C (NtfsQueryStreamsInfo.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     NtfsLookupPrimaryLink @ 0x1C00FD9A0 (NtfsLookupPrimaryLink.c)
 *     NtfsIsFileDeleteable @ 0x1C00FDBCC (NtfsIsFileDeleteable.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00FE3D0 (NtfsFlushFcbFileRecords.c)
 *     NtfsNameIsStillPresent @ 0x1C0102DF0 (NtfsNameIsStillPresent.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     NtfsScanMftBitmap @ 0x1C012BC38 (NtfsScanMftBitmap.c)
 *     SplitFileRecord @ 0x1C012F00C (SplitFileRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C015E590 (NtfsFindNameViaFlags.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C015EBE0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C0160FDC (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C0173878 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0173B1C (NtfsQueryLinksInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01766FC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C017DF00 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C0185B7C (NtfsSetBitmapBits.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0191018 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01AAD64 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C01D5350 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     NtOfsDeleteIndex @ 0x1C01E3294 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsFindInFileRecord @ 0x1C00C5050 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00C5220 (NtfsReadFileRecord.c)
 *     NtfsCollateNames @ 0x1C00F9470 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        BOOLEAN a6,
        void *Buf2,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  char v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r14
  const WCHAR *v15; // rdx
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rax
  void *v18; // rcx
  _QWORD *v19; // rdi
  __int64 v20; // rbp
  BOOLEAN v21; // cl
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rdx
  unsigned __int16 v24; // ax
  USHORT v25; // ax
  WCHAR *Buffer; // r15
  void *v27; // rcx
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // rbp
  char v30; // r14
  __int64 v31; // r8
  int v33; // eax
  unsigned __int8 v34; // al
  unsigned __int16 v35; // ax
  int v36; // eax
  BOOLEAN v37; // al
  int v38; // eax
  int v39; // ebx
  int v40; // ebx
  PCUNICODE_STRING v41; // [rsp+28h] [rbp-90h]
  char v42; // [rsp+50h] [rbp-68h]
  int v43; // [rsp+54h] [rbp-64h]
  PCWCH UpcaseTable; // [rsp+58h] [rbp-60h]
  __int64 v45; // [rsp+60h] [rbp-58h]
  __int64 v46; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+70h] [rbp-48h] BYREF
  const UNICODE_STRING *ConstantNameB; // [rsp+D8h] [rbp+20h]

  ConstantNameB = a4;
  v9 = *(_QWORD *)(a1 + 64);
  v10 = 0;
  v11 = a9;
  v12 = a2;
  v42 = 0;
  v15 = *(const WCHAR **)(v9 + 792);
  v16 = *(_QWORD *)(a9 + 32);
  v43 = *(_DWORD *)(v9 + 788);
  v17 = *(_QWORD *)(a9 + 64);
  UpcaseTable = v15;
  if ( v16 >= v17 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 215976, (_DWORD)a4, v12 + 8, v12);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5200034BA8LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 215976);
    NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 215976LL);
  }
  v18 = *(void **)(a9 + 16);
  v19 = (_QWORD *)(a9 + 16);
  v20 = 0LL;
  v45 = 0LL;
  if ( !v18 )
    goto LABEL_3;
  if ( !*(_BYTE *)(a9 + 24) )
  {
    v20 = *(_QWORD *)(a9 + 32);
    v45 = v20;
    v16 += *(unsigned __int16 *)(v16 + 4);
    while ( 1 )
    {
LABEL_3:
      v21 = a6;
      while ( 1 )
      {
        v22 = 0LL;
        if ( v16 >= *(_QWORD *)(v11 + 64) )
        {
          v16 = *(_QWORD *)(v11 + 32);
          v10 = 1;
          v42 = 1;
        }
        else
        {
          v23 = *(_QWORD *)(v11 + 56);
          if ( v16 < v23 || v16 >= v23 + (unsigned int)(*(_DWORD *)(v11 + 64) - v23) )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 216081, (_DWORD)a4, v12 + 8, 0LL);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034C11LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216081);
            NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, 0, 216081LL);
          }
          v24 = *(_WORD *)(v16 + 4);
          if ( !v24 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 216090, (_DWORD)a4, v12 + 8, v12);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300034C1ALL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216090);
            NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 216090LL);
          }
          v21 = a6;
          v15 = UpcaseTable;
          v22 = v16 + v24;
        }
        *(_QWORD *)(v11 + 32) = v16;
        if ( !a3 || v10 || a3 == *(_DWORD *)v16 )
          goto LABEL_15;
        if ( a3 <= *(_DWORD *)v16 )
          break;
        v16 = v22;
      }
      v10 = 1;
LABEL_15:
      v25 = 2 * *(unsigned __int8 *)(v16 + 6);
      ConstantNameA.MaximumLength = v25;
      ConstantNameA.Length = v25;
      Buffer = (WCHAR *)(v16 + *(unsigned __int8 *)(v16 + 7));
      ConstantNameA.Buffer = Buffer;
      if ( !a4 || v10 )
        goto LABEL_16;
      if ( v21 )
      {
        v37 = FsRtlAreNamesEqual(&ConstantNameA, ConstantNameB, v21, v15);
        Buffer = ConstantNameA.Buffer;
        if ( v37 )
          goto LABEL_16;
      }
      else if ( v25 == a4->Length && !memcmp(Buffer, a4->Buffer, v25) )
      {
        goto LABEL_16;
      }
      LOBYTE(v41) = 1;
      v33 = NtfsCollateNames((_DWORD)UpcaseTable, v43, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v41);
      if ( v33 != -1 )
      {
        if ( v33 )
          goto LABEL_53;
        LOBYTE(v41) = 0;
        v38 = NtfsCollateNames((_DWORD)UpcaseTable, v43, (_DWORD)ConstantNameB, (unsigned int)&ConstantNameA, 1, v41);
        if ( v38 != -1 )
          goto LABEL_53;
      }
      v10 = 1;
LABEL_16:
      if ( !a5
        || v10
        || *(_QWORD *)(v16 + 8) <= *a5
        && (v22 >= *(_QWORD *)(v11 + 64)
         || *(_QWORD *)(v22 + 8) > *a5
         || *(_DWORD *)v22 != *(_DWORD *)v16
         || (v34 = *(_BYTE *)(v16 + 6), *(_BYTE *)(v22 + 6) != v34)
         || memcmp(
              (const void *)(v22 + *(unsigned __int8 *)(v22 + 7)),
              (const void *)(v16 + *(unsigned __int8 *)(v16 + 7)),
              2LL * v34)) )
      {
        if ( v20 && *(_DWORD *)(v20 + 16) == *(_DWORD *)(v16 + 16) )
        {
          v28 = *(_QWORD *)(v11 + 8) + *(unsigned __int16 *)(*(_QWORD *)(v11 + 8) + 20LL);
          a9 = v28;
        }
        else
        {
          v27 = *(void **)(v11 + 16);
          if ( v27 )
          {
            CcUnpinData(v27);
            *(_QWORD *)(v11 + 16) = 0LL;
          }
          NtfsReadFileRecord(
            a1,
            *(_QWORD *)(v12 + 88),
            v12,
            (int *)(v16 + 16),
            *(_DWORD **)(v11 + 80),
            (PVOID *)(v11 + 16),
            (PVOID *)&v46,
            &a9);
          Buffer = ConstantNameA.Buffer;
          v28 = a9;
          *(_QWORD *)(v11 + 8) = v46;
        }
        v29 = *(_QWORD *)(v11 + 8);
        v30 = 0;
        while ( 1 )
        {
          v31 = a2;
          if ( v28 < v29 || v28 >= v29 + *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL) )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 216262, (_DWORD)a4, a2 + 8, 0LL);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800034CC6LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216262);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 216262LL);
          }
          if ( *(_DWORD *)v28 == -1 )
          {
LABEL_79:
            a4 = ConstantNameB;
LABEL_80:
            if ( !v30 )
            {
              v40 = v31 + 8;
              NtfsAttachCorruption_BadFRS(a1, 2, 216427, (_DWORD)a4, v31 + 8, v31);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600034D6BLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216427);
              NtfsRaiseStatusInternal(a1, -1073741566, v40, a2, 216427LL);
            }
            v20 = v45;
            v16 += *(unsigned __int16 *)(v16 + 4);
            v12 = a2;
            goto LABEL_54;
          }
          if ( !*(_DWORD *)(v28 + 4) )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 216284, (_DWORD)a4, a2 + 8, a2);
            NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x5400034CDCLL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216284);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 216284LL);
          }
          if ( *(_WORD *)(v16 + 24) == *(_WORD *)(v28 + 14) )
          {
            a4 = ConstantNameB;
            if ( *(_DWORD *)v16 != *(_DWORD *)v28 )
              goto LABEL_80;
            if ( ConstantNameB )
            {
              v35 = 2 * *(unsigned __int8 *)(v28 + 9);
              if ( v35 != ConstantNameA.Length )
                goto LABEL_80;
              v36 = memcmp((const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), Buffer, v35);
              v31 = a2;
              if ( v36 )
                goto LABEL_79;
            }
            *(_QWORD *)v11 = v28;
            v30 = 1;
            if ( v10 )
            {
              if ( v42 )
                *(_QWORD *)(v11 + 32) = v16 + *(unsigned __int16 *)(v16 + 4);
              return 0;
            }
            if ( !Buf2 )
              goto LABEL_32;
            if ( !*(_BYTE *)(v28 + 8)
              && *(_DWORD *)(v28 + 16) == (_DWORD)Size
              && !memcmp((const void *)(v28 + *(unsigned __int16 *)(v28 + 20)), Buf2, (unsigned int)Size) )
            {
              v31 = a2;
LABEL_32:
              if ( !*(_BYTE *)(v28 + 8)
                && *(_DWORD *)(v28 + 16) + (unsigned int)*(unsigned __int16 *)(v28 + 20) > *(_DWORD *)(v28 + 4) )
              {
                v39 = v31 + 8;
                NtfsAttachCorruption_BadFRS(a1, 2, 216397, (_DWORD)a4, v31 + 8, v31);
                NtfsAttachRepairInfoPriv(a1, 256, v28, (_LIST_ENTRY *)0x5500034D4DLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 216397);
                NtfsRaiseStatusInternal(a1, -1073741566, v39, a2, 216397LL);
              }
              return 1;
            }
          }
          v28 += *(unsigned int *)(v28 + 4);
          a9 = v28;
        }
      }
LABEL_53:
      a4 = ConstantNameB;
      v16 = v22;
LABEL_54:
      v15 = UpcaseTable;
    }
  }
  *(_BYTE *)(a9 + 24) = 0;
  if ( v16 < v17 )
    goto LABEL_3;
  CcUnpinData(v18);
  *v19 = 0LL;
  if ( !a3 )
    return 0;
  NtfsReadFileRecord(
    a1,
    *(_QWORD *)(v12 + 88),
    v12,
    (int *)(v12 + 8),
    *(_DWORD **)(v11 + 80),
    (PVOID *)(v11 + 16),
    (PVOID *)(v11 + 8),
    (_QWORD *)v11);
  NtfsFindInFileRecord(a1, v12, *(unsigned int **)v11, (unsigned __int64 *)v11, a3, ConstantNameB, a6, Buf2, Size);
  return 0;
}
