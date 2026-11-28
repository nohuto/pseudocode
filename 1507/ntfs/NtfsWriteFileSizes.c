/*
 * XREFs of NtfsWriteFileSizes @ 0x1C00C1460
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C0015390 (NtfsPostWriteProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0040A28 (TxfFlushStreamForOpenProcessing.c)
 *     TxfExtendTopsStream @ 0x1C0045C40 (TxfExtendTopsStream.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     PushIndexRoot @ 0x1C0097704 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C0097C90 (InsertWithBufferSplit.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsReplaceAttribute @ 0x1C009B1A4 (NtfsReplaceAttribute.c)
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D9F08 (NtfsFlushAndPurgeScb.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtOfsPutData @ 0x1C00E5E74 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsUpdateAllInformation @ 0x1C00F0410 (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsExtendDataStream @ 0x1C00FE670 (NtfsExtendDataStream.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0103AC0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     NtfsModifyAttributeFlags @ 0x1C015F8C4 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsExtendBitmap @ 0x1C0164478 (NtfsExtendBitmap.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01687FC (NtfsSetCorruptLogVdl.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C017EB20 (NtfsOffloadUpdateScb.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  _QWORD *v7; // rdi
  int v10; // r15d
  char v11; // si
  __int64 v12; // rcx
  int v13; // r9d
  LARGE_INTEGER *v14; // r14
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // r8
  unsigned __int16 v29; // ax
  __int64 i; // rdx
  __int64 j; // r10
  char v33; // [rsp+70h] [rbp-118h]
  char v34; // [rsp+71h] [rbp-117h]
  char v35; // [rsp+72h] [rbp-116h]
  LARGE_INTEGER *v36; // [rsp+80h] [rbp-108h]
  __int64 v37; // [rsp+88h] [rbp-100h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD Bcb[12]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v40; // [rsp+100h] [rbp-88h] BYREF
  __int128 v41; // [rsp+110h] [rbp-78h]
  __int128 v42; // [rsp+120h] [rbp-68h] BYREF
  __int128 v43; // [rsp+130h] [rbp-58h]

  v7 = a3;
  v10 = 24;
  v11 = 0;
  v34 = 0;
  v33 = 0;
  v35 = 0;
  v12 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v12 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v12 + 48)
    && a2 != *(_QWORD *)(v12 + 72)
    && a2 != *(_QWORD *)(v12 + 192) )
  {
    return 0;
  }
  if ( !a3 )
    v7 = (_QWORD *)(a2 + 24);
  memset(Bcb, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 198637, v13, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000307EDLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198637);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 198637LL);
  }
  v14 = (LARGE_INTEGER *)Bcb[1];
  v36 = (LARGE_INTEGER *)Bcb[1];
  v37 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_70;
  *(_QWORD *)&v42 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v43 + 1) = v42;
  v15 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v42 + 1) = v15;
  v16 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v43 = v16;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v11 = 1;
    v34 = 1;
    *((_QWORD *)&v43 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v40 = v42;
  v41 = v43;
  v17 = *(_QWORD *)(a2 + 480);
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 96);
    if ( v18 == a1 || v18 == *(_QWORD *)(a1 + 104) )
      goto LABEL_10;
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0
      && a2 != *(_QWORD *)(a1 + 56)
      && a2 != *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) )
    {
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        if ( *(_QWORD *)(a1 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
          goto LABEL_10;
      }
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * j + 40) == *(_QWORD *)(a2 + 168) )
          goto LABEL_10;
      }
      goto LABEL_20;
    }
LABEL_10:
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
      v10 = 24;
      v11 = v34;
      v14 = v36;
      v16 = v43;
      v15 = *((_QWORD *)&v42 + 1);
    }
    if ( a4 )
    {
      v19 = v7[2];
      if ( v19 <= v15 )
        goto LABEL_14;
    }
    else
    {
      v19 = v7[2];
      if ( v19 >= v15 )
      {
LABEL_14:
        if ( v7[1] != v16 )
        {
          *(_QWORD *)&v41 = v7[1];
          v33 = 1;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
          FsRtlReleaseHeaderMutex(a2 + 104);
          v10 = 24;
          v11 = v34;
          v14 = v36;
        }
        if ( *v7 != *(_QWORD *)(v37 + 40) )
        {
          *(_QWORD *)&v40 = *v7;
          v33 = 1;
        }
        goto LABEL_20;
      }
    }
    *((_QWORD *)&v40 + 1) = v19;
    v33 = 1;
    goto LABEL_14;
  }
LABEL_20:
  if ( v11 )
  {
    v10 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v43 + 1) )
    {
      *((_QWORD *)&v41 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_23;
    }
  }
  if ( v33 )
  {
LABEL_23:
    v20 = *(_QWORD *)(a2 + 168);
    v21 = *(_QWORD *)(v20 + 88);
    if ( Bcb[6] )
      v22 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v22 = *(unsigned int *)(v20 + 8);
    v23 = *(unsigned int *)(v21 + 344);
    FileOffset.QuadPart = v22 << *(_BYTE *)(v21 + 476);
    v24 = *(_QWORD *)(v21 + 48);
    if ( FileOffset.QuadPart + v23 > *(_QWORD *)(v24 + 24) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 328897, v15, *(_QWORD *)(v24 + 168) + 8LL, *(_QWORD *)(v24 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000504C1LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328897);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v24 + 168) + 8, *(_QWORD *)(v24 + 168), 328897LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v24 + 264), &FileOffset, v23, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[2]) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 328911);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328911LL);
    }
    v25 = Bcb[0];
    if ( *((__int64 *)&v40 + 1) > (__int64)v41 )
      *((_QWORD *)&v40 + 1) = v41;
    if ( a5 )
    {
      if ( Bcb[6] )
      {
        v27 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
        v28 = *(unsigned int *)(Bcb[4] + 16LL);
      }
      else
      {
        v26 = *(_QWORD *)(a2 + 168);
        v27 = *(_BYTE *)(*(_QWORD *)(v26 + 88) + 476LL);
        v28 = *(unsigned int *)(v26 + 8);
      }
      v14[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                 (void *)Bcb[2],
                 11,
                 (__int64 *)&v40,
                 v10,
                 11,
                 (__int64 *)&v42,
                 v10,
                 v28 << v27,
                 LOWORD(Bcb[0]) - (unsigned __int16)v14,
                 0,
                 *(_DWORD *)(*(_QWORD *)(a2 + 176) + 344LL));
      v35 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
    }
    *(_QWORD *)(v25 + 40) = v40;
    *(_QWORD *)(v25 + 48) = v41;
    *(_QWORD *)(v25 + 56) = *((_QWORD *)&v40 + 1);
    if ( v11 )
    {
      v29 = *(_WORD *)(v25 + 10);
      if ( v29 >= 0x48u || !v29 && *(_WORD *)(v25 + 32) >= 0x48u )
        *(_QWORD *)(v25 + 64) = *((_QWORD *)&v41 + 1);
    }
  }
LABEL_70:
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
  return v35;
}
