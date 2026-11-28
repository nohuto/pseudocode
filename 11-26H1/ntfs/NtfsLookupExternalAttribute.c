/*
 * XREFs of NtfsLookupExternalAttribute @ 0x14014E230
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1400C1698 (NtfsScanFileMetadataUsage.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1400FB02C (TxfBuildIsolatedNormalizedName.c)
 *     TxfResolveShortNameConflict @ 0x1401115B8 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x140116B98 (NtOfsDeleteIndex.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1401213C0 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x14012D990 (NtfsUpdateFileNameInParent.c)
 *     NtfsWalkUpTree @ 0x1401305F0 (NtfsWalkUpTree.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupRealAllocationInternal @ 0x14014C450 (NtfsLookupRealAllocationInternal.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupLcnWorker @ 0x140154C30 (NtfsLookupLcnWorker.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x140162520 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x14017C260 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsFindNameViaFlags @ 0x140187628 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsInitializeStorageReserve @ 0x1401F97D0 (NtfsInitializeStorageReserve.c)
 *     NtfsQueryStreamsInfo @ 0x140209EF0 (NtfsQueryStreamsInfo.c)
 *     NtfsIsFileDeleteable @ 0x14020B594 (NtfsIsFileDeleteable.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsQueryFileLayoutWorker @ 0x1402112F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1402133B0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupPrimaryLink @ 0x140217D50 (NtfsLookupPrimaryLink.c)
 *     NtfsFlushFcbFileRecords @ 0x14021F480 (NtfsFlushFcbFileRecords.c)
 *     NtfsQueryLinksInfo @ 0x14021F950 (NtfsQueryLinksInfo.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 *     NtfsNameIsStillPresent @ 0x14022B420 (NtfsNameIsStillPresent.c)
 *     NtfsQueryAlternateNameInfo @ 0x14022C5CC (NtfsQueryAlternateNameInfo.c)
 *     SplitFileRecord @ 0x14022EA50 (SplitFileRecord.c)
 *     NtfsInitializeUpcaseInfo @ 0x140231A68 (NtfsInitializeUpcaseInfo.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140233104 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 *     NtfsReadUsnWorker @ 0x140255360 (NtfsReadUsnWorker.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsScanMftBitmap @ 0x140260C4C (NtfsScanMftBitmap.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 *     NtfsSetBitmapBits @ 0x140297EFC (NtfsSetBitmapBits.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x14014EC20 (NtfsFindInFileRecord.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 ConstantNameB,
        _QWORD *a5,
        BOOLEAN a6,
        void *Source1,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  char v10; // r12
  const UNICODE_STRING *v14; // r11
  __int64 v15; // r14
  const WCHAR *v16; // r10
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  void *v19; // rdx
  unsigned __int64 v20; // rsi
  void **v21; // r13
  unsigned __int64 v22; // rbx
  __int64 *v24; // rbx
  USHORT v25; // r15
  BOOLEAN v26; // cl
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rcx
  __int64 v29; // rax
  unsigned int Length; // r10d
  unsigned int v31; // r10d
  __int64 i; // r8
  USHORT v33; // ax
  void *v34; // rcx
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // rsi
  char v37; // r13
  __int64 v38; // r8
  unsigned __int16 v39; // ax
  __int64 v40; // r11
  BOOLEAN v41; // al
  unsigned int v42; // r11d
  unsigned int v43; // r11d
  __int64 j; // r8
  unsigned __int16 v45; // r10
  __int64 *v46; // rbx
  char v47; // [rsp+50h] [rbp-68h]
  unsigned int v48; // [rsp+54h] [rbp-64h]
  const WCHAR *v49; // [rsp+58h] [rbp-60h]
  __int64 v50; // [rsp+60h] [rbp-58h] BYREF
  __int64 v51; // [rsp+68h] [rbp-50h] BYREF
  void *Buf2[2]; // [rsp+70h] [rbp-48h] BYREF
  PCUNICODE_STRING v55; // [rsp+D8h] [rbp+20h]
  __int64 v56; // [rsp+100h] [rbp+48h]

  v55 = (PCUNICODE_STRING)ConstantNameB;
  v9 = *(_QWORD *)(a1 + 104);
  v10 = 0;
  v47 = 0;
  v14 = (const UNICODE_STRING *)ConstantNameB;
  v15 = a2;
  v16 = *(const WCHAR **)(v9 + 784);
  v17 = *(_QWORD *)(a9 + 64);
  v18 = *(_QWORD *)(a9 + 32);
  v49 = v16;
  v48 = *(_DWORD *)(v9 + 780);
  if ( v18 >= v17 && !*(_BYTE *)(a9 + 24) )
  {
    v24 = (__int64 *)(a2 + 8);
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219090, ConstantNameB, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x52000357D2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x357D2u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, v24, v15, 219090LL);
  }
  v19 = *(void **)(a9 + 16);
  v20 = 0LL;
  v21 = (void **)(a9 + 16);
  v56 = 0LL;
  if ( !v19 )
  {
    v22 = v18;
    goto LABEL_29;
  }
  if ( !*(_BYTE *)(a9 + 24) )
  {
    v22 = v18 + *(unsigned __int16 *)(v18 + 4);
    v56 = v18;
    goto LABEL_29;
  }
  *(_BYTE *)(a9 + 24) = 0;
  v22 = v18;
  if ( v18 < v17 )
  {
    while ( 1 )
    {
LABEL_29:
      v26 = a6;
      while ( 1 )
      {
        v27 = *(_QWORD *)(a9 + 64);
        v51 = 0LL;
        *(_OWORD *)Buf2 = 0LL;
        if ( v22 >= v27 )
        {
          v22 = *(_QWORD *)(a9 + 32);
          v10 = 1;
          v47 = 1;
        }
        else
        {
          v28 = *(_QWORD *)(a9 + 56);
          if ( v22 < v28 || v22 >= v28 + (unsigned int)(v27 - v28) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219196, ConstantNameB, (_DWORD *)(v15 + 8), 0LL, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA80003583CLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3583Cu);
            NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v15 + 8), 0LL, 219196LL);
          }
          v29 = *(unsigned __int16 *)(v22 + 4);
          if ( !(_WORD)v29 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219205, ConstantNameB, (_DWORD *)(v15 + 8), v15, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5300035845LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35845u);
            NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v15 + 8), v15, 219205LL);
          }
          v26 = a6;
          v20 = v22 + v29;
        }
        *(_QWORD *)(a9 + 32) = v22;
        if ( !a3 || v10 || a3 == *(_DWORD *)v22 )
          goto LABEL_14;
        if ( a3 <= *(_DWORD *)v22 )
          break;
        v22 = v20;
        v20 = 0LL;
      }
      v10 = 1;
LABEL_14:
      v25 = 2 * *(unsigned __int8 *)(v22 + 6);
      WORD1(Buf2[0]) = v25;
      LOWORD(Buf2[0]) = v25;
      ConstantNameB = v22 + *(unsigned __int8 *)(v22 + 7);
      Buf2[1] = (void *)ConstantNameB;
      if ( !v14 || v10 )
        goto LABEL_19;
      if ( v26 )
      {
        v41 = FsRtlAreNamesEqual((PCUNICODE_STRING)Buf2, v14, v26, v16);
        v25 = (USHORT)Buf2[0];
        if ( v41 )
          goto LABEL_19;
      }
      else
      {
        if ( v25 != v14->Length )
          goto LABEL_41;
        if ( !memcmp((const void *)ConstantNameB, v14->Buffer, v25) )
          goto LABEL_19;
      }
      v14 = v55;
      ConstantNameB = (unsigned __int64)Buf2[1];
LABEL_41:
      Length = v14->Length;
      if ( v14->Length >= v25 )
        Length = v25;
      v31 = Length >> 1;
      for ( i = 0LL; (unsigned int)i < v31; i = (unsigned int)(i + 1) )
      {
        v40 = *(unsigned __int16 *)(2 * i + ConstantNameB);
        ConstantNameB = (unsigned __int16)v55->Buffer[i];
        if ( (unsigned int)v40 < v48 )
          LOWORD(v40) = v49[v40];
        if ( (unsigned int)ConstantNameB < v48 )
          LODWORD(ConstantNameB) = (unsigned __int16)v49[ConstantNameB];
        if ( (unsigned __int16)ConstantNameB < 0x40u
          && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)ConstantNameB) & 8) != 0 )
        {
          goto LABEL_106;
        }
        if ( (unsigned __int16)ConstantNameB < (unsigned __int16)v40 )
          goto LABEL_97;
        if ( (unsigned __int16)ConstantNameB > (unsigned __int16)v40 )
        {
LABEL_106:
          v14 = v55;
          goto LABEL_47;
        }
        ConstantNameB = (unsigned __int64)Buf2[1];
      }
      v14 = v55;
      v33 = v55->Length;
      if ( v55->Length >= v25 )
      {
        if ( v33 > v25 )
          goto LABEL_47;
        v42 = v55->Length;
        if ( v33 >= v25 )
          v42 = v25;
        v43 = v42 >> 1;
        for ( j = 0LL; (unsigned int)j < v43; j = (unsigned int)(j + 1) )
        {
          v45 = *(_WORD *)(2 * j + ConstantNameB);
          ConstantNameB = (unsigned __int16)v55->Buffer[j];
          if ( (unsigned int)ConstantNameB < 0x40 && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + ConstantNameB) & 8) != 0 )
            goto LABEL_106;
          if ( (unsigned __int16)ConstantNameB < v45 )
            goto LABEL_97;
          if ( (unsigned __int16)ConstantNameB > v45 )
            goto LABEL_106;
          ConstantNameB = (unsigned __int64)Buf2[1];
        }
        v14 = v55;
        if ( v55->Length >= v25 )
        {
LABEL_47:
          v22 = v20;
          goto LABEL_28;
        }
      }
LABEL_97:
      v10 = 1;
LABEL_19:
      if ( !a5
        || v10
        || *(_QWORD *)(v22 + 8) <= *a5
        && (v20 >= *(_QWORD *)(a9 + 64)
         || *(_QWORD *)(v20 + 8) > *a5
         || *(_DWORD *)v20 != *(_DWORD *)v22
         || *(_BYTE *)(v20 + 6) != *(_BYTE *)(v22 + 6)
         || memcmp(
              (const void *)(v20 + *(unsigned __int8 *)(v20 + 7)),
              (const void *)(v22 + *(unsigned __int8 *)(v22 + 7)),
              2LL * *(unsigned __int8 *)(v22 + 6))) )
      {
        if ( v56 && *(_DWORD *)(v56 + 16) == *(_DWORD *)(v22 + 16) )
        {
          v35 = *(_QWORD *)(a9 + 8);
          v36 = v35 + *(unsigned __int16 *)(v35 + 20);
        }
        else
        {
          v34 = *v21;
          v50 = 0LL;
          if ( v34 )
          {
            CcUnpinData(v34);
            *v21 = 0LL;
          }
          NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), (__int64)v21, (__int64)&v50, (__int64)&v51);
          v35 = v50;
          v36 = v51;
          v25 = (USHORT)Buf2[0];
          *(_QWORD *)(a9 + 8) = v50;
        }
        v37 = 0;
        while ( 1 )
        {
          v38 = a2;
          if ( v36 < v35 || v36 >= v35 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219377, ConstantNameB, (_DWORD *)(a2 + 8), 0LL, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000358F1LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x358F1u);
            NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), 0LL, 219377LL);
          }
          if ( *(_DWORD *)v36 == -1 )
            goto LABEL_79;
          if ( !*(_DWORD *)(v36 + 4) )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219399, ConstantNameB, (_DWORD *)(a2 + 8), a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v36, (_LIST_ENTRY *)0x5400035907LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35907u);
            NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 219399LL);
          }
          if ( *(_WORD *)(v22 + 24) == *(_WORD *)(v36 + 14) )
          {
            v14 = v55;
            if ( *(_DWORD *)v22 != *(_DWORD *)v36 )
              goto LABEL_80;
            if ( v55 )
            {
              v39 = 2 * *(unsigned __int8 *)(v36 + 9);
              if ( v39 != v25 )
                goto LABEL_80;
              if ( memcmp((const void *)(v36 + *(unsigned __int16 *)(v36 + 10)), Buf2[1], v39) )
              {
                v38 = a2;
LABEL_79:
                v14 = v55;
LABEL_80:
                if ( !v37 )
                {
                  v46 = (__int64 *)(v38 + 8);
                  NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219543, ConstantNameB, (_DWORD *)(v38 + 8), v38, 0);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5600035997LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35997u);
                  NtfsRaiseStatusInternal(a1, 3221225730LL, v46, a2, 219543LL);
                }
                v21 = (void **)(a9 + 16);
                v15 = a2;
                v22 += *(unsigned __int16 *)(v22 + 4);
                goto LABEL_28;
              }
            }
            *(_QWORD *)a9 = v36;
            v37 = 1;
            if ( v10 )
            {
              if ( v47 )
                *(_QWORD *)(a9 + 32) = v22 + *(unsigned __int16 *)(v22 + 4);
              return 0;
            }
            if ( !Source1
              || !*(_BYTE *)(v36 + 8)
              && *(_DWORD *)(v36 + 16) == (_DWORD)Size
              && !memcmp((const void *)(v36 + *(unsigned __int16 *)(v36 + 20)), Source1, (unsigned int)Size) )
            {
              if ( !*(_BYTE *)(v36 + 8)
                && *(_DWORD *)(v36 + 16) + (unsigned int)*(unsigned __int16 *)(v36 + 20) > *(_DWORD *)(v36 + 4) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219513, ConstantNameB, (_DWORD *)(a2 + 8), a2, 0);
                NtfsAttachRepairInfoPriv(a1, 256, v36, (_LIST_ENTRY *)0x5500035979LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35979u);
                NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 219513LL);
              }
              return 1;
            }
          }
          v36 += *(unsigned int *)(v36 + 4);
        }
      }
      v14 = v55;
      v22 = v20;
LABEL_28:
      v16 = v49;
      v20 = 0LL;
    }
  }
  CcUnpinData(v19);
  *v21 = 0LL;
  if ( a3 )
  {
    NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), a9 + 16, a9 + 8, a9);
    NtfsFindInFileRecord(a1, v15, *(_QWORD *)a9, a9, a3, v55, a6, Source1, Size, 0LL);
  }
  return 0;
}
