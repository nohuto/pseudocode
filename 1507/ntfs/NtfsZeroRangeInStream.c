/*
 * XREFs of NtfsZeroRangeInStream @ 0x1C0161D00
 * Callers:
 *     NtfsZeroRange @ 0x1C018CE9C (NtfsZeroRange.c)
 *     TxfRedoZeroUserRange @ 0x1C01D4A3C (TxfRedoZeroUserRange.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C00049E8 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0014504 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeReservedClusters @ 0x1C001A1D8 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001ADB0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001ADE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsCacheCoherencyFlush @ 0x1C002059C (NtfsCacheCoherencyFlush.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentWritableVersion @ 0x1C0040788 (TxfCurrentWritableVersion.c)
 *     TxfLogPriorToWrite @ 0x1C00461E0 (TxfLogPriorToWrite.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D9F08 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00F2D2C (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     NtfsCheckForReservedClusters @ 0x1C01012BC (NtfsCheckForReservedClusters.c)
 *     NtfsCheckLocksInZeroRange @ 0x1C015BE2C (NtfsCheckLocksInZeroRange.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfLogRedoZeroData @ 0x1C01B0E00 (TxfLogRedoZeroData.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01C3E2C (TxfFlushUndoPriorToDiskWrite.c)
 */

__int64 __fastcall NtfsZeroRangeInStream(
        __int64 Context,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        char a6)
{
  LARGE_INTEGER *v6; // r13
  NTSTATUS v9; // esi
  __int64 v10; // r15
  LONGLONG v11; // r14
  __int64 v12; // rcx
  int v13; // r9d
  __int64 i; // rdx
  int v15; // edx
  int v16; // r8d
  __int16 v17; // ax
  __int64 v18; // rcx
  __int64 v19; // rax
  char v20; // r15
  __int64 QuadPart; // rax
  _FILE_OBJECT *v22; // r12
  NTSTATUS v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v26; // r15
  _IO_STATUS_BLOCK *v27; // r15
  __int64 v28; // r12
  __int64 v29; // rcx
  int v30; // ecx
  __int64 v31; // r15
  bool v32; // zf
  __int64 v33; // r9
  unsigned __int64 v34; // r14
  __int64 v35; // rax
  int v36; // r9d
  __int64 v37; // r9
  __int64 v38; // r9
  __int16 v39; // ax
  LARGE_INTEGER v40; // rdx
  signed __int64 v41; // r15
  PVOID MappedSystemVa; // rax
  int v43; // ecx
  signed __int64 v44; // r13
  __int64 v45; // r15
  __int64 v46; // rdx
  __int64 v47; // r13
  LONGLONG v48; // r12
  __int64 v49; // r12
  LONGLONG v50; // r8
  __int64 v51; // rax
  LONGLONG v52; // rcx
  LARGE_INTEGER v53; // rdx
  PVOID v54; // rax
  __int64 v55; // rcx
  PVOID v56; // rax
  __int64 v57; // r14
  __int64 v58; // r15
  __int64 v59; // rdx
  __int64 v60; // rcx
  LONGLONG v61; // rax
  __int64 v62; // rax
  unsigned __int64 v63; // rax
  LONGLONG v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 j; // rcx
  __int64 v69; // rdx
  __int64 k; // rcx
  __int64 v71; // rcx
  int v72; // eax
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-1C8h]
  PIO_STATUS_BLOCK IoStatusb; // [rsp+20h] [rbp-1C8h]
  PIO_STATUS_BLOCK IoStatusa; // [rsp+20h] [rbp-1C8h]
  char v77; // [rsp+50h] [rbp-198h]
  char v78; // [rsp+51h] [rbp-197h]
  NTSTATUS v79; // [rsp+54h] [rbp-194h] BYREF
  char v80; // [rsp+58h] [rbp-190h]
  LARGE_INTEGER FileOffset; // [rsp+60h] [rbp-188h] BYREF
  __int64 v82; // [rsp+68h] [rbp-180h] BYREF
  char v83; // [rsp+70h] [rbp-178h]
  char v84; // [rsp+71h] [rbp-177h]
  PMDL MdlChain; // [rsp+78h] [rbp-170h] BYREF
  __int64 v86; // [rsp+80h] [rbp-168h]
  __int64 v87; // [rsp+88h] [rbp-160h]
  __int64 v88; // [rsp+90h] [rbp-158h] BYREF
  __int64 v89; // [rsp+98h] [rbp-150h]
  PVOID v90; // [rsp+A0h] [rbp-148h]
  __int64 v91; // [rsp+A8h] [rbp-140h]
  int v92; // [rsp+B0h] [rbp-138h]
  int v93; // [rsp+B4h] [rbp-134h]
  LARGE_INTEGER v94; // [rsp+B8h] [rbp-130h] BYREF
  __int64 v95; // [rsp+C0h] [rbp-128h]
  _IO_STATUS_BLOCK *v96; // [rsp+C8h] [rbp-120h]
  __int64 v97; // [rsp+D0h] [rbp-118h]
  int v98; // [rsp+D8h] [rbp-110h]
  _IO_STATUS_BLOCK v99; // [rsp+E0h] [rbp-108h] BYREF
  LONGLONG v100[2]; // [rsp+F0h] [rbp-F8h] BYREF
  __int64 v101[12]; // [rsp+100h] [rbp-E8h] BYREF
  char v102[136]; // [rsp+160h] [rbp-88h] BYREF

  v6 = a4;
  v9 = 0;
  v79 = 0;
  v77 = 0;
  v78 = 0;
  v87 = -1LL;
  MdlChain = 0LL;
  v80 = 0;
  v84 = 0;
  v10 = 0LL;
  v89 = 0LL;
  v11 = v82;
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(Context);
    if ( *(_QWORD *)(a3 + 16) )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v92 = i;
        if ( (unsigned int)i >= 2 )
          break;
        if ( *(_QWORD *)(Context + 8 * i + 40) == *(_QWORD *)(a3 + 168) )
          goto LABEL_9;
      }
      NtfsAcquirePagingResourceExclusive(v12, a3, 1u);
      NtfsLockFsRtlHeader(Context, a3);
      v78 = 1;
    }
    else
    {
      NtfsAcquireExclusiveScbEx(Context, a3);
      v77 = 1;
    }
LABEL_9:
    v15 = *(_DWORD *)(a3 + 496);
    if ( (v15 & 0x40) != 0 )
    {
      v9 = -1073741533;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_13:
        v79 = v9;
        goto LABEL_237;
      }
      v16 = 211922;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v16);
      goto LABEL_13;
    }
    if ( (v15 & 0x10000) != 0 )
    {
      v9 = -1073741202;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_13;
      v16 = 211927;
      goto LABEL_12;
    }
    if ( (a6 & 1) != 0 )
    {
      v17 = *(_WORD *)(a3 + 444);
      v12 = 0x8000LL;
      if ( v17 >= 0 )
      {
        LOBYTE(v12) = (_BYTE)v17 != 0;
        if ( (_BYTE)v17 == 0 || (v15 & 0x40000) != 0 )
        {
          v9 = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_13;
          v16 = 211942;
          goto LABEL_12;
        }
      }
    }
    v18 = a2;
    if ( a2 )
    {
      if ( !v84 && (*(_DWORD *)(Context + 396) & 0x80008) == 0 )
      {
        v19 = *(_QWORD *)(a2 + 32);
        if ( v19 )
        {
          if ( *(_QWORD *)(v19 + 80) )
          {
            v20 = 0;
            if ( !v77 )
            {
              NtfsAcquireExclusiveScbEx(Context, a3);
              v77 = 1;
              v20 = 1;
              v18 = a2;
            }
            v9 = TxfSetupTransactionContextFromCcb((LARGE_INTEGER *)Context, v18, 1, 0, (__int64)IoStatus);
            v79 = v9;
            if ( v9 < 0 )
              goto LABEL_237;
            v89 = *(_QWORD *)(Context + 360);
            v84 = 1;
            if ( *(_DWORD *)(Context + 20) )
              NtfsCheckpointCurrentTransaction(Context);
            if ( v20 )
            {
              NtfsReleaseFcb(Context, *(_QWORD *)(a3 + 168));
              v77 = 0;
            }
            v10 = v89;
          }
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(Context, a3, 0LL, v13);
    QuadPart = v6->QuadPart;
    v12 = *(_QWORD *)(a3 + 32);
    if ( v6->QuadPart >= v12 || QuadPart >= a5 )
      goto LABEL_221;
    v83 = 0;
    if ( (a6 & 1) != 0 )
      goto LABEL_99;
    v22 = (_FILE_OBJECT *)a2;
    if ( a2 )
    {
      v11 = a5 - QuadPart;
      v82 = a5 - QuadPart;
      if ( a5 > v12 )
      {
        v11 = v12 - QuadPart;
        v82 = v12 - QuadPart;
      }
      if ( v11 > 0x40000000 )
        v11 = 0x40000000LL;
      v82 = v11;
      v23 = NtfsCheckLocksInZeroRange((PVOID)Context, *(PIRP *)(Context + 72), a3, a2, v6, v11);
      v9 = v23;
      v79 = v23;
      if ( v23 )
      {
        if ( v23 != 264 )
          goto LABEL_237;
      }
    }
    NtfsPostUsnChangeWithOverrideOption(Context, a3, 1, 0, v6->QuadPart, v11, 0LL);
    NtfsReleaseExclusiveFcbList(Context);
    if ( a2 )
      *(_DWORD *)(a2 + 80) |= 0x1000u;
    if ( v10 )
    {
      v25 = v6->QuadPart;
      v26 = *(_QWORD *)(a3 + 32);
      if ( v6->QuadPart < v26 )
      {
        v95 = 0LL;
        if ( a5 <= v26 )
          v26 = a5;
        v27 = (_IO_STATUS_BLOCK *)(v26 - v25);
        v96 = v27;
        v28 = TxfCurrentWritableVersion(*(_QWORD *)(a3 + 512), 0, 1);
        v95 = v28;
        v30 = 0;
        if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
        {
          v29 = *(_QWORD *)(a3 + 512);
          if ( v29 )
          {
            if ( (*(_DWORD *)(v29 + 24) & 0x800) != 0 )
              v30 = 1;
          }
        }
        IoStatusb = v27;
        v31 = a2;
        v9 = TxfLogPriorToWrite(
               Context,
               a2,
               v28,
               v6->QuadPart,
               (__int64)IoStatusb,
               0LL,
               v30,
               *(_WORD *)(a3 + 444) & 0x80FF);
        v79 = v9;
        if ( v28 )
          TxfDereferenceTxfVscb(v28);
        v32 = v9 == 0;
        if ( v9 < 0 )
          goto LABEL_222;
        v22 = (_FILE_OBJECT *)a2;
        if ( (*(_BYTE *)(a2 + 80) & 0x10) != 0
          || (*(_WORD *)(a3 + 444) & 0x80FF) != 0
          || (*(_BYTE *)(a3 + 184) & 8) != 0 )
        {
          TxfFlushUndoPriorToDiskWrite(Context, a2, v6->QuadPart, (unsigned int)(a5 - v6->LowPart));
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 184) & 8) != 0 )
    {
      v33 = v6->QuadPart;
      v34 = a5 - v6->QuadPart;
      v82 = v34;
      v35 = *(_QWORD *)(a3 + 32);
      if ( a5 > v35 )
      {
        v34 = v35 - v33;
        v82 = v35 - v33;
      }
      if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        goto LABEL_72;
      v9 = NtfsCacheCoherencyFlush(Context, v24, a3, v33, v34, 1, 0);
      v79 = v9;
      if ( v9 == -1073740747 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 212187);
        v9 = -1073741797;
        v79 = -1073741797;
        v34 = v82;
      }
      if ( v9 >= 0 )
      {
LABEL_72:
        if ( !v77 )
        {
          NtfsPurgeFileRecordCache(Context);
          NtfsAcquireExclusiveScbEx(Context, a3);
          v77 = 1;
        }
        memset(v101, 0, 0x58uLL);
        v80 = 1;
        if ( !NtfsLookupInFileRecord(
                Context,
                *(_QWORD *)(a3 + 168),
                (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                *(_DWORD *)(a3 + 240),
                (PCUNICODE_STRING)(a3 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v101)
          && (*(_DWORD *)(a3 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(Context, 2, 212216, v36, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
          NtfsAttachRepairInfoPriv(Context, 512, 0LL, (_LIST_ENTRY *)0xA900033CF8LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, -1073741566, 212216);
          NtfsRaiseStatusInternal(Context, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 212216LL);
        }
        LODWORD(IoStatusa) = v34;
        NtfsChangeAttributeValue(Context, *(_QWORD *)(a3 + 168), v6->LowPart, 0LL, (SIZE_T)IoStatusa, 0, 1, 0, 0, v101);
        if ( v89 && (*(_DWORD *)(v89 + 16) & 0x9000000) != 0 )
        {
          TxfLogRedoZeroData(Context, v89, a3, (_DWORD)v6, (__int64)&v82);
          v34 = v82;
        }
        NtfsCheckpointCurrentTransaction(Context);
        v6->QuadPart += v34;
        goto LABEL_221;
      }
      goto LABEL_237;
    }
    if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v79 = NtfsFlushUserStream(Context, a3, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(Context, &v79);
      v9 = v79;
    }
    v37 = v87;
    if ( v87 == -1 )
    {
      v38 = *(_QWORD *)(a3 + 40);
      if ( v6->QuadPart > v38 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          v9 = NtfsCacheCoherencyFlush(Context, v24, a3, v38, v6->QuadPart - v38, 1, 0);
          v79 = v9;
          if ( v9 == -1073740747 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 212287);
            v9 = -1073741797;
            v79 = -1073741797;
            v11 = v82;
          }
          if ( v9 < 0 )
            goto LABEL_237;
        }
        if ( v6->QuadPart > *(_QWORD *)(a3 + 40) )
        {
          NtfsInitializeIoContext(Context, (__int64)v102, 0);
          *(_DWORD *)(*(_QWORD *)(Context + 104) + 4LL) |= 2u;
          if ( !NtfsZeroData(Context, a3, v22, *(_QWORD *)(a3 + 40), v6->QuadPart - *(_QWORD *)(a3 + 40)) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, -1073741608, 212330);
            NtfsRaiseStatusInternal(Context, -1073741608, 0, 0, 212330LL);
          }
          *(_DWORD *)(*(_QWORD *)(Context + 104) + 4LL) &= ~2u;
          NtfsFreeIoContext(Context);
        }
      }
LABEL_99:
      v37 = v87;
    }
    v39 = *(_WORD *)(a3 + 444);
    if ( v39 >= 0 && ((_BYTE)v39 == 0 || (*(_DWORD *)(a3 + 496) & 0x40000) != 0) )
    {
      v40 = *v6;
      FileOffset = v40;
      v41 = (v40.QuadPart + 0x40000) & 0xFFFFFFFFFFFC0000uLL;
      v86 = v41;
      if ( v41 > *(_QWORD *)(a3 + 32) )
        v41 = *(_QWORD *)(a3 + 32);
      v86 = v41;
      if ( v41 > a5 )
        v41 = a5;
      v86 = v41;
      v11 = v41 - v40.QuadPart;
      v82 = v41 - v40.QuadPart;
      if ( v40.QuadPart == v37 && v11 > 4096 )
      {
        v11 = 4096LL;
        v82 = 4096LL;
        v41 = v40.QuadPart + 4096;
        v86 = v40.QuadPart + 4096;
      }
      if ( v11 )
      {
        if ( FileOffset.QuadPart < *(_QWORD *)(a3 + 40) )
        {
          if ( !*(_QWORD *)(a3 + 264) )
            NtfsCreateInternalAttributeStream(Context, a3, 0, 0, (__int64)L"(*", 0LL);
          MdlChain = 0LL;
          CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, v11, &MdlChain, &v99);
          if ( (MdlChain->MdlFlags & 5) != 0 )
            MappedSystemVa = MdlChain->MappedSystemVa;
          else
            MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
          v90 = MappedSystemVa;
          if ( !MappedSystemVa )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(Context, -1073741670, 212851);
            NtfsRaiseStatusInternal(Context, -1073741670, 0, 0, 212851LL);
          }
          memset(MappedSystemVa, 0, (unsigned int)v11);
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, MdlChain);
        }
        if ( v41 < a5 )
          v83 = 1;
      }
      goto LABEL_199;
    }
    v93 = 1 << *(_BYTE *)(a3 + 446);
    v98 = v93;
    v43 = *(_DWORD *)(a3 + 436);
    v44 = a4->QuadPart & ~(unsigned __int64)(unsigned int)(v43 - 1);
    FileOffset.QuadPart = v44;
    v45 = a5;
    v86 = a5;
    v46 = *(_QWORD *)(a3 + 32);
    if ( a5 >= v46 )
    {
      v45 = -v43 & (unsigned __int64)(v46 + v43 - 1);
      v86 = v45;
    }
    v47 = v44 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
    v97 = v47;
    v48 = v47;
    v91 = v47;
    while ( !NtfsLookupAllocation(Context, a3, v48, v100, &v88) )
    {
      v48 += v88;
      v91 = v48;
      v12 = (unsigned int)*(char *)(*(_QWORD *)(a3 + 176) + 472LL);
      if ( v48 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL) >= v45 )
      {
        v48 = v45 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
        v91 = v48;
        break;
      }
    }
    v49 = -v93 & (unsigned __int64)v48;
    v91 = v49;
    if ( v49 != v47 )
    {
      v12 = v49 - v47;
      v88 = v49 - v47;
      if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
      {
        NtfsCheckForReservedClusters(a3, v47, &v88);
        v12 = v88;
      }
      v47 += v12;
      v97 = v47;
    }
    LOBYTE(v12) = *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
    FileOffset.QuadPart = v47 << v12;
    if ( v47 << v12 >= v45 )
      break;
    v50 = a4->QuadPart;
    if ( FileOffset.QuadPart >= a4->QuadPart )
    {
      v55 = *(unsigned int *)(a3 + 436);
      if ( v55 + FileOffset.QuadPart <= v45 )
      {
        v57 = v45 - FileOffset.QuadPart;
        v82 = v45 - FileOffset.QuadPart;
        if ( v45 - FileOffset.QuadPart > 0x40000000 )
          v57 = 0x40000000LL;
        v11 = -(int)v55 & (unsigned __int64)v57;
        v82 = v11;
        v58 = v87;
        if ( v50 == v87 && v11 > v55 )
        {
          v11 = v55;
          v82 = v55;
          v86 = FileOffset.QuadPart + v55;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) )
        {
          if ( (a6 & 1) == 0 && !NtfsPurgeCacheSection(v55, a3, &FileOffset, v11, 0) )
          {
            v9 = NtfsCacheCoherencyFlush(Context, v59, a3, FileOffset.QuadPart, v11, 1, 0);
            v79 = v9;
            if ( v9 == -1073740747 )
            {
              v61 = *(unsigned int *)(a3 + 436);
              if ( v11 > v61 )
              {
                v11 = (unsigned int)v61;
                v82 = *(unsigned int *)(a3 + 436);
                v60 = v61 + FileOffset.QuadPart;
                v86 = v61 + FileOffset.QuadPart;
              }
              if ( !NtfsPurgeCacheSection(v60, a3, &FileOffset, v11, 0) )
              {
                if ( a4->QuadPart == v58 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, -1073741797, 212689);
                  v9 = -1073741797;
                  goto LABEL_13;
                }
                v11 = 0LL;
                v82 = 0LL;
              }
            }
          }
        }
        if ( v11 )
        {
          if ( !v77 )
          {
            NtfsPurgeFileRecordCache(Context);
            NtfsAcquireExclusiveScbEx(Context, a3);
            v77 = 1;
          }
          v62 = v11 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
          v88 = v62 + v47 - 1;
          if ( v49 <= v88 )
          {
            NtfsDeleteAllocation(Context, (_FILE_OBJECT *)a2, (struct _CC_FILE_SIZES *)a3, v49, v62 + v47 - 1, 1, 1);
            if ( *(_BYTE *)(a3 + 444) )
            {
              v63 = v88 << *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
              if ( *(_QWORD *)(a3 + 448) < v63 )
                *(_QWORD *)(a3 + 448) = v63;
            }
          }
          NtfsFreeReservedClusters(Context, a3, FileOffset.QuadPart, v11, 1);
        }
      }
      else if ( (a6 & 1) == 0 )
      {
        if ( !NtfsReserveClusters(Context, a3, FileOffset.QuadPart, v55, 0) )
        {
          v9 = -1073741697;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_13;
          v16 = 212548;
          goto LABEL_12;
        }
        v11 = (unsigned int)v45 & (*(_DWORD *)(a3 + 436) - 1);
        v82 = v11;
        if ( !*(_QWORD *)(a3 + 264) )
          NtfsCreateInternalAttributeStream(Context, a3, 0, 0, (__int64)L"(*", 0LL);
        MdlChain = 0LL;
        CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, v11, &MdlChain, &v99);
        if ( (MdlChain->MdlFlags & 5) != 0 )
          v56 = MdlChain->MappedSystemVa;
        else
          v56 = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        v90 = v56;
        if ( !v56 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, -1073741670, 212588);
          NtfsRaiseStatusInternal(Context, -1073741670, 0, 0, 212588LL);
        }
        memset(v56, 0, (unsigned int)v11);
        if ( MdlChain )
          CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &FileOffset, MdlChain);
      }
      v6 = a4;
    }
    else
    {
      if ( (a6 & 1) != 0 )
      {
        v6 = a4;
      }
      else
      {
        if ( !NtfsReserveClusters(Context, a3, FileOffset.QuadPart, *(_DWORD *)(a3 + 436), 0) )
        {
          v9 = -1073741697;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_13;
          v16 = 212463;
          goto LABEL_12;
        }
        v51 = *(unsigned int *)(a3 + 436);
        v6 = a4;
        v52 = a4->QuadPart;
        v53 = FileOffset;
        v11 = FileOffset.QuadPart + v51 - a4->QuadPart;
        v82 = v11;
        if ( FileOffset.QuadPart + v51 > v45 )
        {
          v11 = v45 - v52;
          v82 = v45 - v52;
        }
        if ( !*(_QWORD *)(a3 + 264) )
        {
          NtfsCreateInternalAttributeStream(Context, a3, 0, 0, (__int64)L"&(", 0LL);
          v53 = FileOffset;
        }
        v94.QuadPart = v53.QuadPart + (a4->LowPart & (*(_DWORD *)(a3 + 436) - 1));
        MdlChain = 0LL;
        CcPrepareMdlWrite(*(PFILE_OBJECT *)(a3 + 264), &v94, v11, &MdlChain, &v99);
        if ( (MdlChain->MdlFlags & 5) != 0 )
          v54 = MdlChain->MappedSystemVa;
        else
          v54 = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        v90 = v54;
        if ( !v54 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(Context, -1073741670, 212510);
          NtfsRaiseStatusInternal(Context, -1073741670, 0, 0, 212510LL);
        }
        memset(v54, 0, (unsigned int)v11);
        if ( MdlChain )
          CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), &v94, MdlChain);
      }
      FileOffset.QuadPart += v6->LowPart & (*(_DWORD *)(a3 + 436) - 1);
    }
LABEL_199:
    v64 = *(_QWORD *)(a3 + 40);
    if ( v11 + FileOffset.QuadPart > v64 && v6->QuadPart < v64 )
    {
      FsRtlAcquireHeaderMutex(a3 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 212885);
      v65 = v82 + FileOffset.QuadPart;
      *(_QWORD *)(a3 + 40) = v82 + FileOffset.QuadPart;
      if ( v65 > *(_QWORD *)(a3 + 32) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 212888);
        *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
      }
      _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
      FsRtlReleaseHeaderMutex(a3 + 104);
      v9 = v79;
      v11 = v82;
    }
    v10 = v89;
    if ( v89 && (*(_DWORD *)(v89 + 16) & 0x9000000) != 0 && (a6 & 1) == 0 )
    {
      TxfLogRedoZeroData(Context, v89, a3, (unsigned int)&FileOffset, (__int64)&v82);
      v11 = v82;
    }
    NtfsCheckpointCurrentTransaction(Context);
    v87 = v6->QuadPart;
    if ( v11 )
      v6->QuadPart = FileOffset.QuadPart + v11;
    if ( v78 )
    {
      NtfsUnlockFsRtlHeader(Context, a3);
      NtfsReleasePagingResourcePriv(v66, a3);
      v78 = 0;
    }
    if ( v77 )
    {
      NtfsReleaseFcb(Context, *(_QWORD *)(a3 + 168));
      v77 = 0;
    }
    if ( a2 && v83 )
      CcCanIWrite((PFILE_OBJECT)a2, 0x40000u, 1u, 0);
  }
  a4->QuadPart = v45;
LABEL_221:
  v31 = a2;
  v32 = v9 == 0;
LABEL_222:
  if ( v32 && v31 && (*(_DWORD *)(v31 + 80) & 0x18) != 0 )
  {
    if ( (a6 & 1) == 0 )
    {
      if ( *(_DWORD *)(a3 + 192) != *(_DWORD *)(a3 + 188) || *(_BYTE *)(a3 + 444) )
      {
        v79 = NtfsFlushUserStream(Context, a3, 0LL, 0, 0);
        NtfsNormalizeAndCleanupTransaction(Context, &v79);
        if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 )
        {
          if ( !v77 )
          {
            NtfsPurgeFileRecordCache(Context);
            NtfsAcquireExclusiveScbEx(Context, a3);
            v77 = 1;
          }
          NtfsWriteFileSizes(Context, a3, 0LL, 1, 1, 0);
          NtfsCheckpointCurrentTransaction(Context);
        }
        v9 = v79;
      }
      else
      {
        if ( !v77 )
        {
          NtfsPurgeFileRecordCache(Context);
          NtfsAcquireExclusiveScbEx(Context, a3);
          v77 = 1;
        }
        NtfsFlushAndPurgeScb(Context, a3);
      }
    }
    LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 216LL), NtfsLargeMax, 0, 0LL);
  }
LABEL_237:
  if ( v9 == 259 )
  {
    if ( v78 )
      NtfsReleasePagingResourcePriv(v12, a3);
  }
  else
  {
    if ( v78 )
    {
      if ( *(_DWORD *)(Context + 20) || (NtfsUnlockFsRtlHeader(Context, a3), *(_DWORD *)(Context + 20)) )
      {
        for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
        {
          v69 = *(_QWORD *)(Context + 8 * j + 40);
          if ( !v69 || v69 == *(_QWORD *)(a3 + 168) )
          {
            *(_QWORD *)(Context + 8 * j + 40) = *(_QWORD *)(a3 + 168);
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v67, *(_QWORD *)(a3 + 168));
        for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
        {
          if ( *(_QWORD *)(Context + 8 * k + 40) == *(_QWORD *)(a3 + 168) )
            *(_QWORD *)(Context + 8 * k + 40) = 0LL;
        }
      }
    }
    if ( v77 )
      NtfsReleaseFcb(Context, *(_QWORD *)(a3 + 168));
    v71 = *(_QWORD *)(Context + 104);
    v72 = *(_DWORD *)(v71 + 4);
    if ( (v72 & 2) != 0 )
      *(_DWORD *)(v71 + 4) = v72 & 0xFFFFFFFD;
    NtfsFreeIoContext(Context);
  }
  if ( v80 )
    NtfsCleanupAttributeContext(v12, v101);
  return (unsigned int)v9;
}
