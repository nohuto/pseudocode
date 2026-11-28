/*
 * XREFs of TxfOpenFileProcessing @ 0x14018E6B0
 * Callers:
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsOpenNewAttr @ 0x140163120 (NtfsOpenNewAttr.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     TxfFlushStreamForOpenProcessing @ 0x14001223C (TxfFlushStreamForOpenProcessing.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x140033F80 (TxfLogCurrentAttrSizesUndo.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfParkRequest @ 0x1400B8D78 (TxfParkRequest.c)
 *     TxfDereferenceTxfVscb @ 0x140126A48 (TxfDereferenceTxfVscb.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     TxfCreateTxfFcb @ 0x1401601E0 (TxfCreateTxfFcb.c)
 *     TxfSetUpNtfsPtrs @ 0x140160530 (TxfSetUpNtfsPtrs.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsFreeFcbUsnRecord @ 0x14018D670 (NtfsFreeFcbUsnRecord.c)
 *     TxfTransAddTxfFcbToPendingList @ 0x14018D78C (TxfTransAddTxfFcbToPendingList.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfSavepointProcessing @ 0x14018DA10 (TxfSavepointProcessing.c)
 *     TxfCreateTxfVscb @ 0x14018DE54 (TxfCreateTxfVscb.c)
 *     TxfCreateTxfFo @ 0x14018E114 (TxfCreateTxfFo.c)
 *     NtfsUpgradeFileSecurity @ 0x14018E338 (NtfsUpgradeFileSecurity.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x14019115C (TxfPostTransactionRelatedWorkItem.c)
 *     TxfDeleteTxfVscb @ 0x1401918CC (TxfDeleteTxfVscb.c)
 *     TxfLogFcbInfoRecord @ 0x1401968FC (TxfLogFcbInfoRecord.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x140291218 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

__int64 TxfOpenFileProcessing(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int a5, int a6, __int64 a7, ...)
{
  __int64 v9; // r14
  unsigned __int8 v10; // si
  int v11; // ecx
  bool v12; // r8
  __int64 v13; // rdi
  __int64 v14; // r10
  __int64 v15; // r15
  int v16; // r9d
  _QWORD *v17; // r13
  __int64 v18; // rax
  __int64 v19; // r13
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r14
  unsigned int v23; // r14d
  volatile signed __int32 *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // rdx
  char v29; // al
  __int64 v30; // r8
  int v31; // ecx
  __int64 v32; // rdx
  __int64 v33; // rdi
  __int64 v34; // rsi
  __int64 v35; // rax
  __int64 v36; // rax
  _DWORD *v37; // rcx
  _QWORD *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  int v41; // eax
  _DWORD *v42; // r8
  _QWORD *i; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rdx
  unsigned int v48; // ecx
  unsigned int v49; // edx
  unsigned int v50; // eax
  int v51; // esi
  __int64 v52; // rcx
  char v53; // al
  int v54; // eax
  __int64 v55; // rbx
  _QWORD *v56; // rbx
  _DWORD *v57; // rdi
  _QWORD *v58; // rax
  __int64 v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // r15
  _DWORD *v62; // rdx
  __int64 v63; // rax
  volatile signed __int32 *v64; // rax
  __int64 v65; // r8
  volatile signed __int32 *v66; // rdx
  __int64 v67; // rcx
  signed __int32 v68; // ecx
  unsigned __int16 v69; // r10
  __int64 v70; // rsi
  __int64 v71; // r8
  _DWORD *TxfFo; // rax
  _DWORD *v73; // rax
  int v74; // ecx
  _QWORD *v75; // rax
  _DWORD *v76; // rdx
  PVOID v77; // rax
  volatile signed __int32 *v78; // rbx
  __int64 v80; // rdi
  volatile signed __int32 *v81; // r15
  NTSTATUS v82; // [rsp+50h] [rbp-C8h]
  NTSTATUS v83; // [rsp+54h] [rbp-C4h] BYREF
  _DWORD *v84; // [rsp+58h] [rbp-C0h]
  volatile signed __int32 *v85; // [rsp+60h] [rbp-B8h]
  signed __int32 v86; // [rsp+68h] [rbp-B0h] BYREF
  char v87; // [rsp+6Ch] [rbp-ACh]
  __int64 v88; // [rsp+70h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+78h] [rbp-A0h]
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-98h] BYREF
  _DWORD *v91; // [rsp+90h] [rbp-88h]
  int v92; // [rsp+98h] [rbp-80h]
  __int64 v93; // [rsp+A0h] [rbp-78h]
  volatile signed __int32 *v94; // [rsp+A8h] [rbp-70h]
  __int64 v95; // [rsp+B0h] [rbp-68h]
  volatile signed __int32 *v96; // [rsp+B8h] [rbp-60h]
  _DWORD *v97; // [rsp+C0h] [rbp-58h]
  __int64 v98; // [rsp+C8h] [rbp-50h]
  bool v99; // [rsp+120h] [rbp+8h]
  __int64 v100; // [rsp+128h] [rbp+10h] BYREF
  _QWORD *v101; // [rsp+138h] [rbp+20h]
  __int64 v102; // [rsp+158h] [rbp+40h] BYREF
  va_list va; // [rsp+158h] [rbp+40h]
  _QWORD *v104; // [rsp+160h] [rbp+48h]
  va_list va1; // [rsp+168h] [rbp+50h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v102 = va_arg(va1, _QWORD);
  v104 = va_arg(va1, _QWORD *);
  v101 = a4;
  v100 = a2;
  v9 = v102;
  v10 = 0;
  LOBYTE(v102) = 0;
  v11 = *(_DWORD *)(a1 + 436);
  v12 = (a5 & 0x10D0116) != 0 || (v11 & 6) != 0;
  v99 = v12;
  v13 = 0LL;
  v93 = 0LL;
  v14 = *(_QWORD *)(a2 + 320);
  v84 = (_DWORD *)v14;
  v82 = 0;
  v86 = 0;
  v88 = 0LL;
  Entry = 0LL;
  v96 = 0LL;
  LODWORD(v91) = *(_DWORD *)(a1 + 28);
  if ( v9 )
    v15 = *(_QWORD *)(v9 + 176);
  else
    v15 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL);
  v16 = *(_DWORD *)(v14 + 136);
  if ( (v11 & 0x100000) == 0 && (v16 & 0x4000) != 0 && ((v16 & 0x80000) == 0 || (*(_DWORD *)(a2 + 4) & 0x40000) != 0) )
    TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 1280LL, 0LL);
  if ( v9 )
  {
    v17 = (_QWORD *)(a1 + 400);
    v18 = *(_QWORD *)(a1 + 400);
    if ( !v18 || v12 && !*(_QWORD *)(v18 + 240) )
    {
      v24 = *(volatile signed __int32 **)(a2 + 320);
      v85 = v24;
      if ( _InterlockedCompareExchange(v24 + 33, 4, 4) != 2 && *(_QWORD *)(v9 + 184) )
      {
        v30 = *(_QWORD *)(a2 + 96);
        if ( (*(_DWORD *)(v30 + 4) & 0x2000000) == 0 )
        {
          if ( (*(_DWORD *)(v30 + 24) & 0x100000) == 0 )
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x280A49u);
              a2 = v100;
            }
            NtfsRaiseStatusInternal(a1, 3222863877LL, (__int64 *)(a2 + 8), a2, 2624073LL);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x280A45u);
            a2 = v100;
          }
          NtfsRaiseStatusInternal(a1, 3221225659LL, (__int64 *)(a2 + 8), a2, 2624069LL);
        }
        ObDereferenceObjectDeferDelete(*(PVOID *)(v9 + 184));
        *(_QWORD *)(v9 + 184) = 0LL;
        v12 = v99;
        v24 = v85;
      }
      v25 = *(_QWORD *)(v9 + 184);
      if ( v25 )
      {
        v92 = 0;
        if ( !*v17 )
        {
          v26 = TxfTransMgrSearchAddTrans(v24, 0LL, v25, (32 * v12) | 0x12u, a1, v17);
          v27 = v26;
          v83 = v26;
          v92 = v26;
          if ( v26 == 29 )
          {
            TxfPostTransactionRelatedWorkItem(a1, 256, *v17, 0, 0);
            ExRaiseStatus(-1073741608);
          }
          if ( v26 == 30 )
          {
            TxfPostTransactionRelatedWorkItem(a1, 1024, *v17, 0, 0);
            ExRaiseStatus(-1073741608);
          }
          if ( v26 < 0 )
          {
            if ( (*(_DWORD *)(a1 + 436) & 0x100) != 0 && v26 != -1072037844 )
            {
              if ( NtfsStatusDebugFlags )
              {
                v83 = -1072103421;
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x310793u);
                v27 = -1072103421;
              }
              else
              {
                v27 = -1072103421;
                v83 = -1072103421;
              }
              v92 = -1072103421;
            }
            *v17 = 0LL;
            if ( NtfsStatusDebugFlags
              && v27
              && v27 != 294
              && v27 - 298 > 1
              && v27 < 0xFFFFFFED
              && v27 != -1073741608
              && v27 != -1073741802
              && v27 != -1073741807
              && v27 + 2147483643 > 1
              && v27 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v27, 0x310798u);
              v27 = v83;
            }
            NtfsRaiseStatusInternal(a1, v27, 0LL, 0LL, 3213208LL);
          }
        }
      }
    }
  }
  v19 = *(_QWORD *)(a1 + 400);
  if ( !v19 )
    goto LABEL_8;
  v31 = *(_DWORD *)(v100 + 8);
  if ( v31 != 5 && *(_DWORD *)(*(_QWORD *)(v100 + 320) + 88LL) != v31 )
  {
    v32 = (__int64)v84;
    goto LABEL_69;
  }
  v32 = (__int64)v84;
  if ( v84 == *(_DWORD **)(*((_QWORD *)v84 + 2) + 6248LL) || !v99 || a6 )
  {
LABEL_69:
    if ( a3 )
    {
      if ( !*(_QWORD *)(a3 + 528) )
        TxfSetUpNtfsPtrs(a3, 0LL, 0);
      v33 = v100;
    }
    else
    {
      v33 = v100;
      if ( !*(_QWORD *)(v100 + 328) )
        *(_QWORD *)(v33 + 328) = TxfCreateTxfFcb(
                                   *(_QWORD *)(v100 + 96),
                                   v32,
                                   (_QWORD *)(v100 + 8),
                                   *(_WORD *)(v100 + 4) & 0x400,
                                   0,
                                   0);
    }
    v13 = *(_QWORD *)(v33 + 328);
    v93 = v13;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
    LOBYTE(v102) = 1;
    if ( a6 && v19 != *(_QWORD *)(v13 + 24) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
      v10 = 0;
      LOBYTE(v102) = 0;
      goto LABEL_8;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
    v10 = 0;
    LOBYTE(v102) = 0;
    v82 = NtfsUpgradeFileSecurity(a1, v100, 0LL);
    v83 = v82;
    if ( v82 )
      goto LABEL_19;
    if ( (_DWORD)v91 != *(_DWORD *)(a1 + 28) )
      NtfsCheckpointCurrentTransaction(a1);
    v34 = v100;
    v13 = *(_QWORD *)(v100 + 328);
    v93 = v13;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v13 + 136), 1u);
    LOBYTE(v102) = 1;
    if ( (v99 || (v35 = *(_QWORD *)(v13 + 24)) != 0 && v35 == v19) && (*(_DWORD *)(a1 + 436) & 2) == 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
      LOBYTE(v102) = 0;
      TxfPrepareFileForTxfLogging(a1, *(PERESOURCE *)(a1 + 400), v34, v101, v9, 1, 0, (_DWORD)v91 != 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
      LOBYTE(v102) = 0;
    }
    if ( v9
      && v99
      && v104
      && (*(_DWORD *)(v15 + 16) & 0x1000) != 0
      && v101
      && a3
      && (!*(_WORD *)(a3 + 264) || *(_DWORD *)(a3 + 256) != 128) )
    {
      v51 = TxfPrepareFileForPotentialTxLinkDelete(a1);
      v82 = v51;
      v83 = v51;
      if ( v51 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v51 < 0xFFFFFFED
          && v51 != -1073741802
          && v51 != -1073741807
          && (unsigned int)(v51 + 2147483643) > 1
          && v51 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v51, 0x280BDCu);
        }
        ExRaiseStatus(v51);
      }
      *(_DWORD *)(v9 + 192) |= 1u;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
    v10 = 1;
    LOBYTE(v102) = 1;
    if ( v99 )
    {
      v40 = v100;
      if ( *(_DWORD *)(v100 + 284) )
      {
        if ( v100 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v100 + 96) + 32LL) + 184LL) )
        {
          v60 = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 96LL);
          if ( !v60 || v100 != *(_QWORD *)(v60 + 184) )
            NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2624515LL);
        }
      }
      v41 = *(_DWORD *)(v13 + 4);
      if ( (v41 & 1) != 0 )
      {
        if ( (a5 & 6) != 0 )
          *(_DWORD *)(v13 + 4) = v41 | 0x4000000;
        if ( (*(_DWORD *)(v40 + 4) & 0x1800000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(v19 + 16), 4u);
      }
      else
      {
        if ( !*(_BYTE *)v15 && (a3 && *(_DWORD *)(a3 + 256) == 128 || (*(_DWORD *)(v100 + 176) & 0x10000000) == 0) )
        {
          v52 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
          if ( (*(_DWORD *)(v52 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v52 + 20) &= ~0x20u;
            v53 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v53 = a5;
          }
          if ( (v53 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280C23u);
            v83 = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280C23u);
            ExRaiseStatus(-1072103356);
          }
        }
        v42 = 0LL;
        while ( 1 )
        {
          for ( i = v42 ? (_QWORD *)*((_QWORD *)v42 + 21) : *(_QWORD **)(v40 + 64);
                i != (_QWORD *)(v40 + 64);
                i = (_QWORD *)*i )
          {
            v42 = i - 21;
            v84 = i - 21;
            v44 = i[45];
            if ( !v44 || (*(_DWORD *)(v44 + 24) & 6) == 0 )
              goto LABEL_114;
          }
          v42 = 0LL;
          v84 = 0LL;
LABEL_114:
          if ( !v42 )
            break;
          v54 = v42[64];
          if ( v54 == 128 && *(_WORD *)v42 == 1797
            || v54 == 160
            && *((_WORD *)v42 + 132) == 8
            && **((_QWORD **)v42 + 34) == 0x30003300490024LL
            && (*(_WORD *)v42 == 1795 || *(_WORD *)v42 == 1796) )
          {
            if ( FsRtlCurrentOplock((POPLOCK)v42 + 11) )
            {
              v55 = *(_QWORD *)(a1 + 144);
              v97 = 0LL;
              v87 = 0;
              v56 = (_QWORD *)(v55 + 440);
              if ( !*v56 )
              {
                v56[1] = v56;
                *v56 = v56;
              }
              v57 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
              v97 = v57;
              memset(v57, 0, 0x48uLL);
              *v57 = 4720408;
              v57[4] = 5;
              v58 = v57 + 14;
              v59 = *v56;
              if ( *(_QWORD **)(*v56 + 8LL) == v56 )
              {
                *v58 = v59;
                *((_QWORD *)v57 + 8) = v56;
                *(_QWORD *)(v59 + 8) = v58;
                *v56 = v58;
                v57[4] |= 0x80000u;
                *((_QWORD *)v57 + 5) = *(_QWORD *)(v100 + 8);
                *((_BYTE *)v57 + 48) = 0;
                ExRaiseStatus(-1073741608);
              }
LABEL_102:
              __fastfail(3u);
            }
            v40 = v100;
            v42 = v84;
          }
        }
        v84 = TxfSearchAddTxfFcbCleanupList(a1, v13, 1, 0, 0);
        v84[4] |= 0x800u;
        *(_DWORD *)(v13 + 4) |= 1u;
        *(_QWORD *)(v13 + 24) = v19;
        if ( (*(_DWORD *)(v100 + 4) & 0x1800000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(v19 + 16), 4u);
        if ( (a5 & 6) != 0 )
          *(_DWORD *)(v13 + 4) |= 0x4000000u;
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6176LL));
        ++*(_WORD *)(v13 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 16LL) + 6176LL));
        TxfTransAddTxfFcbToPendingList(v19, v13);
        v45 = v100;
        if ( *(_QWORD *)(v100 + 296) )
        {
          NtfsFreeFcbUsnRecord(a1, &v100);
          v45 = v100;
        }
        *(_DWORD *)(v13 + 4) &= ~0x10000u;
        if ( (*(_DWORD *)(a1 + 436) & 2) == 0 )
        {
          v84[4] &= ~0x800u;
          *(_DWORD *)(*(_QWORD *)(v45 + 328) + 148LL) |= 0x400000u;
          if ( a7 )
          {
            if ( v101 )
            {
              v46 = v101[3];
              if ( v46 )
              {
                v84 = v101 + 24;
                v47 = v101[24];
                if ( (*(_BYTE *)(v47 + 65) & 3) != 2 )
                {
                  *(_QWORD *)&DestinationString.Length = 0LL;
                  DestinationString.Buffer = 0LL;
                  v48 = *(unsigned __int16 *)(v46 + 656);
                  v49 = v48 + 2 * *(unsigned __int8 *)(v47 + 64);
                  v50 = v49;
                  v85 = (volatile signed __int32 *)(v101 + 24);
                  if ( v48 > 2 )
                  {
                    v50 = v49 + 2;
                    LOWORD(v49) = v49 + 2;
                    v85 = (volatile signed __int32 *)(v101 + 24);
                  }
                  if ( v50 > 0xFFFE )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000106, 0x280CCDu);
                    NtfsRaiseStatusInternal(a1, 3221225734LL, 0LL, 0LL, 2624717LL);
                  }
                  DestinationString.MaximumLength = v49;
                  DestinationString.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v50, 0x30667854u);
                  if ( DestinationString.Buffer )
                  {
                    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v101[3] + 656LL));
                    if ( *(_WORD *)(v101[3] + 656LL) <= 2u )
                    {
                      v64 = v84;
                    }
                    else
                    {
                      RtlAppendUnicodeToString(&DestinationString, L"\\");
                      v64 = v85;
                      v84 = v85;
                    }
                    memmove(
                      (char *)DestinationString.Buffer + DestinationString.Length,
                      (const void *)(*(_QWORD *)v64 + 66LL),
                      2LL * *(unsigned __int8 *)(*(_QWORD *)v64 + 64LL));
                    DestinationString.Length += 2 * *(unsigned __int8 *)(*(_QWORD *)v84 + 64LL);
                    ExFreePoolWithTag(DestinationString.Buffer, 0);
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( (*(_DWORD *)(v13 + 4) & 1) != 0 && *(_QWORD *)(v13 + 24) == v19 && (*(_DWORD *)(a1 + 436) & 2) == 0 )
    {
      v82 = TxfSavepointProcessing(a1, v19, v100, 0LL, 0LL, 0LL, 1, 1, 1);
      v83 = v82;
      if ( v82 )
        goto LABEL_19;
      if ( (*(_DWORD *)(v13 + 4) & 0x8000) == 0 )
        TxfLogFcbInfoRecord(a1, v19, v100, 1, 0, 0LL);
    }
    if ( (*(_DWORD *)(v13 + 4) & 8) == 0 )
    {
      v84 = ExAllocateFromLookasideListEx(&TxfFcbInfoLookasideList);
      memset(v84, 0, 0x50uLL);
      v36 = v100;
      v37 = v84;
      *((_OWORD *)v84 + 1) = *(_OWORD *)(v100 + 128);
      *((_OWORD *)v37 + 2) = *(_OWORD *)(v36 + 144);
      *((_OWORD *)v37 + 3) = *(_OWORD *)(v36 + 160);
      *((_QWORD *)v37 + 8) = *(_QWORD *)(v36 + 176);
      v37[18] = *(_DWORD *)(v36 + 280);
      v38 = (_QWORD *)(v13 + 88);
      v39 = *(_QWORD *)(v13 + 88);
      if ( *(_QWORD *)(v39 + 8) != v13 + 88 )
        goto LABEL_102;
      *(_QWORD *)v37 = v39;
      *((_QWORD *)v37 + 1) = v38;
      *(_QWORD *)(v39 + 8) = v37;
      *v38 = v37;
      *(_DWORD *)(v13 + 4) |= 8u;
      *((_WORD *)v37 + 39) |= 1u;
    }
    if ( a3 )
    {
      v65 = *(_QWORD *)(a3 + 528);
      v84 = (_DWORD *)v65;
      v94 = 0LL;
      if ( v65 )
      {
        v66 = *(volatile signed __int32 **)(v65 + 56);
        v85 = v66;
        v94 = v66;
        while ( v66 )
        {
          if ( !*((_WORD *)v66 + 152) || (v66[2] & 0x2000) == 0 )
          {
            if ( (v66[2] & 0x2001) != 0 )
            {
              v66 = 0LL;
              v85 = 0LL;
              v94 = 0LL;
            }
            else
            {
              _InterlockedIncrement(v66 + 1);
            }
            goto LABEL_225;
          }
          v66 = (volatile signed __int32 *)*((_QWORD *)v66 + 4);
          v85 = v66;
          v94 = v66;
        }
      }
      else
      {
        v66 = 0LL;
        v85 = 0LL;
LABEL_225:
        if ( v66 )
        {
          v86 = *((_DWORD *)v66 + 2);
          Entry = (PVOID)v66;
          v96 = v66;
        }
      }
      if ( (*(_DWORD *)(a1 + 436) & 4) == 0
        && *(_DWORD *)(a3 + 256) == 128
        && (((*(_BYTE *)(v65 + 24) & 1) == 0) & !_bittest(&v86, 0xFu)) != 0 )
      {
        TxfFlushStreamForOpenProcessing(a1, a3, &v86, (__int64 *)va, &v88);
        *(_DWORD *)(*(_QWORD *)(a3 + 528) + 24LL) |= 0x80000000;
        v10 = v102;
        v66 = v85;
      }
      if ( !v66 )
      {
        TxfCreateTxfVscb(a1, a3, 1, 0);
        v95 = 0LL;
        if ( v84 )
        {
          v67 = *((_QWORD *)v84 + 7);
          Entry = (PVOID)v67;
          v95 = v67;
          while ( v67 )
          {
            if ( !*(_WORD *)(v67 + 304) || (*(_DWORD *)(v67 + 8) & 0x2000) == 0 )
            {
              if ( (*(_DWORD *)(v67 + 8) & 0x2001) != 0 )
              {
                v67 = 0LL;
                Entry = 0LL;
                v95 = 0LL;
              }
              else
              {
                _InterlockedIncrement((volatile signed __int32 *)(v67 + 4));
              }
              break;
            }
            v67 = *(_QWORD *)(v67 + 32);
            Entry = (PVOID)v67;
            v95 = v67;
          }
        }
        else
        {
          v67 = 0LL;
          Entry = 0LL;
        }
        v66 = (volatile signed __int32 *)v67;
        v85 = (volatile signed __int32 *)v67;
        v96 = (volatile signed __int32 *)v67;
      }
      v68 = *((_DWORD *)v66 + 2) | v86;
      *((_DWORD *)v66 + 2) = v68;
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 && *(_QWORD *)(v13 + 24) == v19 )
      {
        if ( (v68 & 2) != 0 )
        {
          v82 = TxfSavepointProcessing(a1, v19, v100, a3, (__int64)v101, 0LL, v10, 1, 1);
          v83 = v82;
          if ( !v82 )
          {
            if ( *(_DWORD *)(a1 + 28) != (_DWORD)v91 )
              NtfsCheckpointCurrentTransaction(a1);
            goto LABEL_245;
          }
LABEL_19:
          v23 = v82;
          goto LABEL_325;
        }
        v73 = TxfSearchAddTxfFcbCleanupList(a1, v13, 1, 0, 0);
        v91 = v73;
        _InterlockedIncrement(v85 + 1);
        _InterlockedOr(v85 + 2, 2u);
        *((_QWORD *)v73 + 3) = v85;
        v73[4] |= 0x400u;
        v74 = v84[6] | 0x20;
        v84[6] = v74;
        if ( (*(_DWORD *)(a1 + 436) & 4) == 0 && *(_DWORD *)(a3 + 256) == 128 && (v74 & 1) == 0 )
        {
          if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 184) + 112LL)) )
          {
            *(_DWORD *)(a1 + 436) |= 0x10000u;
            NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2625074LL);
          }
          if ( *(_QWORD *)(v19 + 320) != v19 + 320 )
            _InterlockedOr(v85 + 2, 0x100u);
          if ( (v84[6] & 8) == 0 )
            TxfLogCurrentAttrSizesUndo(a1, v19, a3, 1);
          ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
          LOBYTE(v102) = 0;
          NtfsDeleteInternalAttributeStream(a1, a3, 1, 0);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
          v10 = 1;
          LOBYTE(v102) = 1;
          _InterlockedIncrement((volatile signed __int32 *)(a3 + 212));
          v88 = a3;
          if ( !*((_QWORD *)v84 + 14)
            && (*(_DWORD *)(a3 + 208) && (unsigned int)(*(_DWORD *)(a3 + 212) - 1) > v84[8]
             || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 288) + 16LL), 0LL))
            && *(_DWORD *)(*(_QWORD *)(a3 + 288) + 64LL) )
          {
            v75 = ExAllocateFromLookasideListEx(&TxfDefaultReaderSectionLookasideList);
            v76 = v84;
            *((_QWORD *)v84 + 14) = v75;
            *v75 = *(_QWORD *)(a3 + 288);
            *(_QWORD *)(*((_QWORD *)v76 + 14) + 8LL) = a3;
            v77 = ExAllocateFromLookasideListEx(&NtfsScbNonpagedLookasideList);
            *(_QWORD *)(a3 + 288) = v77;
            memset(v77, 0, 0x48uLL);
            **(_WORD **)(a3 + 288) = 1799;
            *(_WORD *)(*(_QWORD *)(a3 + 288) + 2LL) = 72;
            *(_QWORD *)(*(_QWORD *)(a3 + 288) + 40LL) = *(_QWORD *)(a3 + 192);
            *(_DWORD *)(*(_QWORD *)(a3 + 288) + 68LL) = 0;
          }
          NtfsCheckpointCurrentTransaction(a1);
          _InterlockedDecrement((volatile signed __int32 *)(a3 + 212));
          v88 = 0LL;
          v91[4] &= ~0x400u;
        }
      }
    }
LABEL_245:
    if ( !v104 )
    {
LABEL_8:
      v20 = v100;
      v13 = *(_QWORD *)(v100 + 328);
      v93 = v13;
      if ( !v10 && v13 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
        v10 = 1;
        LOBYTE(v102) = 1;
        v20 = v100;
      }
      if ( !*(_BYTE *)v15 )
      {
        if ( v13
          && (*(_DWORD *)(v13 + 4) & 0x4200000) != 0
          && (a3 && *(_DWORD *)(a3 + 256) == 128 || (*(_DWORD *)(v20 + 176) & 0x10000000) == 0)
          && (v19 == *(_QWORD *)(v13 + 24) || !v19) )
        {
          v28 = *(_QWORD *)(*(_QWORD *)(v15 + 8) + 8LL);
          if ( (*(_DWORD *)(v28 + 24) & 0x2000000) != 0 )
          {
            *(_DWORD *)(v28 + 20) &= ~0x20u;
            v29 = a5 & 0xDF;
            a5 &= ~0x20u;
          }
          else
          {
            v29 = a5;
          }
          if ( (v29 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280FD8u);
            v83 = -1072103356;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190044, 0x280FD8u);
            ExRaiseStatus(-1072103356);
          }
        }
        if ( !*(_BYTE *)v15 )
        {
          if ( a3 )
          {
            v21 = *(_QWORD *)(a3 + 528);
            if ( v21 )
            {
              if ( (*(_DWORD *)(v21 + 24) & 0x1000) != 0 )
              {
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v20 + 112)) )
                {
                  *(_DWORD *)(a1 + 4) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2625513LL);
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 528) + 64LL) + 136LL)) )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 136LL));
                  ExAcquireResourceExclusiveLite(
                    *(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 328LL) + 136LL),
                    1u);
                }
                v10 = 0;
                LOBYTE(v102) = 0;
                TxfPublishCommittedChangesToDefaultReaderSection(a1, a3);
              }
            }
          }
        }
      }
      if ( !v19 )
      {
        if ( a3 )
        {
          v22 = *(_QWORD *)(a3 + 528);
          if ( v22 )
          {
            if ( v99 && !a6 && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
            {
              if ( *(_QWORD *)(v22 + 112) )
              {
                if ( v10 )
                {
                  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v22 + 64) + 136LL));
                  v10 = 0;
                  LOBYTE(v102) = 0;
                }
                if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v100 + 112)) )
                {
                  *(_DWORD *)(a1 + 436) |= 0x10000u;
                  NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 2625566LL);
                }
                v61 = a3 + 288;
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 288) + 16LL) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(a3 + 212));
                  v88 = a3;
                  v83 = NtfsFlushUserStream(a1, a3, 0LL, 0, 0);
                  NtfsNormalizeAndCleanupTransaction(a1, &v83);
                  if ( (*(_DWORD *)(a3 + 200) & 0x200) != 0 )
                  {
                    NtfsWriteFileSizes(a1, a3, 0LL, 1, 1, 1);
                    v61 = a3 + 288;
                  }
                  NtfsPurgeCacheSection(a1, a3, 0LL, 0, 0);
                  _InterlockedDecrement((volatile signed __int32 *)(a3 + 212));
                  v88 = 0LL;
                  v82 = v83;
                }
                NtfsDeleteInternalAttributeStream(a1, a3, 1, 0);
              }
              else
              {
                v61 = a3 + 288;
              }
              if ( !v10 )
              {
                ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v22 + 64) + 136LL), 1u);
                LOBYTE(v102) = 1;
              }
              if ( *(_QWORD *)(v22 + 112) )
              {
                v62 = *(_DWORD **)v61;
                if ( !*(_DWORD *)(*(_QWORD *)v61 + 64LL) )
                {
                  if ( (v62[17] & 1) != 0 )
                    *(_WORD *)v62 = 0;
                  else
                    ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, v62);
                }
                *(_QWORD *)v61 = **(_QWORD **)(v22 + 112);
                ExFreeToLookasideListEx(&TxfDefaultReaderSectionLookasideList, *(PVOID *)(v22 + 112));
                *(_QWORD *)(v22 + 112) = 0LL;
              }
              v63 = *(_QWORD *)(v22 + 56);
              if ( v63 )
                _InterlockedOr((volatile signed __int32 *)(v63 + 8), 1u);
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v22 + 64) + 136LL));
              v10 = 0;
              LOBYTE(v102) = 0;
            }
          }
        }
      }
      goto LABEL_19;
    }
    v98 = 0LL;
    if ( !v10 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
      LOBYTE(v102) = 1;
    }
    v69 = *(_WORD *)(v9 + 70);
    if ( v99 )
    {
      if ( v69 <= 0xFFFDu )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190025, 0x280F1Fu);
        NtfsRaiseStatusInternal(a1, 3222863909LL, 0LL, 0LL, 2625311LL);
      }
      *(_WORD *)(v9 + 70) = -1;
      v69 = -1;
    }
    else if ( v69 == 0xFFFE )
    {
      if ( v19 == *(_QWORD *)(v13 + 24) )
      {
        *(_WORD *)(v9 + 70) = -1;
        v69 = -1;
      }
      else
      {
        *(_WORD *)(v9 + 70) = 0;
        v69 = 0;
      }
    }
    v70 = *(_QWORD *)(a3 + 528);
    v71 = *(_QWORD *)(v70 + 56);
    v98 = v71;
    if ( v69 != 0xFFFF )
    {
      while ( 1 )
      {
        if ( !v71 )
          goto LABEL_291;
        if ( *(_WORD *)(v71 + 304) <= v69 || (*(_DWORD *)(v71 + 8) & 1) != 0 )
          break;
        v71 = *(_QWORD *)(v71 + 32);
        v98 = v71;
      }
      if ( *(_WORD *)(v71 + 304) != v69 )
      {
LABEL_291:
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 0x280F5Du);
        NtfsRaiseStatusInternal(a1, 3222863906LL, 0LL, 0LL, 2625373LL);
      }
      if ( !v69 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v71 + 16) + 24LL) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190022, 0x280F67u);
          NtfsRaiseStatusInternal(a1, 3222863906LL, 0LL, 0LL, 2625383LL);
        }
LABEL_265:
        if ( !v9 )
          v69 = -1;
        TxfFo = TxfCreateTxfFo(a1, v69, v71, v99);
        *v104 = TxfFo;
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
        v10 = 0;
        LOBYTE(v102) = 0;
        if ( v99 && a7 )
          *(_DWORD *)(a7 + 80) &= ~0x10u;
        goto LABEL_8;
      }
      if ( (*(_DWORD *)(v71 + 8) & 0x2000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190023, 0x280F70u);
        NtfsRaiseStatusInternal(a1, 3222863907LL, 0LL, 0LL, 2625392LL);
      }
    }
    if ( *(_QWORD *)(*(_QWORD *)(v70 + 64) + 24LL) != *(_QWORD *)(a1 + 400) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190024, 0x280F7Bu);
      NtfsRaiseStatusInternal(a1, 3222863908LL, 0LL, 0LL, 2625403LL);
    }
    goto LABEL_265;
  }
  v23 = -1072103361;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC019003F, 0x280B14u);
  v83 = -1072103361;
LABEL_325:
  if ( v88 )
    _InterlockedDecrement((volatile signed __int32 *)(v88 + 212));
  v78 = (volatile signed __int32 *)Entry;
  if ( Entry )
  {
    v80 = *((_QWORD *)Entry + 2);
    if ( v80 )
      v13 = *(_QWORD *)(v80 + 64);
    else
      v13 = 0LL;
    do
    {
      v81 = 0LL;
      if ( v13 && !v10 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 136), 1u);
        v10 = 1;
      }
      _InterlockedDecrement(v78 + 1);
      if ( !*((_DWORD *)v78 + 1) )
      {
        v81 = (volatile signed __int32 *)*((_QWORD *)v78 + 5);
        TxfDeleteTxfVscb((PVOID)v78);
        v10 = 0;
      }
      v78 = v81;
    }
    while ( v81 );
    if ( v10 && v13 )
      goto LABEL_329;
  }
  else if ( v10 )
  {
LABEL_329:
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
  }
  return v23;
}
