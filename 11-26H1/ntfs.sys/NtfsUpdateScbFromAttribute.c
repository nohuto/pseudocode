/*
 * XREFs of NtfsUpdateScbFromAttribute
 * Callers:
 *     NtfsAllocateRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsChangeAttributeValue
 *     NtfsCleanDirectory
 *     NtfsCommonCleanup
 *     NtfsCommonQueryInformation
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateCorruptLog
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsEncryptDecryptOnline
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetRetrievalPointers
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     NtfsLookupLcnWorker
 *     NtfsMapAttributeValue
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSystemFile
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsQueryBadRanges
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileRegions
 *     NtfsQueryStandardInfo
 *     NtfsRearrangeFile
 *     NtfsRepairCopiesInternal
 *     NtfsReplaceAttribute
 *     NtfsResizeCorruptLog
 *     NtfsScrubDataInternal
 *     NtfsSetAllocationInfo
 *     NtfsSetBitmapBitsFromScb
 *     NtfsSetCompression
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetupUsnJournal
 *     NtfsShuffleFile
 *     NtfsUpdateFcbAndScb
 *     NtfsZeroRangeInStream
 *     NtOfsCreateAttributeEx
 *     PushIndexRoot
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfLoadVscbFileSizes
 *     TxfLogCurrentAttrSizesUndo
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenNamedAttribute
 *     TxfPrepareToMoveAttribute
 *     TxfResetRm
 *     TxfUndoMoveAttr
 * Callees:
 *     ClearFlagInterlocked
 *     Feature_2119150904__private_IsEnabledDeviceUsageNoInline
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

void __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  int v7; // esi
  int v8; // r13d
  char v9; // al
  unsigned int v10; // edx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  int v14; // r8d
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // ecx
  signed __int64 v18; // rdx
  signed __int64 v19; // r8
  unsigned __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // r8d
  signed __int64 v25; // rdx
  _QWORD *v26; // rcx
  signed __int64 v27; // r9
  signed __int64 v28; // rcx
  signed __int64 *v29; // r8
  signed __int64 *v30; // rdx
  signed __int64 v31; // r10
  signed __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned __int8 v38; // al
  int v39; // edx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // edx
  int v44; // r8d
  int v45; // ecx
  __int16 v46; // ax
  __int64 v47; // rdx
  unsigned int v48; // eax
  __int64 v49; // rax
  __int64 v50; // rcx
  char v51; // al
  __int64 v52; // rdx
  unsigned int *v53; // rcx
  _DWORD *v54; // rcx
  int v55; // r9d
  unsigned int *v56; // rcx
  char v57; // r11
  __int64 v58; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // al
  int v60; // [rsp+28h] [rbp-B0h]
  char v61; // [rsp+30h] [rbp-A8h]
  char v62; // [rsp+50h] [rbp-88h]
  _QWORD v63[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v63, 0, 0x58uLL);
  v7 = 0;
  v8 = 0;
  v62 = 0;
  if ( (*(_DWORD *)(a2 + 512) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20u);
    return;
  }
  if ( a3 )
  {
    LOBYTE(v6) = 4;
  }
  else
  {
    v62 = 1;
    v9 = NtfsLookupInFileRecord(a1, *(_QWORD *)(a2 + 184), (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)v63);
    LOBYTE(v6) = 4;
    if ( !v9 && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900030291LL,
        v6,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900030291LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30291u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 197265LL);
    }
    a3 = v63[0];
  }
  if ( !*(_BYTE *)(a3 + 8) )
  {
    v10 = *(_DWORD *)(a3 + 16);
    if ( v10 > *(_DWORD *)(a3 + 4) - (unsigned int)*(unsigned __int16 *)(a3 + 20) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x27000302B3LL,
        v6,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, 0x27000302B3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x302B3u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 197299LL);
    }
    v11 = (v10 + 7) & 0xFFFFFFF8;
    v12 = *(_DWORD *)(a2 + 200);
    v13 = v12;
    v14 = v12;
    if ( (v12 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v11 && *(_QWORD *)(a2 + 464) > v11 )
    {
      if ( (v12 & 0x200) != 0 )
      {
        v13 = *(_DWORD *)(a2 + 200);
        v14 = v13;
      }
      *(_QWORD *)(a2 + 464) = v11;
    }
    *(_QWORD *)(a2 + 24) = v11;
    if ( (v13 & 0x200) != 0 )
    {
      goto LABEL_36;
    }
    if ( (v13 & 0x20000) != 0 )
    {
      v15 = *(unsigned int *)(a3 + 16);
      if ( *(_QWORD *)(a2 + 32) < v15 )
      {
        v16 = *(_QWORD *)(a2 + 464);
        if ( v15 >= v16 )
        {
          v15 = *(_QWORD *)(a2 + 464);
        }
        if ( v15 > *(_QWORD *)(a2 + 40) )
        {
          if ( (v14 & 0x20000) != 0 && v16 < v15 )
          {
            *(_QWORD *)(a2 + 464) = v15;
          }
          *(_QWORD *)(a2 + 40) = v15;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(unsigned int *)(a3 + 16);
    v17 = *(_DWORD *)(a2 + 200);
    if ( (v17 & 0x20000) != 0 )
    {
      v18 = *(unsigned int *)(a3 + 16);
      v19 = *(_QWORD *)(a2 + 464);
      if ( v19 < v18 )
      {
        goto LABEL_33;
      }
      if ( *(_QWORD *)(a2 + 40) <= v18 )
      {
        goto LABEL_35;
      }
      if ( !*(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
LABEL_33:
        v20 = *(unsigned int *)(a3 + 16);
        goto LABEL_34;
      }
      if ( (__int64)((v18 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v19 )
      {
        v20 = (*(unsigned int *)(a3 + 16) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_34:
        *(_QWORD *)(a2 + 464) = v20;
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
  v21 = *(unsigned int *)(a2 + 200);
  if ( (v21 & 0x200) == 0 )
  {
    if ( *(_QWORD *)(a3 + 48) > *(_QWORD *)(*(_QWORD *)(a2 + 192) + 7776LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x302E4u);
      }
      NtfsRaiseFsLimitationStatusInternal(1, a1, *(_QWORD *)(a2 + 184), *(_QWORD *)(a3 + 48), 197348LL, v60, v61);
    }
    v22 = *(_QWORD *)(a2 + 184);
    v23 = v22;
    if ( (*(_DWORD *)(*(_QWORD *)(v22 + 96) + 24LL) & 0x40000) == 0
      || (*(_DWORD *)(v22 + 4) & 0x100) != 0 && *(_DWORD *)(v22 + 8) != 2
      || (v23 = *(_QWORD *)(a2 + 184), (*(_DWORD *)(a2 + 512) & 0x20) != 0)
      || (*(_WORD *)(a3 + 12) & 0xC0FF) != 0
      || (v21 & 8) != 0
      || *(_DWORD *)(a2 + 256) != 128
      || *(_DWORD *)(a2 + 448) )
    {
      if ( !NtfsMapLogfileInDaxMode
        || (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) == 0
        || *(_DWORD *)(v23 + 8) != 2 )
      {
        goto LABEL_63;
      }
      v24 = *(_DWORD *)(a2 + 200);
    }
    else
    {
      v24 = *(_DWORD *)(a2 + 200);
    }
    v25 = *(_QWORD *)(a3 + 56);
    v26 = (_QWORD *)(a2 + 464);
    v27 = *(_QWORD *)(a2 + 464);
    if ( v27 >= v25 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v25 )
      {
        goto LABEL_63;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
        if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v24 & 0x200) != 0 && v27 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v26 = (_QWORD *)(a2 + 464);
          }
          *v26 = *(_QWORD *)(a3 + 56);
        }
        else if ( (__int64)((v25 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v27 )
        {
          *(_QWORD *)(a2 + 464) = (*(_QWORD *)(a3 + 56) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        }
        goto LABEL_63;
      }
    }
    *v26 = *(_QWORD *)(a3 + 56);
LABEL_63:
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 56);
    v21 = *(unsigned int *)(a2 + 200);
    if ( (v21 & 0x20000) != 0 )
    {
      v28 = *(_QWORD *)(a3 + 48);
      if ( *(_QWORD *)(a2 + 32) < v28 )
      {
        v29 = (signed __int64 *)(a2 + 464);
        if ( v28 >= *(_QWORD *)(a2 + 464) )
        {
          v28 = *(_QWORD *)(a2 + 464);
        }
        if ( v28 > *(_QWORD *)(a2 + 40) )
        {
          v30 = (signed __int64 *)(a2 + 464);
          if ( (v21 & 0x200) != 0 )
          {
            v30 = (signed __int64 *)(a2 + 464);
          }
          v21 = *(unsigned int *)(a2 + 200);
          if ( (v21 & 0x20000) != 0 )
          {
            v31 = *v29;
            if ( *v29 >= v28 )
            {
              if ( *(_QWORD *)(a2 + 40) > v28 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
                {
                  if ( v28 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v32 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v32 < v31 )
                    {
                      *(_QWORD *)(a2 + 464) = v32;
                    }
                  }
                }
                else
                {
                  if ( (v21 & 0x200) != 0 && v31 != v28 )
                  {
                    v30 = (signed __int64 *)(a2 + 464);
                  }
                  *v30 = v28;
                }
              }
            }
            else
            {
              if ( (v21 & 0x200) != 0 )
              {
                v29 = v30;
              }
              *v29 = v28;
            }
          }
          *(_QWORD *)(a2 + 40) = v28;
        }
      }
    }
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 48);
    v7 = 512;
    if ( *(_BYTE *)(a3 + 12) )
    {
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a3 + 56);
    }
  }
  v33 = *(_QWORD *)(a2 + 184);
  if ( (*(_DWORD *)(*(_QWORD *)(v33 + 96) + 24LL) & 0x40000) != 0
    && ((*(_DWORD *)(v33 + 4) & 0x100) == 0 || *(_DWORD *)(v33 + 8) == 2)
    && (*(_DWORD *)(a2 + 512) & 0x20) == 0
    && (*(_WORD *)(a3 + 12) & 0xC0FF) == 0
    && (*(_DWORD *)(a2 + 200) & 8) == 0
    && *(_DWORD *)(a2 + 256) == 128
    && !*(_DWORD *)(a2 + 448)
    || NtfsMapLogfileInDaxMode
    && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2 )
  {
    v34 = *(_QWORD *)(a3 + 40);
    if ( *(_QWORD *)(a2 + 24) > v34 && *(_QWORD *)(a2 + 464) > v34 )
    {
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a3 + 40);
    }
  }
  v35 = *(_QWORD *)(a3 + 40);
  *(_QWORD *)(a2 + 24) = v35;
  *(_QWORD *)(a2 + 472) = v35;
  v36 = *(_QWORD *)(a2 + 32);
  if ( v36 < 0 || *(__int64 *)(a2 + 40) < 0 || v35 < 0 || v36 > v35 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x2800030331LL,
      v21,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, 0x2800030331LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30331u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 197425LL);
  }
  if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
  {
    v37 = *(_QWORD *)(a3 + 64);
    *(_QWORD *)(a2 + 472) = v37;
    if ( v37 >= 0 )
    {
      if ( v37 > v35 )
      {
        *(_QWORD *)(a2 + 472) = v35;
      }
    }
    else
    {
      *(_QWORD *)(a2 + 472) = 0LL;
    }
  }
  v8 = 8;
  *(_DWORD *)(a2 + 452) = 0;
  *(_BYTE *)(a2 + 462) = 0;
  v38 = *(_BYTE *)(a3 + 34);
  v39 = 0;
  if ( v38 && v38 < 0x1Fu )
  {
    if ( (unsigned int)Feature_2119150904__private_IsEnabledDeviceUsageNoInline(v35, 0LL)
      && *(__int16 *)(a3 + 12) >= 0
      && *(_BYTE *)(a3 + 34) > 4u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30377u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 184), 197495LL);
    }
    v39 = 1 << *(_BYTE *)(a3 + 34) << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
    *(_DWORD *)(a2 + 452) = v39;
    *(_BYTE *)(a2 + 462) = *(_BYTE *)(a3 + 34);
  }
  if ( v39 )
  {
    v41 = v39 - 1;
    v42 = -v39;
  }
  else
  {
    v40 = *(_QWORD *)(a2 + 192);
    v41 = *(unsigned int *)(v40 + 480);
    v42 = *(int *)(v40 + 484);
  }
  LOBYTE(v6) = 4;
  if ( *(_QWORD *)(a2 + 24) > (v42 & (*(_QWORD *)(a2 + 32) + v41)) )
  {
    v7 |= 1u;
  }
LABEL_122:
  v43 = *(_DWORD *)(a2 + 256);
  if ( v43 != 160 )
  {
    v44 = *(unsigned __int16 *)(a3 + 12);
    *(_WORD *)(a2 + 460) = v44;
    if ( (v44 & 0xFFFF3F00) != 0 && (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x20100) == 0 )
    {
      if ( *(_BYTE *)(a1 + 32)
        || (v45 = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 48LL), (v45 & 0x1A7) != 0)
        || (v45 & 0x10000) != 0 && (*(_WORD *)(a2 + 264) || v43 != 128 && (v43 || (*(_DWORD *)(a2 + 200) & 0x10) == 0)) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004B4, 0x303BEu);
        }
        NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 197566LL);
      }
    }
    v46 = *(_WORD *)(a3 + 12);
    if ( (v46 & 0x80FF) != 0 )
    {
      if ( v46 < 0 )
      {
        *(_BYTE *)(a2 + 6) |= 4u;
      }
      if ( *(_DWORD *)(a2 + 256) == 128 || !*(_BYTE *)(a3 + 12) )
      {
        if ( (*(_DWORD *)(a2 + 512) & 0x40000) == 0 )
        {
          if ( *(_BYTE *)(a3 + 12) )
          {
            v7 |= 0x80000u;
          }
          else
          {
            v8 |= 0x80000u;
          }
        }
        if ( !*(_DWORD *)(a2 + 452) )
        {
          v47 = *(_QWORD *)(a2 + 192);
          v48 = 16 << *(_DWORD *)(v47 + 488);
          *(_DWORD *)(a2 + 452) = v48;
          *(_BYTE *)(a2 + 462) = 4;
          while ( v48 > *(_DWORD *)(v47 + 4808) )
          {
            v48 >>= 1;
            *(_DWORD *)(a2 + 452) = v48;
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
        *(_WORD *)(a2 + 460) = v44 & 0xFF00;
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
  {
    v8 |= 0x10u;
  }
  else
  {
    v7 |= 0x10u;
  }
  if ( *(_WORD *)a2 == 1797 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x4000005) == 1 && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
    {
      if ( *(_DWORD *)(a2 + 452)
        || (v49 = *(_QWORD *)(a2 + 584)) != 0 && *(_BYTE *)(v49 + 16)
        || (v50 = *(_QWORD *)(a2 + 192), (*(_DWORD *)(v50 + 4) & 0x2000000) != 0)
        || (*(_DWORD *)(a2 + 512) & 0x4000000) != 0
        || *(_QWORD *)(a2 + 528)
        || *(_QWORD *)(v50 + 40) )
      {
        v51 = 2;
      }
      else
      {
        v51 = 1;
      }
    }
    else
    {
      v51 = 0;
    }
    *(_BYTE *)(a2 + 5) = v51;
  }
  else
  {
    *(_BYTE *)(a2 + 5) = 0;
  }
  v52 = *(_QWORD *)(a2 + 184);
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(v52 + 96) + 24LL), 0x12u)
    && ((*(_DWORD *)(v52 + 4) & 0x100) == 0 || *(_DWORD *)(v52 + 8) == 2)
    && (*(_DWORD *)(a2 + 512) & 0x20) == 0
    && (*(_WORD *)(a2 + 460) & 0xC0FF) == 0 )
  {
    v53 = (unsigned int *)(a2 + 200);
    if ( (*(_DWORD *)(a2 + 200) & 8) == 0 && *(_DWORD *)(a2 + 256) == 128 && !*(_DWORD *)(a2 + 448) )
    {
      goto LABEL_178;
    }
  }
  if ( NtfsMapLogfileInDaxMode
    && _bittest((const signed __int32 *)(*(_QWORD *)(a2 + 192) + 24LL), 0x12u)
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2 )
  {
    v53 = (unsigned int *)(a2 + 200);
LABEL_178:
    SetFlagInterlocked(v53, 0x20000u);
    if ( *(_QWORD *)(a2 + 40) > *(_QWORD *)(a2 + 464) && (*v54 & v55) != 0 )
    {
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a2 + 40);
    }
  }
  SetFlagInterlocked((unsigned int *)(a2 + 200), v7 | 0x20);
  ClearFlagInterlocked(v56, v8);
  v58 = *(unsigned int *)(a1 + 16);
  if ( (v58 & 0x200000) == 0 )
  {
    IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184)
                                                                                               + 104LL)
                                                                                   + 64LL));
    v57 = 0;
    if ( IsResourceAcquiredExclusiveLite )
    {
      NtfsSnapshotScb((_QWORD *)a1, a2);
      v57 = 0;
    }
  }
  if ( v62 != v57 )
  {
    NtfsCleanupAttributeContext(v58, v63);
  }
}
