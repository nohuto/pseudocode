/*
 * XREFs of NtfsUpdateScbFromAttribute @ 0x1C00E0D60
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsUpdateFcbAndScb @ 0x1C003EB2C (NtfsUpdateFcbAndScb.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0041250 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsQueryFileRegions @ 0x1C0091034 (NtfsQueryFileRegions.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsGetAttributeListSize @ 0x1C00DDD18 (NtfsGetAttributeListSize.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsCreateAttribute @ 0x1C00E0824 (NtfsCreateAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsQueryStandardInfo @ 0x1C00E7278 (NtfsQueryStandardInfo.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0109ADC (NtfsInitializeExtendDirectory.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C010D2F0 (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C010F6D0 (NtfsCreateCorruptLog.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     TxfInitializeTxfDir @ 0x1C0112060 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C0115854 (TxfInitializeRootDirScb.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C0163C5C (NtfsBlockMftRecordAllocation.c)
 *     NtfsResizeCorruptLog @ 0x1C01685FC (NtfsResizeCorruptLog.c)
 *     NtfsLookupLcnWorker @ 0x1C017DF00 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1C0184D98 (NtfsScrubDataInternal.c)
 *     NtfsSetBitmapBitsFromScb @ 0x1C0185E48 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsCleanDirectory @ 0x1C018D318 (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     TxfLoadVscbFileSizes @ 0x1C01B09D4 (TxfLoadVscbFileSizes.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C01BF570 (TxfOpenNamedAttribute.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsUpdateScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  int v7; // esi
  int v8; // r14d
  int v9; // eax
  char v10; // r15
  __int64 v11; // rdx
  int v12; // ecx
  __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r10
  int v22; // r8d
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  unsigned int v27; // eax
  char v29; // [rsp+50h] [rbp-98h]
  int v30; // [rsp+54h] [rbp-94h]
  _QWORD v31[12]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v32; // [rsp+100h] [rbp+18h]

  v32 = a3;
  v4 = a3;
  v7 = 0;
  v8 = 0;
  v30 = 0;
  v29 = 0;
  v9 = *(_DWORD *)(a2 + 496);
  if ( (v9 & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x20u);
  }
  else
  {
    if ( a3 )
    {
      v10 = 1;
    }
    else
    {
      memset(v31, 0, 0x58uLL);
      v10 = 1;
      v29 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v31)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 197293, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000302ADLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 197293);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197293LL);
      }
      v4 = v31[0];
      v32 = v31[0];
    }
    if ( *(_BYTE *)(v4 + 8) )
    {
      if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 197363);
        v4 = v32;
        *(_QWORD *)(a2 + 40) = *(_QWORD *)(v32 + 56);
        *(_QWORD *)(a2 + 32) = *(_QWORD *)(v32 + 48);
        v7 = 512;
        if ( *(_BYTE *)(v32 + 12) )
          *(_QWORD *)(a2 + 448) = *(_QWORD *)(v32 + 56);
        else
          *(_QWORD *)(a2 + 448) = 0LL;
      }
      v17 = *(_QWORD *)(v4 + 40);
      *(_QWORD *)(a2 + 24) = v17;
      *(_QWORD *)(a2 + 456) = v17;
      v18 = *(_QWORD *)(a2 + 32);
      if ( v18 < 0 || *(__int64 *)(a2 + 40) < 0 || v17 < 0 || v18 > v17 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 197397, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x2800030315LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 197397);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197397LL);
      }
      if ( (*(_WORD *)(v4 + 12) & 0x80FF) != 0 )
      {
        v24 = *(_QWORD *)(v4 + 64);
        *(_QWORD *)(a2 + 456) = v24;
        if ( v24 < 0 )
        {
          *(_QWORD *)(a2 + 456) = 0LL;
        }
        else
        {
          v25 = *(_QWORD *)(a2 + 24);
          if ( v24 > v25 )
            *(_QWORD *)(a2 + 456) = v25;
        }
      }
      v8 = 8;
      v30 = 8;
      *(_DWORD *)(a2 + 436) = 0;
      *(_BYTE *)(a2 + 446) = 0;
      if ( (unsigned __int8)(*(_BYTE *)(v4 + 34) - 1) <= 0x1Du )
      {
        *(_DWORD *)(a2 + 436) = 1 << *(_BYTE *)(v4 + 34) << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL);
        *(_BYTE *)(a2 + 446) = *(_BYTE *)(v4 + 34);
      }
      v19 = *(_QWORD *)(a2 + 176);
      v20 = *(unsigned int *)(v19 + 464);
      v21 = (v20 + *(_QWORD *)(a2 + 24)) >> *(_BYTE *)(v19 + 472);
      v22 = *(_DWORD *)(a2 + 436);
      if ( v22 )
        v23 = -v22 & (unsigned __int64)(v18 + v22 - 1);
      else
        v23 = (v18 + v20) >> *(_BYTE *)(v19 + 472);
      if ( v21 > v23 )
        v7 |= 1u;
    }
    else
    {
      v11 = *(unsigned int *)(v4 + 16);
      if ( (unsigned int)v11 > *(_DWORD *)(v4 + 4) - (unsigned int)*(unsigned __int16 *)(v4 + 20) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 197327, a4, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 256, v4, (_LIST_ENTRY *)0x27000302CFLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 197327);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 197327LL);
      }
      *(_QWORD *)(a2 + 24) = v11;
      if ( (*(_DWORD *)(a2 + 184) & 0x200) == 0 )
      {
        *(_QWORD *)(a2 + 32) = v11;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 197335);
        *(_QWORD *)(a2 + 40) = *(_QWORD *)(a2 + 24);
        v7 = 512;
        v4 = v32;
        v8 = 0;
      }
      *(_DWORD *)(a2 + 24) = (*(_DWORD *)(a2 + 24) + 7) & 0xFFFFFFF8;
      *(_QWORD *)(a2 + 456) = *(_QWORD *)(a2 + 24);
      v7 |= 8u;
    }
    v12 = *(_DWORD *)(a2 + 240);
    if ( v12 != 160 )
    {
      *(_WORD *)(a2 + 444) = *(_WORD *)(v4 + 12);
      v13 = *(_WORD *)(v4 + 12);
      if ( (v13 & 0x80FF) != 0 )
      {
        if ( v13 < 0 )
          *(_BYTE *)(a2 + 6) |= 4u;
        if ( v12 == 128 || !*(_BYTE *)(v4 + 12) )
        {
          if ( (*(_DWORD *)(a2 + 496) & 0x40000) == 0 )
          {
            if ( *(_BYTE *)(v4 + 12) )
            {
              v7 |= 0x80000u;
            }
            else
            {
              v8 |= 0x80000u;
              v30 = v8;
            }
          }
          if ( !*(_DWORD *)(a2 + 436) )
          {
            v26 = *(_QWORD *)(a2 + 176);
            *(_DWORD *)(a2 + 436) = 16 << *(_DWORD *)(v26 + 472);
            for ( *(_BYTE *)(a2 + 446) = 4; ; --*(_BYTE *)(a2 + 446) )
            {
              v27 = *(_DWORD *)(a2 + 436);
              if ( v27 <= *(_DWORD *)(v26 + 4752) )
                break;
              *(_DWORD *)(a2 + 436) = v27 >> 1;
            }
          }
        }
        else
        {
          v8 |= 0x80000u;
          v30 = v8;
          *(_DWORD *)(a2 + 436) = 0;
          *(_BYTE *)(a2 + 446) = 0;
          *(_WORD *)(a2 + 444) &= 0xFF00u;
        }
      }
      else
      {
        v8 |= 0x80000u;
        v30 = v8;
        *(_DWORD *)(a2 + 436) = 0;
        *(_BYTE *)(a2 + 446) = 0;
      }
    }
    if ( *(_DWORD *)(a2 + 240) != 128 || *(_WORD *)(a2 + 248) )
      v30 = v8 | 0x10;
    else
      v7 |= 0x10u;
    if ( *(_WORD *)a2 == 1797 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 4LL) & 0x4000005) == 1
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)) )
      {
        if ( *(_DWORD *)(a2 + 436)
          || (v14 = *(_QWORD *)(a2 + 544)) != 0 && *(_BYTE *)(v14 + 16)
          || (v15 = *(_QWORD *)(a2 + 176),
              (*(_DWORD *)(v15 + 4) & 0x2000000) != 0 || (*(_DWORD *)(a2 + 496) & 0x4000000) != 0)
          || *(_QWORD *)(a2 + 512)
          || *(_QWORD *)(v15 + 40) )
        {
          v10 = 2;
        }
      }
      else
      {
        v10 = 0;
      }
      *(_BYTE *)(a2 + 5) = v10;
    }
    else
    {
      *(_BYTE *)(a2 + 5) = 0;
    }
    _InterlockedOr((volatile signed __int32 *)(a2 + 184), v7 | 0x20);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), ~v30);
    LOBYTE(v9) = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL));
    if ( (_BYTE)v9 )
      LOBYTE(v9) = NtfsSnapshotScb(a1, a2);
    if ( v29 )
      LOBYTE(v9) = NtfsCleanupAttributeContext(v16, v31);
  }
  return v9;
}
