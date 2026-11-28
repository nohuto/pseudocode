/*
 * XREFs of TxfOpenFileProcessing @ 0x1C00AB070
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsRemoveDataAttributes @ 0x1C009B8A4 (NtfsRemoveDataAttributes.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00A7990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0040A28 (TxfFlushStreamForOpenProcessing.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0041250 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C004142C (TxfLogFcbInfoRecord.c)
 *     TxfCreateTxfFcb @ 0x1C00A63F8 (TxfCreateTxfFcb.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C00FE8E8 (NtfsFreeFcbUsnRecord.c)
 *     TxfParkRequest @ 0x1C012CA1C (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfCreateTxfFo @ 0x1C01AD728 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C01ADB18 (TxfCreateTxfVscb.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfSavepointProcessing @ 0x1C01B4B90 (TxfSavepointProcessing.c)
 *     TxfSetUpNtfsPtrs @ 0x1C01B5C7C (TxfSetUpNtfsPtrs.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C01CD524 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 *     TxfReferenceTransactionForCreate @ 0x1C01D4D60 (TxfReferenceTransactionForCreate.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x1C01D6354 (TxfTransAddTxfFcbToPendingList.c)
 */

__int64 __fastcall TxfOpenFileProcessing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  __int64 v10; // r15
  int v12; // ecx
  bool v13; // dl
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r14
  signed __int32 v21; // eax
  __int64 v22; // r13
  void *v23; // rcx
  __int64 v24; // r13
  int v25; // ecx
  bool v26; // r12
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // r12
  __int64 v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // r14
  _QWORD *NextChildScb; // rax
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r12
  _DWORD *v38; // r14
  __int64 v39; // r14
  __int64 v40; // rcx
  __int64 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // eax
  _QWORD *v44; // r14
  __int64 v45; // rcx
  __int64 v46; // r13
  __int64 v47; // rax
  __int64 v48; // r14
  __int64 v49; // r15
  __int64 v50; // rbx
  int v51; // edx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rbx
  _QWORD *v55; // rax
  _QWORD *v56; // rax
  __int64 v57; // rcx
  __int64 v58; // r9
  __int64 v59; // r8
  __int64 v60; // rdx
  __int64 TxfFo; // rax
  _BYTE *v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  _QWORD *v65; // r14
  PVOID *v66; // r12
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rcx
  int v70; // r9d
  _DWORD *v71; // rdx
  __int64 v72; // rax
  int v74; // [rsp+20h] [rbp-F8h]
  bool v75; // [rsp+50h] [rbp-C8h]
  NTSTATUS Status; // [rsp+54h] [rbp-C4h] BYREF
  __int64 v77; // [rsp+58h] [rbp-C0h]
  signed __int32 v78; // [rsp+60h] [rbp-B8h] BYREF
  int v79; // [rsp+68h] [rbp-B0h]
  __int64 v80; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v81; // [rsp+78h] [rbp-A0h]
  __int64 v82; // [rsp+80h] [rbp-98h]
  __int64 v83; // [rsp+88h] [rbp-90h]
  _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-88h] BYREF
  __int64 v85; // [rsp+A0h] [rbp-78h]
  int v86[2]; // [rsp+A8h] [rbp-70h]
  __int64 v87; // [rsp+B0h] [rbp-68h]
  unsigned int v88; // [rsp+B8h] [rbp-60h]
  __int64 v89; // [rsp+C0h] [rbp-58h]
  __int64 v90; // [rsp+C8h] [rbp-50h]
  __int64 v91; // [rsp+D0h] [rbp-48h]
  _QWORD *v92; // [rsp+D8h] [rbp-40h]
  unsigned __int8 v93; // [rsp+120h] [rbp+8h] BYREF
  __int64 v94; // [rsp+128h] [rbp+10h] BYREF
  __int64 v95; // [rsp+138h] [rbp+20h]

  v95 = a4;
  v94 = a2;
  v10 = a2;
  v93 = 0;
  v12 = *(_DWORD *)(a1 + 396);
  v13 = (v12 & 6) != 0 || (a5 & 0x10D0116) != 0;
  v75 = v13;
  v77 = 0LL;
  v14 = v10 + 280;
  v15 = *(_QWORD *)(v10 + 280);
  Status = 0;
  v78 = 0;
  v90 = 0LL;
  v80 = 0LL;
  *(_QWORD *)v86 = 0LL;
  v79 = *(_DWORD *)(a1 + 20);
  v16 = a8;
  if ( a8 )
    v17 = *(_QWORD *)(a8 + 176);
  else
    v17 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
  v85 = v17;
  v18 = *(_DWORD *)(v15 + 136);
  if ( (v18 & 0x4000) != 0 && (v12 & 0x100000) == 0 && ((v18 & 0x80000) == 0 || (*(_DWORD *)(v10 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v15 + 24) + 1280LL, 0LL);
  if ( a8 )
  {
    v19 = *(_QWORD *)(a1 + 360);
    if ( !v19 || v13 && !*(_QWORD *)(v19 + 240) )
    {
      v20 = *(_QWORD *)v14;
      v21 = _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v14 + 132LL), 4, 4);
      v22 = a8;
      if ( v21 == 2 || (v23 = *(void **)(a8 + 184)) == 0LL )
      {
        v10 = v94;
      }
      else
      {
        v10 = v94;
        if ( (*(_DWORD *)(*(_QWORD *)(v94 + 88) + 4LL) & 0x2000000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103419, 2624178);
          NtfsRaiseStatusInternal(a1, -1072103419, v94 + 8, v94, 2624178LL);
        }
        ObDereferenceObjectDeferDelete(v23);
        *(_QWORD *)(v22 + 184) = 0LL;
      }
      if ( *(_QWORD *)(v22 + 184) )
        TxfReferenceTransactionForCreate(a1, v20, v75, v22);
      v16 = a8;
    }
  }
  v24 = *(_QWORD *)(a1 + 360);
  v81 = v24;
  v83 = v24;
  if ( !v24 )
    goto LABEL_211;
  v25 = *(_DWORD *)(v10 + 8);
  if ( v25 == 5 || *(_DWORD *)(*(_QWORD *)v14 + 88LL) == v25 )
  {
    v26 = v75;
    if ( v15 != *(_QWORD *)(*(_QWORD *)(v15 + 16) + 6312LL) && v75 && !a6 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103361, 2624379);
      Status = -1072103361;
      v27 = v77;
      goto LABEL_270;
    }
  }
  else
  {
    v26 = v75;
  }
  if ( a3 )
  {
    if ( !*(_QWORD *)(a3 + 512) )
      TxfSetUpNtfsPtrs(a3, 0LL, 0LL);
  }
  else if ( !*(_QWORD *)(v10 + 296) )
  {
    *(_QWORD *)(v10 + 296) = TxfCreateTxfFcb(
                               *(_QWORD *)(v10 + 88),
                               (volatile signed __int32 *)v15,
                               (_QWORD *)(v10 + 8),
                               *(_WORD *)(v10 + 4) & 0x400,
                               0,
                               0);
  }
  v27 = *(_QWORD *)(v10 + 296);
  v77 = v27;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v27 + 136), 1u);
  v93 = 1;
  if ( a6 && v24 != *(_QWORD *)(v27 + 24) )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
    v93 = 0;
    goto LABEL_211;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
  v93 = 0;
  Status = NtfsUpgradeFileSecurity(a1, v10);
  if ( Status )
    goto LABEL_270;
  if ( v79 != *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  v27 = *(_QWORD *)(v10 + 296);
  v77 = v27;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v27 + 136), 1u);
  v93 = 1;
  if ( (v26 || (v28 = *(_QWORD *)(v27 + 24)) != 0 && v28 == v24) && (*(_DWORD *)(a1 + 396) & 2) == 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
    v93 = 0;
    v29 = v95;
    TxfPrepareFileForTxfLogging(a1, v16, 1, 0, v79 != 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
    v93 = 0;
    v29 = v95;
  }
  if ( v16
    && v75
    && a9
    && (*(_DWORD *)(v85 + 16) & 0x1000) != 0
    && v29
    && a3
    && (!*(_WORD *)(a3 + 248) || *(_DWORD *)(a3 + 240) != 128) )
  {
    Status = TxfPrepareFileForPotentialTxLinkDelete(a1);
    if ( Status < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 2624579);
      ExRaiseStatus(Status);
    }
    *(_DWORD *)(v16 + 196) |= 1u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
  v93 = 1;
  if ( v75 )
  {
    if ( *(_DWORD *)(v10 + 252) )
    {
      if ( v10 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 88) + 32LL) + 168LL) )
      {
        v30 = *(_QWORD *)(*(_QWORD *)(v27 + 40) + 96LL);
        if ( !v30 || v10 != *(_QWORD *)(v30 + 168) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2624618);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2624618LL);
        }
      }
    }
    v31 = *(_DWORD *)(v27 + 4);
    if ( (v31 & 1) != 0 )
    {
      if ( (a5 & 6) != 0 )
        *(_DWORD *)(v27 + 4) = v31 | 0x4000000;
      if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v24 + 16), 4u);
        v10 = v94;
        v27 = v77;
        v24 = v83;
        v81 = v83;
      }
    }
    else
    {
      if ( !*(_BYTE *)v85 && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0) )
      {
        v32 = *(_QWORD *)(*(_QWORD *)(v85 + 8) + 8LL);
        if ( (*(_DWORD *)(v32 + 24) & 0x2000000) != 0 )
        {
          *(_DWORD *)(v32 + 20) &= ~0x20u;
          a5 &= ~0x20u;
        }
        if ( (a5 & 0x20) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103356, 2624650);
          Status = -1072103356;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103356, 2624650);
          ExRaiseStatus(-1072103356);
        }
      }
      v33 = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v10, v33, 0);
        v33 = (__int64)NextChildScb;
        v92 = NextChildScb;
        if ( !NextChildScb )
          break;
        v35 = *((_DWORD *)NextChildScb + 60);
        if ( (v35 == 128 && *(_WORD *)v33 == 1797
           || v35 == 160
           && *(_WORD *)(v33 + 248) == 8
           && **(_QWORD **)(v33 + 256) == *(_QWORD *)L"$I30"
           && (unsigned __int16)(*(_WORD *)v33 - 1795) <= 1u)
          && FsRtlCurrentOplock((POPLOCK)(v33 + 88)) )
        {
          v36 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
          v87 = v36;
          *(_DWORD *)(v36 + 16) |= 0x80000u;
          *(_QWORD *)(v36 + 40) = *(_QWORD *)(v10 + 8);
          *(_BYTE *)(v36 + 48) = 0;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2624685);
          ExRaiseStatus(-1073741608);
        }
      }
      v37 = TxfSearchAddTxfFcbCleanupList(a1, v27, 1, 0, 0);
      v87 = v37;
      *(_DWORD *)(v37 + 16) |= 0x800u;
      v38 = (_DWORD *)(v27 + 4);
      *(_DWORD *)(v27 + 4) |= 1u;
      v24 = v81;
      *(_QWORD *)(v27 + 24) = v81;
      if ( (*(_DWORD *)(v10 + 4) & 0x1800000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v24 + 16), 4u);
        v10 = v94;
        v27 = v77;
        v24 = v83;
        v81 = v83;
      }
      if ( (a5 & 6) != 0 )
        *v38 |= 0x4000000u;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v27 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v27 + 16);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v27 + 40) + 16LL) + 6240LL));
      TxfTransAddTxfFcbToPendingList(v24, v27);
      if ( *(_QWORD *)(v10 + 264) )
        NtfsFreeFcbUsnRecord(a1, &v94);
      *v38 &= ~0x10000u;
      if ( (*(_DWORD *)(a1 + 396) & 2) == 0 )
      {
        *(_DWORD *)(v37 + 16) &= ~0x800u;
        *(_DWORD *)(*(_QWORD *)(v10 + 296) + 148LL) |= 0x400000u;
        if ( a7 )
        {
          v39 = v95;
          if ( v95 )
          {
            v40 = *(_QWORD *)(v95 + 24);
            if ( v40 )
            {
              v41 = *(_QWORD *)(v95 + 208);
              if ( (*(_BYTE *)(v41 + 65) & 3) != 2 )
              {
                *(_DWORD *)&DestinationString.Length = 0;
                DestinationString.Buffer = 0LL;
                v42 = *(unsigned __int16 *)(v40 + 632);
                v43 = v42 + 2 * *(unsigned __int8 *)(v41 + 64);
                v88 = v43;
                if ( v42 > 2 )
                {
                  v43 += 2;
                  v88 = v43;
                }
                if ( v43 > 0xFFFE )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, -1073741562, 2624819);
                  NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 2624819LL);
                }
                DestinationString.MaximumLength = v43;
                DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PagedPool, v43, 0x30667854u);
                if ( DestinationString.Buffer )
                {
                  RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(*(_QWORD *)(v39 + 24) + 632LL));
                  if ( *(_WORD *)(*(_QWORD *)(v39 + 24) + 632LL) > 2u )
                    RtlAppendUnicodeToString(&DestinationString, L"\\");
                  memmove(
                    (char *)DestinationString.Buffer + DestinationString.Length,
                    (const void *)(*(_QWORD *)(v39 + 208) + 66LL),
                    2LL * *(unsigned __int8 *)(*(_QWORD *)(v39 + 208) + 64LL));
                  DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)(v39 + 208) + 64LL);
                  ExFreePoolWithTag(DestinationString.Buffer, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  if ( (*(_DWORD *)(v27 + 4) & 1) != 0 && *(_QWORD *)(v27 + 24) == v24 && (*(_DWORD *)(a1 + 396) & 2) == 0 )
  {
    Status = TxfSavepointProcessing(a1, v24, v10, 0, 0LL, 0LL, 1, 1, 1);
    if ( Status )
      goto LABEL_270;
    if ( (*(_DWORD *)(v27 + 4) & 0x8000) == 0 )
      TxfLogFcbInfoRecord(a1, v24, v10, 1, 0, 0LL);
  }
  if ( (*(_DWORD *)(v27 + 4) & 8) == 0 )
  {
    v44 = ExAllocateFromNPagedLookasideList(&TxfFcbInfoLookasideList);
    memset(v44, 0, 0x50uLL);
    *((_OWORD *)v44 + 1) = *(_OWORD *)(v10 + 112);
    *((_OWORD *)v44 + 2) = *(_OWORD *)(v10 + 128);
    *((_OWORD *)v44 + 3) = *(_OWORD *)(v10 + 144);
    v44[8] = *(_QWORD *)(v10 + 160);
    *((_DWORD *)v44 + 18) = *(_DWORD *)(v10 + 248);
    v45 = *(_QWORD *)(v27 + 88);
    *v44 = v45;
    v44[1] = v27 + 88;
    if ( *(_QWORD *)(v45 + 8) != v27 + 88 )
      __fastfail(3u);
    *(_QWORD *)(v45 + 8) = v44;
    *(_QWORD *)(v27 + 88) = v44;
    *(_DWORD *)(v27 + 4) |= 8u;
    *((_WORD *)v44 + 39) |= 1u;
  }
  if ( !a3 )
    goto LABEL_172;
  v46 = *(_QWORD *)(a3 + 512);
  v82 = v46;
  v47 = TxfCurrentWritableVersion(v46, 1, 1);
  v48 = v47;
  v89 = v47;
  if ( v47 )
  {
    v78 = *(_DWORD *)(v47 + 8);
    *(_QWORD *)v86 = v47;
  }
  if ( (*(_DWORD *)(a1 + 396) & 4) == 0
    && *(_DWORD *)(a3 + 240) == 128
    && (*(_DWORD *)(v46 + 24) & 1) == 0
    && (v78 & 0x8000) == 0 )
  {
    TxfFlushStreamForOpenProcessing(a1, a3, &v78, &v93, &v80);
    *(_DWORD *)(*(_QWORD *)(a3 + 512) + 24LL) |= 0x80000000;
  }
  if ( !v48 )
  {
    TxfCreateTxfVscb(a1, a3, 1LL, 0LL);
    v48 = TxfCurrentWritableVersion(v46, 1, 1);
    v89 = v48;
    *(_QWORD *)v86 = v48;
  }
  *(_DWORD *)(v48 + 8) |= v78;
  if ( (*(_DWORD *)(v27 + 4) & 1) == 0 || *(_QWORD *)(v27 + 24) != v81 )
    goto LABEL_172;
  if ( (*(_DWORD *)(v48 + 8) & 2) != 0 )
  {
    Status = TxfSavepointProcessing(a1, v81, v10, a3, v95, 0LL, v93, 1, 1);
    if ( Status )
      goto LABEL_270;
    if ( *(_DWORD *)(a1 + 20) != v79 )
      NtfsCheckpointCurrentTransaction(a1);
LABEL_172:
    v24 = v81;
    goto LABEL_173;
  }
  v87 = TxfSearchAddTxfFcbCleanupList(a1, v27, 1, 0, 0);
  _InterlockedIncrement((volatile signed __int32 *)(v48 + 4));
  _InterlockedOr((volatile signed __int32 *)(v48 + 8), 2u);
  v49 = v87;
  *(_QWORD *)(v87 + 24) = v89;
  *(_DWORD *)(v49 + 16) |= 0x400u;
  v50 = v82;
  *(_DWORD *)(v82 + 24) |= 0x20u;
  if ( (*(_DWORD *)(a1 + 396) & 4) == 0 && *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(v50 + 24) & 1) == 0 )
  {
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL)) )
    {
      *(_DWORD *)(a1 + 396) |= 0x10000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2625176);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625176LL);
    }
    v51 = v83;
    if ( *(_QWORD *)(v83 + 320) != v83 + 320 )
    {
      _InterlockedOr((volatile signed __int32 *)(v48 + 8), 0x100u);
      v51 = v83;
    }
    if ( (*(_DWORD *)(v50 + 24) & 8) == 0 )
      TxfLogCurrentAttrSizesUndo(a1, v51, a3, 1);
    ExReleaseResourceLite(*(PERESOURCE *)(v77 + 136));
    v93 = 0;
    LOBYTE(v52) = 1;
    NtfsDeleteInternalAttributeStream(v53, a3, v52);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v77 + 136), 1u);
    v93 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
    v80 = a3;
    v54 = v82;
    if ( !*(_QWORD *)(v82 + 112)
      && (*(_DWORD *)(a3 + 192) && (unsigned int)(*(_DWORD *)(a3 + 196) - 1) > *(_DWORD *)(v82 + 32)
       || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL))
      && *(_DWORD *)(*(_QWORD *)(a3 + 272) + 64LL) )
    {
      v55 = ExAllocateFromNPagedLookasideList(&TxfDefaultReaderSectionLookasideList);
      *(_QWORD *)(v54 + 112) = v55;
      *v55 = *(_QWORD *)(a3 + 272);
      *(_QWORD *)(*(_QWORD *)(v54 + 112) + 8LL) = a3;
      v56 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList);
      *(_QWORD *)(a3 + 272) = v56;
      *v56 = 0LL;
      v56[1] = 0LL;
      v56[2] = 0LL;
      v56[3] = 0LL;
      v56[4] = 0LL;
      v56[5] = 0LL;
      v56[6] = 0LL;
      v56[7] = 0LL;
      v56[8] = 0LL;
      **(_WORD **)(a3 + 272) = 1799;
      *(_WORD *)(*(_QWORD *)(a3 + 272) + 2LL) = 72;
      *(_QWORD *)(*(_QWORD *)(a3 + 272) + 40LL) = *(_QWORD *)(a3 + 176);
      *(_DWORD *)(*(_QWORD *)(a3 + 272) + 68LL) = 0;
    }
    NtfsCheckpointCurrentTransaction(a1);
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
    v80 = 0LL;
    *(_DWORD *)(v49 + 16) &= ~0x400u;
  }
  v10 = v94;
  v27 = v77;
  v24 = v83;
LABEL_173:
  if ( a9 )
  {
    if ( !v93 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
      v93 = 1;
    }
    v57 = a8;
    if ( v75 )
    {
      if ( *(_WORD *)(a8 + 192) <= 0xFFFDu )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1072103387, 2625404);
        NtfsRaiseStatusInternal(a1, -1072103387, 0, 0, 2625404LL);
      }
    }
    else
    {
      if ( *(_WORD *)(a8 + 192) != 0xFFFE )
        goto LABEL_185;
      if ( v24 != *(_QWORD *)(v27 + 24) )
      {
        *(_WORD *)(a8 + 192) = 0;
LABEL_185:
        v58 = *(_QWORD *)(a3 + 512);
        v82 = v58;
        v59 = *(_QWORD *)(v58 + 56);
        v91 = v59;
        v60 = *(unsigned __int16 *)(v57 + 192);
        if ( (_WORD)v60 != 0xFFFF )
        {
          while ( 1 )
          {
            if ( !v59 )
              goto LABEL_201;
            if ( *(_WORD *)(v59 + 304) <= (unsigned __int16)v60 || (*(_DWORD *)(v59 + 8) & 1) != 0 )
              break;
            v59 = *(_QWORD *)(v59 + 32);
            v91 = v59;
          }
          if ( *(_WORD *)(v59 + 304) != (_WORD)v60 )
          {
LABEL_201:
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1072103390, 2625466);
            NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625466LL);
          }
          if ( !(_WORD)v60 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v59 + 16) + 24LL) & 1) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1072103390, 2625476);
              NtfsRaiseStatusInternal(a1, -1072103390, 0, 0, 2625476LL);
            }
LABEL_208:
            TxfFo = TxfCreateTxfFo(a1, v60, v59, v75);
            *a9 = TxfFo;
            ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
            v93 = 0;
            if ( v75 && a7 )
              *(_DWORD *)(a7 + 80) &= ~0x10u;
            goto LABEL_211;
          }
          if ( (*(_DWORD *)(v59 + 8) & 0x2000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1072103389, 2625485);
            NtfsRaiseStatusInternal(a1, -1072103389, 0, 0, 2625485LL);
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)(v58 + 64) + 24LL) != *(_QWORD *)(a1 + 360) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1072103388, 2625496);
          NtfsRaiseStatusInternal(a1, -1072103388, 0, 0, 2625496LL);
        }
        goto LABEL_208;
      }
    }
    *(_WORD *)(a8 + 192) = -1;
    goto LABEL_185;
  }
LABEL_211:
  v27 = *(_QWORD *)(v10 + 296);
  v77 = v27;
  if ( !v93 && v27 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v27 + 136), 1u);
    v93 = 1;
  }
  v62 = (_BYTE *)v85;
  if ( !*(_BYTE *)v85 )
  {
    if ( v27
      && (*(_DWORD *)(v27 + 4) & 0x4200000) != 0
      && (a3 && *(_DWORD *)(a3 + 240) == 128 || (*(_DWORD *)(v10 + 160) & 0x10000000) == 0)
      && (v24 == *(_QWORD *)(v27 + 24) || !v24) )
    {
      v63 = *(_QWORD *)(*(_QWORD *)(v85 + 8) + 8LL);
      if ( (*(_DWORD *)(v63 + 24) & 0x2000000) != 0 )
      {
        *(_DWORD *)(v63 + 20) &= ~0x20u;
        a5 &= ~0x20u;
      }
      if ( (a5 & 0x20) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103356, 2625589);
        Status = -1072103356;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103356, 2625589);
        ExRaiseStatus(-1072103356);
      }
    }
    if ( !*v62 )
    {
      if ( a3 )
      {
        v64 = *(_QWORD *)(a3 + 512);
        if ( v64 )
        {
          if ( (*(_DWORD *)(v64 + 24) & 0x1000) != 0 )
          {
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
            {
              *(_DWORD *)(a1 + 4) |= 0x10000u;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2625606);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625606LL);
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL)) )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 136LL));
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 296LL) + 136LL), 1u);
            }
            v93 = 0;
            TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
          }
        }
      }
    }
  }
  if ( !v24 )
  {
    if ( a3 )
    {
      v65 = *(_QWORD **)(a3 + 512);
      if ( v65 )
      {
        if ( v75 && !a6 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          v82 = *(_QWORD *)(a3 + 512);
          v66 = (PVOID *)(v65 + 14);
          if ( v65[14] )
          {
            if ( v93 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(v65[8] + 136LL));
              v93 = 0;
            }
            if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104)) )
            {
              *(_DWORD *)(a1 + 396) |= 0x10000u;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2625659);
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2625659LL);
            }
            if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a3 + 196));
              v80 = a3;
              LOBYTE(v74) = 0;
              Status = NtfsFlushUserStream(a1, a3, 0LL, 0LL, v74);
              NtfsNormalizeAndCleanupTransaction(a1, &Status);
              if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
              {
                LOBYTE(v70) = 1;
                NtfsWriteFileSizes(a1, a3, 0, v70, 1, 1);
              }
              NtfsPurgeCacheSection(v69, a3, 0LL, 0, 0);
              _InterlockedDecrement((volatile signed __int32 *)(a3 + 196));
              v80 = 0LL;
              v27 = v77;
              v65 = (_QWORD *)v82;
            }
            LOBYTE(v68) = 1;
            NtfsDeleteInternalAttributeStream(v67, a3, v68);
          }
          if ( !v93 )
          {
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v65[8] + 136LL), 1u);
            v93 = 1;
          }
          if ( *v66 )
          {
            v71 = *(_DWORD **)(a3 + 272);
            if ( !v71[16] )
            {
              if ( (v71[17] & 1) != 0 )
                *(_WORD *)v71 = 0;
              else
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbNonpagedLookasideList, v71);
            }
            *(_QWORD *)(a3 + 272) = *(_QWORD *)*v66;
            ExFreeToNPagedLookasideList(&TxfDefaultReaderSectionLookasideList, *v66);
            *v66 = 0LL;
          }
          v72 = v65[7];
          if ( v72 )
          {
            _InterlockedOr((volatile signed __int32 *)(v72 + 8), 1u);
            v27 = v77;
            v65 = (_QWORD *)v82;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v65[8] + 136LL));
          v93 = 0;
        }
      }
    }
  }
LABEL_270:
  if ( v80 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v80 + 196));
    v27 = v77;
  }
  if ( *(_QWORD *)v86 )
  {
    TxfDereferenceTxfVscb(v86[0]);
  }
  else if ( v93 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
  }
  return (unsigned int)Status;
}
