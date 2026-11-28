/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x140161114
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x140033F80 (TxfLogCurrentAttrSizesUndo.c)
 *     NtfsUpdateFcbAndScb @ 0x14004F2CC (NtfsUpdateFcbAndScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsResizeCorruptLog @ 0x1400C88F8 (NtfsResizeCorruptLog.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D1328 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1400D9DDC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DA9E8 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1400DEB3C (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400ED028 (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfOpenNamedAttribute @ 0x140102E98 (TxfOpenNamedAttribute.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsQueryStandardInfo @ 0x140127C90 (NtfsQueryStandardInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsSetBitmapBitsFromScb @ 0x14014B8F0 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsLookupLcnWorker @ 0x140154C30 (NtfsLookupLcnWorker.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsDeleteAllocationFromRecord @ 0x140168B40 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     TxfLoadVscbFileSizes @ 0x14018D954 (TxfLoadVscbFileSizes.c)
 *     NtfsInitializeExtendDirectory @ 0x1401B1010 (NtfsInitializeExtendDirectory.c)
 *     NtfsOpenSystemFile @ 0x1401B160C (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsGetAttributeListSize @ 0x1401D1900 (NtfsGetAttributeListSize.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     NtfsQueryFileLayoutWorker @ 0x1402112F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 *     NtfsQueryFileRegions @ 0x14021E860 (NtfsQueryFileRegions.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     NtfsCreateCorruptLog @ 0x140244A7C (NtfsCreateCorruptLog.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x140265124 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 *     NtfsBlockMftRecordAllocation @ 0x1402907B8 (NtfsBlockMftRecordAllocation.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_2119150904__private_IsEnabledDeviceUsageNoInline @ 0x1400422A0 (Feature_2119150904__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1400E0D2C (NtfsRaiseFsLimitationStatusInternal.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  int v7; // esi
  int v8; // r13d
  char result; // al
  char v10; // al
  unsigned int v11; // edx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // ecx
  signed __int64 v19; // rdx
  signed __int64 v20; // r8
  unsigned __int64 v21; // rax
  int v22; // r9d
  __int64 v23; // rdx
  __int64 v24; // r8
  int v25; // r8d
  signed __int64 v26; // rdx
  _QWORD *v27; // rcx
  signed __int64 v28; // r9
  signed __int64 v29; // rcx
  signed __int64 *v30; // r8
  signed __int64 *v31; // rdx
  signed __int64 v32; // r10
  signed __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int8 v39; // al
  int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  int v44; // edx
  int v45; // r8d
  int v46; // ecx
  __int16 v47; // ax
  __int64 v48; // rdx
  unsigned int v49; // eax
  __int64 v50; // rax
  __int64 v51; // rcx
  char v52; // al
  __int64 v53; // rdx
  unsigned int *v54; // rcx
  _DWORD *v55; // rcx
  int v56; // r9d
  unsigned int *v57; // rcx
  char v58; // r11
  __int64 v59; // rcx
  char v60; // [rsp+50h] [rbp-88h]
  _QWORD v61[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v61, 0, 0x58uLL);
  v7 = 0;
  v8 = 0;
  v60 = 0;
  if ( (*(_DWORD *)(a2 + 512) & 0x40) != 0 )
    return SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20u);
  if ( a3 )
  {
    LOBYTE(v6) = 4;
  }
  else
  {
    v60 = 1;
    v10 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v61);
    LOBYTE(v6) = 4;
    if ( !v10 && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        197265,
        v6,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900030291LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30291u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        197265LL);
    }
    a3 = v61[0];
  }
  if ( !*(_BYTE *)(a3 + 8) )
  {
    v11 = *(_DWORD *)(a3 + 16);
    if ( v11 > *(_DWORD *)(a3 + 4) - (unsigned int)*(unsigned __int16 *)(a3 + 20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        197299,
        v6,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x27000302B3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x302B3u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        197299LL);
    }
    v12 = (v11 + 7) & 0xFFFFFFF8;
    v13 = *(_DWORD *)(a2 + 200);
    v14 = v13;
    v15 = v13;
    if ( (v13 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v12 && *(_QWORD *)(a2 + 464) > v12 )
    {
      if ( (v13 & 0x200) != 0 )
      {
        v14 = *(_DWORD *)(a2 + 200);
        v15 = v14;
      }
      *(_QWORD *)(a2 + 464) = v12;
    }
    *(_QWORD *)(a2 + 24) = v12;
    if ( (v14 & 0x200) != 0 )
      goto LABEL_36;
    if ( (v14 & 0x20000) != 0 )
    {
      v16 = *(unsigned int *)(a3 + 16);
      if ( *(_QWORD *)(a2 + 32) < v16 )
      {
        v17 = *(_QWORD *)(a2 + 464);
        if ( v16 >= v17 )
          v16 = *(_QWORD *)(a2 + 464);
        if ( v16 > *(_QWORD *)(a2 + 40) )
        {
          if ( (v15 & 0x20000) != 0 && v17 < v16 )
            *(_QWORD *)(a2 + 464) = v16;
          *(_QWORD *)(a2 + 40) = v16;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(unsigned int *)(a3 + 16);
    v18 = *(_DWORD *)(a2 + 200);
    if ( (v18 & 0x20000) != 0 )
    {
      v19 = *(unsigned int *)(a3 + 16);
      v20 = *(_QWORD *)(a2 + 464);
      if ( v20 < v19 )
        goto LABEL_33;
      if ( *(_QWORD *)(a2 + 40) <= v19 )
        goto LABEL_35;
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
LABEL_33:
        v21 = *(unsigned int *)(a3 + 16);
        goto LABEL_34;
      }
      if ( (__int64)((v19 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v20 )
      {
        v21 = (*(unsigned int *)(a3 + 16) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_34:
        *(_QWORD *)(a2 + 464) = v21;
      }
    }
LABEL_35:
    *(_QWORD *)(a2 + 40) = *(unsigned int *)(a3 + 16);
    v7 = 512;
LABEL_36:
    *(_QWORD *)(a2 + 472) = *(_QWORD *)(a2 + 24);
    v7 |= 8u;
    goto LABEL_122;
  }
  v22 = *(_DWORD *)(a2 + 200);
  if ( (v22 & 0x200) == 0 )
  {
    if ( *(_QWORD *)(a3 + 48) > *(_QWORD *)(*(_QWORD *)(a2 + 192) + 7776LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x302E4u);
      NtfsRaiseFsLimitationStatusInternal(1, a1, *(_QWORD *)(a2 + 184), *(_QWORD *)(a3 + 48), 197348LL);
    }
    v23 = *(_QWORD *)(a2 + 184);
    v24 = v23;
    if ( (*(_DWORD *)(*(_QWORD *)(v23 + 96) + 24LL) & 0x40000) == 0
      || (*(_DWORD *)(v23 + 4) & 0x100) != 0 && *(_DWORD *)(v23 + 8) != 2
      || (v24 = *(_QWORD *)(a2 + 184), (*(_DWORD *)(a2 + 512) & 0x20) != 0)
      || (*(_WORD *)(a3 + 12) & 0xC0FF) != 0
      || (v22 & 8) != 0
      || *(_DWORD *)(a2 + 256) != 128
      || *(_DWORD *)(a2 + 448) )
    {
      if ( !NtfsMapLogfileInDaxMode
        || (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) == 0
        || *(_DWORD *)(v24 + 8) != 2 )
      {
        goto LABEL_63;
      }
      v25 = *(_DWORD *)(a2 + 200);
    }
    else
    {
      v25 = *(_DWORD *)(a2 + 200);
    }
    v26 = *(_QWORD *)(a3 + 56);
    v27 = (_QWORD *)(a2 + 464);
    v28 = *(_QWORD *)(a2 + 464);
    if ( v28 >= v26 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v26 )
        goto LABEL_63;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
        if ( v26 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v25 & 0x200) != 0 && v28 != 0x7FFFFFFFFFFFFFFFLL )
            v27 = (_QWORD *)(a2 + 464);
          *v27 = *(_QWORD *)(a3 + 56);
        }
        else if ( (__int64)((v26 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v28 )
        {
          *(_QWORD *)(a2 + 464) = (*(_QWORD *)(a3 + 56) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_63;
      }
    }
    *v27 = *(_QWORD *)(a3 + 56);
LABEL_63:
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 56);
    v22 = *(_DWORD *)(a2 + 200);
    if ( (v22 & 0x20000) != 0 )
    {
      v29 = *(_QWORD *)(a3 + 48);
      if ( *(_QWORD *)(a2 + 32) < v29 )
      {
        v30 = (signed __int64 *)(a2 + 464);
        if ( v29 >= *(_QWORD *)(a2 + 464) )
          v29 = *(_QWORD *)(a2 + 464);
        if ( v29 > *(_QWORD *)(a2 + 40) )
        {
          v31 = (signed __int64 *)(a2 + 464);
          if ( (v22 & 0x200) != 0 )
            v31 = (signed __int64 *)(a2 + 464);
          v22 = *(_DWORD *)(a2 + 200);
          if ( (v22 & 0x20000) != 0 )
          {
            v32 = *v30;
            if ( *v30 >= v29 )
            {
              if ( *(_QWORD *)(a2 + 40) > v29 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
                {
                  if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v33 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v33 < v32 )
                      *(_QWORD *)(a2 + 464) = v33;
                  }
                }
                else
                {
                  if ( (v22 & 0x200) != 0 && v32 != v29 )
                    v31 = (signed __int64 *)(a2 + 464);
                  *v31 = v29;
                }
              }
            }
            else
            {
              if ( (v22 & 0x200) != 0 )
                v30 = v31;
              *v30 = v29;
            }
          }
          *(_QWORD *)(a2 + 40) = v29;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 48);
    v7 = 512;
    if ( *(_BYTE *)(a3 + 12) )
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a3 + 56);
  }
  v34 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(*(_QWORD *)(v34 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v34 + 4) & 0x100) == 0 || *(_DWORD *)(v34 + 8) == 2)
    && (*(_DWORD *)(a2 + 512) & 0x20) == 0
    && (*(_WORD *)(a3 + 12) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 200) & 8) == 0
    && *(_DWORD *)(a2 + 256) == 128
    && !*(_DWORD *)(a2 + 448)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2 )
  {
    v35 = *(_QWORD *)(a3 + 40);
    if ( *(_QWORD *)(a2 + 24) > v35 && *(_QWORD *)(a2 + 464) > v35 )
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a3 + 40);
  }
  v36 = *(_QWORD *)(a3 + 40);
  *(_QWORD *)(a2 + 24) = v36;
  *(_QWORD *)(a2 + 472) = v36;
  v37 = *(_QWORD *)(a2 + 32);
  if ( v37 < 0 || *(__int64 *)(a2 + 40) < 0 || v36 < 0 || v37 > v36 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      197425,
      v22,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x2800030331LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30331u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 197425LL);
  }
  if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
  {
    v38 = *(_QWORD *)(a3 + 64);
    *(_QWORD *)(a2 + 472) = v38;
    if ( v38 >= 0 )
    {
      if ( v38 > v36 )
        *(_QWORD *)(a2 + 472) = v36;
    }
    else
    {
      *(_QWORD *)(a2 + 472) = 0LL;
    }
  }
  v8 = 8;
  *(_DWORD *)(a2 + 452) = 0;
  *(_BYTE *)(a2 + 462) = 0;
  v39 = *(_BYTE *)(a3 + 34);
  v40 = 0;
  if ( v39 && v39 < 0x1Fu )
  {
    if ( (unsigned int)Feature_2119150904__private_IsEnabledDeviceUsageNoInline()
      && *(__int16 *)(a3 + 12) >= 0
      && *(_BYTE *)(a3 + 34) > 4u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30377u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, 0LL, *(_QWORD *)(a2 + 184), 197495LL);
    }
    v40 = 1 << *(_BYTE *)(a3 + 34) << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
    *(_DWORD *)(a2 + 452) = v40;
    *(_BYTE *)(a2 + 462) = *(_BYTE *)(a3 + 34);
  }
  if ( v40 )
  {
    v42 = v40 - 1;
    v43 = -v40;
  }
  else
  {
    v41 = *(_QWORD *)(a2 + 192);
    v42 = *(unsigned int *)(v41 + 480);
    v43 = *(int *)(v41 + 484);
  }
  LOBYTE(v6) = 4;
  if ( *(_QWORD *)(a2 + 24) > (v43 & (*(_QWORD *)(a2 + 32) + v42)) )
    v7 |= 1u;
LABEL_122:
  v44 = *(_DWORD *)(a2 + 256);
  if ( v44 != 160 )
  {
    v45 = *(unsigned __int16 *)(a3 + 12);
    *(_WORD *)(a2 + 460) = v45;
    if ( (v45 & 0xFFFF3F00) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x20100) == 0 )
    {
      if ( *(_BYTE *)(a1 + 32)
        || (v46 = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 48LL), (v46 & 0x1A7) != 0)
        || (v46 & 0x10000) != 0 && (*(_WORD *)(a2 + 264) || v44 != 128 && (v44 || (*(_DWORD *)(a2 + 200) & 0x10) == 0)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004B4, 0x303BEu);
        NtfsRaiseStatusInternal(a1, 3221226676LL, 0LL, 0LL, 197566LL);
      }
    }
    v47 = *(_WORD *)(a3 + 12);
    if ( (v47 & 0x80FF) != 0 )
    {
      if ( v47 < 0 )
        *(_BYTE *)(a2 + 6) |= 4u;
      if ( *(_DWORD *)(a2 + 256) == 128 || !*(_BYTE *)(a3 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 512) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(a3 + 12) )
            v7 |= 0x80000u;
          else
            v8 |= 0x80000u;
        }
        if ( !*(_DWORD *)(a2 + 452) )
        {
          v48 = *(_QWORD *)(a2 + 192);
          v49 = 16 << *(_DWORD *)(v48 + 488);
          *(_DWORD *)(a2 + 452) = v49;
          *(_BYTE *)(a2 + 462) = 4;
          while ( v49 > *(_DWORD *)(v48 + 4808) )
          {
            v49 >>= 1;
            *(_DWORD *)(a2 + 452) = v49;
            LOBYTE(v6) = v6 - 1;
            *(_BYTE *)(a2 + 462) = v6;
          }
        }
      }
      else
      {
        v8 |= 0x80000u;
        *(_DWORD *)(a2 + 452) = 0;
        *(_BYTE *)(a2 + 462) = 0;
        *(_WORD *)(a2 + 460) = v45 & 0xFF00;
      }
    }
    else
    {
      v8 |= 0x80000u;
      *(_DWORD *)(a2 + 452) = 0;
      *(_BYTE *)(a2 + 462) = 0;
    }
  }
  if ( *(_DWORD *)(a2 + 256) != 128 || *(_WORD *)(a2 + 264) )
    v8 |= 0x10u;
  else
    v7 |= 0x10u;
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 452)
        || (v50 = *(_QWORD *)(a2 + 584)) != 0 && *(_BYTE *)(v50 + 16)
        || (v51 = *(_QWORD *)(a2 + 192), (*(_DWORD *)(v51 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(a2 + 512) & 0x4000000) != 0
        || *(_QWORD *)(a2 + 528)
        || *(_QWORD *)(v51 + 40) )
      {
        v52 = 2;
      }
      else
      {
        v52 = 1;
      }
    }
    else
    {
      v52 = 0;
    }
    *(_BYTE *)(a2 + 5) = v52;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  v53 = *(_QWORD *)(a2 + 184);
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(v53 + 96) + 24LL), 0x12u)
    && ((*(_DWORD *)(v53 + 4) & 0x100) == 0 || *(_DWORD *)(v53 + 8) == 2)
    && (*(_DWORD *)(a2 + 512) & 0x20) == 0
    && (*(_WORD *)(a2 + 460) & 0xC0FF) == 0 )
  {
    v54 = (unsigned int *)(a2 + 200);
    if ( (*(_DWORD *)(a2 + 200) & 8) == 0 && *(_DWORD *)(a2 + 256) == 128 && !*(_DWORD *)(a2 + 448) )
      goto LABEL_178;
  }
  if ( NtfsMapLogfileInDaxMode
    && _bittest((const signed __int32 *)(*(_QWORD *)(a2 + 192) + 24LL), 0x12u)
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2 )
  {
    v54 = (unsigned int *)(a2 + 200);
LABEL_178:
    SetFlagInterlocked(v54, 0x20000u);
    if ( *(_QWORD *)(a2 + 40) > *(_QWORD *)(a2 + 464) && (*v55 & v56) != 0 )
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a2 + 40);
  }
  SetFlagInterlocked((unsigned int *)(a2 + 200), v7 | 0x20);
  result = ClearFlagInterlocked(v57, v8);
  v59 = *(unsigned int *)(a1 + 16);
  if ( (v59 & 0x200000) == 0 )
  {
    result = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL));
    v58 = 0;
    if ( result )
    {
      result = NtfsSnapshotScb(a1, a2);
      v58 = 0;
    }
  }
  if ( v60 != v58 )
    return NtfsCleanupAttributeContext(v59, v61);
  return result;
}
