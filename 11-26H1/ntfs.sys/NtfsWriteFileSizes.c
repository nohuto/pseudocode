/*
 * XREFs of NtfsWriteFileSizes
 * Callers:
 *     InsertWithBufferSplit
 *     NtfsAddAttributeAllocation
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonFlushBuffers
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeallocateRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushFcb
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsModifyAttributeFlags
 *     NtfsMountVolume
 *     NtfsOffloadUpdateScb
 *     NtfsOpenNewAttr
 *     NtfsPostWriteProcessing
 *     NtfsRenameAttributePriv
 *     NtfsReplaceAttribute
 *     NtfsSetBasicInfo
 *     NtfsSetCorruptLogVdl
 *     NtfsSetEndOfFileInfo
 *     NtfsSetupUsnJournal
 *     NtfsSetValidDataLengthInfo
 *     NtfsShuffleFile
 *     NtfsTrimUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsWriteRawEncrypted
 *     NtfsZeroDaxRange
 *     NtfsZeroRangeInStream
 *     NtOfsPutData
 *     NtOfsSetLength
 *     PushIndexRoot
 *     TxfActOnFile
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfInitializeTopsStream
 *     TxfMakeRmLive
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenFileProcessing
 *     TxfPrepareToMoveAttribute
 *     TxfTransSetAttrSizes
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  char v9; // r15
  char v10; // r12
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r14
  __int64 v14; // rdi
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rdi
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned __int16 v29; // ax
  __int64 i; // rdx
  __int64 j; // r10
  char v33; // [rsp+71h] [rbp-117h]
  int v35; // [rsp+7Ch] [rbp-10Ch]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v38; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v40; // [rsp+108h] [rbp-80h] BYREF
  __int128 v41; // [rsp+118h] [rbp-70h]
  __int128 v42; // [rsp+128h] [rbp-60h] BYREF
  __int128 v43; // [rsp+138h] [rbp-50h]

  memset(Bcb, 0, 0x58uLL);
  v42 = 0LL;
  v43 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v35 = 24;
  v33 = 0;
  v9 = 0;
  v10 = 0;
  v11 = *(_QWORD *)(a2 + 192);
  if ( (*(_DWORD *)(v11 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v11 + 48)
    && a2 != *(_QWORD *)(v11 + 72)
    && a2 != *(_QWORD *)(v11 + 208) )
  {
    return 0;
  }
  if ( !*(_QWORD *)(a2 + 496) && a6 )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"(Scb->ScbSnapshot != NULL) || !RollbackMemStructures");
  }
  if ( !a3 )
  {
    a3 = (_QWORD *)(a2 + 24);
  }
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)Bcb)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA9000309C8LL,
      v12,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000309C8LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x309C8u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 199112LL);
  }
  v13 = Bcb[1];
  Bcb[12] = Bcb[1];
  v14 = Bcb[0];
  v38 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
  {
    goto LABEL_70;
  }
  *(_QWORD *)&v42 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v43 + 1) = v42;
  v15 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v42 + 1) = v15;
  v16 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v43 = v16;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v33 = 1;
    *((_QWORD *)&v43 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v40 = v42;
  v41 = v43;
  v17 = *(_QWORD *)(a2 + 496);
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 96);
    if ( v18 == a1 || v18 == *(_QWORD *)(a1 + 144) )
    {
      goto LABEL_11;
    }
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 512) & 0x4020) == 0
      && a2 != *(_QWORD *)(a1 + 64)
      && a2 != *(_QWORD *)(*(_QWORD *)(a1 + 144) + 64LL) )
    {
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        if ( *(_QWORD *)(a1 + 8 * i + 48) == *(_QWORD *)(a2 + 184) )
        {
          goto LABEL_11;
        }
      }
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * j + 48) == *(_QWORD *)(a2 + 184) )
        {
          goto LABEL_11;
        }
      }
      goto LABEL_22;
    }
LABEL_11:
    v19 = *(_QWORD *)(a2 + 184);
    if ( (*(_DWORD *)(v19 + 4) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
      v19 = *(_QWORD *)(a2 + 184);
      v16 = v43;
      v15 = *((_QWORD *)&v42 + 1);
    }
    if ( a4 )
    {
      v20 = a3[2];
      if ( v20 <= v15 )
      {
LABEL_16:
        if ( a3[1] != v16 )
        {
          *(_QWORD *)&v41 = a3[1];
          v9 = 1;
        }
        if ( (*(_DWORD *)(v19 + 4) & 4) == 0 )
        {
          FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
        }
        if ( *a3 != *(_QWORD *)(v14 + 40) )
        {
          *(_QWORD *)&v40 = *a3;
          v9 = 1;
        }
        goto LABEL_22;
      }
    }
    else
    {
      v20 = a3[2];
      if ( v20 >= v15 )
      {
        goto LABEL_16;
      }
    }
    *((_QWORD *)&v40 + 1) = v20;
    v9 = 1;
    goto LABEL_16;
  }
LABEL_22:
  if ( v33 )
  {
    v35 = 32;
    if ( *(_QWORD *)(a2 + 472) != *((_QWORD *)&v43 + 1) )
    {
      *((_QWORD *)&v41 + 1) = *(_QWORD *)(a2 + 472);
LABEL_25:
      v21 = *(_QWORD *)(a2 + 184);
      v22 = *(_QWORD *)(v21 + 96);
      if ( Bcb[6] )
      {
        v23 = *(unsigned int *)(Bcb[4] + 16LL);
      }
      else
      {
        v23 = *(unsigned int *)(v21 + 8);
      }
      v24 = *(unsigned int *)(v22 + 360);
      FileOffset.QuadPart = v23 << *(_BYTE *)(v22 + 492);
      v25 = *(_QWORD *)(v22 + 48);
      if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x6300050589LL,
          v16,
          (_DWORD *)(*(_QWORD *)(v25 + 184) + 8LL),
          *(_QWORD *)(v25 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6300050589LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v25 + 184) + 8, *(_QWORD *)(v25 + 184), 329097LL);
      }
      if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 280), &FileOffset, v24, *(_DWORD *)(a1 + 12) & 1, (PVOID *)&Bcb[2]) )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329111LL);
      }
      v26 = Bcb[0];
      v38 = Bcb[0];
      if ( *((__int64 *)&v40 + 1) > (__int64)v41 )
      {
        *((_QWORD *)&v40 + 1) = v41;
      }
      if ( a5 )
      {
        v27 = *(_QWORD *)(a2 + 184);
        if ( Bcb[6] )
        {
          v28 = *(unsigned int *)(Bcb[4] + 16LL);
        }
        else
        {
          v28 = *(unsigned int *)(v27 + 8);
        }
        *(_QWORD *)(v13 + 8) = NtfsWriteLog(
                                 a1,
                                 *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                                 Bcb[2],
                                 11,
                                 (__int64)&v40,
                                 v35,
                                 11,
                                 (__int64)&v42,
                                 v35,
                                 v28 << *(_BYTE *)(*(_QWORD *)(v27 + 96) + 492LL),
                                 LOWORD(Bcb[0]) - (unsigned __int16)v13,
                                 0,
                                 *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
        v10 = 1;
      }
      else
      {
        CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
      }
      *(_QWORD *)(v26 + 40) = v40;
      *(_QWORD *)(v26 + 48) = v41;
      *(_QWORD *)(v26 + 56) = *((_QWORD *)&v40 + 1);
      if ( v33 )
      {
        v29 = *(_WORD *)(v26 + 10);
        if ( v29 >= 0x48u || !v29 && *(_WORD *)(v26 + 32) >= 0x48u )
        {
          *(_QWORD *)(v26 + 64) = *((_QWORD *)&v41 + 1);
        }
      }
      goto LABEL_70;
    }
  }
  if ( v9 )
  {
    goto LABEL_25;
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
  {
    CcUnpinData((PVOID)Bcb[9]);
  }
  return v10;
}
