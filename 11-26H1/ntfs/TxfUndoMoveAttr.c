/*
 * XREFs of TxfUndoMoveAttr @ 0x140112DD0
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x140053304 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x14010BA1C (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1401121B8 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfWriteMoveAttrLogRecord @ 0x14018BAFC (TxfWriteMoveAttrLogRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfDereferenceTxfScb @ 0x1401E9B1C (TxfDereferenceTxfScb.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     TxfCreateTxfScb @ 0x140222460 (TxfCreateTxfScb.c)
 *     NtfsIsSparseStreamRemaining @ 0x1402279A0 (NtfsIsSparseStreamRemaining.c)
 *     TxfMoveAttrInternal @ 0x14026FDCC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, const CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  __int64 v7; // r15
  const CLFS_LSN *v9; // rsi
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r12
  const CLFS_LSN *v13; // r14
  __int64 v14; // r15
  BOOLEAN v15; // al
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r8d
  BOOLEAN v22; // al
  unsigned __int64 v23; // rax
  __int64 v24; // rdx
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // eax
  WCHAR *v28; // rax
  CLFS_LSN v29; // rbx
  __int64 v30; // r8
  unsigned int v31; // eax
  const CLFS_LSN *v32; // rcx
  __int64 v33; // rdx
  char v34; // r14
  __int64 v35; // r9
  const CLFS_LSN *v36; // rcx
  CLFS_LSN *v37; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  __int64 v39; // r8
  char v40; // al
  __int64 v41; // r8
  unsigned int i; // eax
  const CLFS_LSN *v43; // rcx
  unsigned int j; // eax
  const CLFS_LSN *v45; // rcx
  __int64 v46; // rcx
  int v47; // ecx
  unsigned __int64 v48; // rax
  __int64 v49; // rdx
  unsigned __int64 v50; // rax
  __int64 v51; // rdx
  int v52; // eax
  char v53; // bl
  char v54; // dl
  __int64 v55; // rcx
  unsigned int k; // eax
  __int64 v57; // r8
  unsigned int m; // eax
  const CLFS_LSN *v59; // rcx
  __int64 Scb; // rax
  __int64 v61; // rbx
  __int64 v62; // rax
  __int64 v63; // r12
  __int64 v64; // rcx
  int v65; // r9d
  __int64 v66; // rcx
  CLFS_RECORD_INDEX idxRecord; // r12d
  unsigned int v68; // eax
  CLFS_RECORD_INDEX v69; // eax
  BOOLEAN v70; // al
  BOOLEAN v71; // al
  CLFS_LSN v72; // rdx
  __int64 v73; // rax
  __int64 v74; // r14
  __int64 v75; // rax
  int v76; // ecx
  __int64 v77; // rdx
  int v78; // ecx
  __int64 v79; // rdx
  __int64 v80; // r9
  __int64 v81; // rsi
  __int64 v82; // r14
  __int64 n; // rax
  unsigned __int64 v84; // rax
  __int64 v85; // rdx
  unsigned __int64 v86; // rax
  __int64 v87; // rdx
  int v88; // eax
  PFILE_OBJECT v89; // rbx
  __int64 v90; // rax
  int v91; // [rsp+20h] [rbp-188h]
  int v92; // [rsp+20h] [rbp-188h]
  char v93; // [rsp+70h] [rbp-138h]
  char v94; // [rsp+71h] [rbp-137h] BYREF
  char v95; // [rsp+72h] [rbp-136h] BYREF
  char v96; // [rsp+73h] [rbp-135h]
  char v97; // [rsp+74h] [rbp-134h]
  char v98; // [rsp+75h] [rbp-133h]
  char v99; // [rsp+76h] [rbp-132h]
  CLFS_LSN v100; // [rsp+78h] [rbp-130h] BYREF
  UNICODE_STRING v101; // [rsp+80h] [rbp-128h] BYREF
  unsigned int v102; // [rsp+90h] [rbp-118h]
  unsigned int v103; // [rsp+94h] [rbp-114h]
  unsigned int v104; // [rsp+98h] [rbp-110h]
  unsigned int v105; // [rsp+9Ch] [rbp-10Ch]
  unsigned int v106; // [rsp+A0h] [rbp-108h]
  CLFS_RECORD_INDEX v107; // [rsp+A4h] [rbp-104h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h] BYREF
  __int64 v109; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v110; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v111; // [rsp+C0h] [rbp-E8h] BYREF
  __int64 v112; // [rsp+C8h] [rbp-E0h]
  __int64 v113; // [rsp+D0h] [rbp-D8h]
  CLFS_LSN v114; // [rsp+D8h] [rbp-D0h]
  const CLFS_LSN *v115; // [rsp+E0h] [rbp-C8h]
  _QWORD v116[2]; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v117; // [rsp+F8h] [rbp-B0h] BYREF
  _QWORD v118[19]; // [rsp+110h] [rbp-98h] BYREF

  v7 = (__int64)a2;
  v114 = a2[26];
  v116[1] = v114.ullOffset;
  v9 = 0LL;
  v115 = 0LL;
  v116[0] = 0LL;
  v109 = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  memset(v118, 0, 0x58uLL);
  v93 = 0;
  v101 = 0LL;
  FileObject = 0LL;
  v98 = 0;
  v94 = 0;
  v97 = 0;
  v95 = 0;
  v117 = 0LL;
  v100.ullOffset = 0LL;
  v99 = 0;
  v107 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  *(_QWORD *)&v117 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(
    a1,
    v7,
    a3,
    (unsigned int)&v117,
    0LL,
    2,
    *(_BYTE *)(a3 + 74) & 8,
    0LL,
    (__int64)v116,
    (__int64)&v110);
  v11 = TxfOpenFileCheckId(
          a1,
          v7,
          a3,
          (int)a3 + 88,
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          (__int64)&v109,
          (__int64)&v111);
  if ( v11 == -1072103368 )
    goto LABEL_242;
  v12 = v110;
  if ( v110 )
    v13 = *(const CLFS_LSN **)(*(_QWORD *)(v110 + 24) + 184LL);
  else
    v13 = 0LL;
  v14 = v111;
  if ( v111 )
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v111 + 24) + 184LL);
  v115 = v9;
  v10 = 0LL;
  if ( !v110 )
    goto LABEL_51;
  if ( !v111 )
  {
    v15 = ClfsLsnLess(v13 + 30, a4);
    v10 = 0LL;
    if ( v15 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20189, "Status", v11);
      if ( v11 == -1073741801
        || (v16 = (unsigned int)(v11 + 1073741697), (unsigned int)v16 <= 0x22)
        && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v18 = (unsigned int)(v11 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v20 = 2097219, _bittest(&v20, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v10 = 0LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_30;
      v21 = 3231454;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v21);
LABEL_30:
      v7 = (__int64)a2;
LABEL_242:
      v34 = 0;
      goto LABEL_243;
    }
  }
  if ( !v12 )
  {
LABEL_51:
    if ( v14 )
    {
      v22 = ClfsLsnLess(v9 + 30, a4);
      v10 = 0LL;
      if ( v22 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20203, "Status", v11);
        if ( v11 == -1073741801
          || (v23 = (unsigned int)(v11 + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v11 == -1072037845
               || v11 == -1073741202
               || v11 == -1073741435
               || v11 == -1073741496
               || (v25 = (unsigned int)(v11 + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(v11 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v11 + 1073741811))
               || v11 == -2147483626
               || v11 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v10 = 0LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_30;
        v21 = 3231468;
        goto LABEL_29;
      }
    }
    if ( !v12 )
      goto LABEL_224;
  }
  if ( !v14 )
  {
LABEL_224:
    v7 = (__int64)a2;
    if ( (a2[2].offset.idxRecord & 0x10) == 0 )
      goto LABEL_242;
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20220, "Status", v11);
    if ( v11 == -1073741801
      || (v84 = (unsigned int)(v11 + 1073741697), (unsigned int)v84 <= 0x22)
      && (v85 = 0x408000001LL, _bittest64(&v85, v84)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v11 == -1072037845
           || v11 == -1073741202
           || v11 == -1073741435
           || v11 == -1073741496
           || (v86 = (unsigned int)(v11 + 1073741667), (unsigned int)v86 <= 0x23)
           && (v87 = 0x800000041LL, _bittest64(&v87, v86))
           || (v10 = (unsigned int)(v11 + 1073741811), (unsigned int)v10 <= 0x15)
           && (v88 = 2097219, _bittest(&v88, v10))
           || v11 == -2147483626
           || v11 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314EFDu);
    goto LABEL_133;
  }
  v101.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v101.Length = v101.MaximumLength;
  if ( v101.MaximumLength )
    v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v28 = 0LL;
  v101.Buffer = v28;
  v29 = v114;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v114.ullOffset + 16), 0LL);
  v98 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v29.ullOffset + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314F1Du);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3231517LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !v9[14].ullOffset )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, v9, 0LL);
      NtfsReleaseFcbEx(a1, (__int64)v9, 0);
    }
    LOBYTE(v30) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v9, v30) )
    {
      v31 = 0;
      v102 = 0;
      while ( v31 < 2 )
      {
        v32 = *(const CLFS_LSN **)(a1 + 8LL * v31 + 48);
        if ( !v32 || v32 == v9 )
        {
          *(_QWORD *)(a1 + 8LL * v31 + 48) = v9;
          break;
        }
        v102 = ++v31;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
  if ( (a2[2].offset.idxRecord & 0x1000) == 0 )
  {
    if ( a6 )
    {
      v7 = (__int64)a2;
      if ( !TxfAlreadyWroteClr(a1, a2, 15, 1) )
      {
        memset(v118, 0, 0x58uLL);
        v93 = 1;
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( !v13[14].ullOffset )
          {
            NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, v13, 0LL);
            NtfsReleaseFcbEx(a1, (__int64)v13, 0);
          }
          LOBYTE(v41) = 1;
          NtfsAcquirePagingResourceExclusive(0LL, v13, v41);
          v103 = 0;
          for ( i = 0; ; ++i )
          {
            v103 = i;
            if ( i >= 2 )
              break;
            v43 = *(const CLFS_LSN **)(a1 + 8LL * i + 48);
            if ( !v43 || v43 == v13 )
            {
              *(_QWORD *)(a1 + 8LL * i + 48) = v13;
              break;
            }
          }
          v97 = 1;
          v94 = 1;
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
        v94 = 1;
        v95 = 1;
        v96 = NtfsLookupInFileRecord(a1, (_DWORD)v13, &v101, 0LL, 0, 0LL, 0, (__int64)v118);
        if ( !v96 )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "txftrans.c",
            20421,
            "Status",
            -1073741566);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314FCBu);
          ExRaiseStatus(-1073741566);
        }
        TxfWriteMoveAttrLogRecord(a1, (_DWORD)a2, 0, 0, 0LL, a3);
      }
      v100 = a2[37];
    }
    else
    {
      v36 = v13 + 30;
      v37 = a5;
      if ( a5 )
      {
        ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn((__int64)v36, v33, v13 + 30, a4, a5);
      }
      else
      {
        v37 = (CLFS_LSN *)a4;
        ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v36, a4);
      }
      if ( !ShouldProcessRedoCancelBasedOnLsn )
      {
        v40 = v95;
        v7 = (__int64)a2;
        goto LABEL_97;
      }
      v100 = *v37;
      v7 = (__int64)a2;
    }
    v40 = 1;
LABEL_97:
    if ( !v40 )
    {
LABEL_133:
      v34 = 0;
      goto LABEL_243;
    }
    if ( !v94 )
    {
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v13[14].ullOffset )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v13, 0LL);
          NtfsReleaseFcbEx(a1, (__int64)v13, 0);
        }
        LOBYTE(v39) = 1;
        NtfsAcquirePagingResourceExclusive(0LL, v13, v39);
        v104 = 0;
        for ( j = 0; ; ++j )
        {
          v104 = j;
          if ( j >= 2 )
            break;
          v45 = *(const CLFS_LSN **)(a1 + 8LL * j + 48);
          if ( !v45 || v45 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * j + 48) = v13;
            break;
          }
        }
        v97 = 1;
        v94 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
      v95 = 1;
    }
    v46 = *(unsigned int *)(a3 + 108);
    if ( *(_DWORD *)(a3 + 108) != 128 )
    {
      if ( *(_DWORD *)(a3 + 108) != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21055, "Status", v46);
        v47 = *(_DWORD *)(a3 + 108);
        if ( v47 == -1073741801
          || (v48 = (unsigned int)(v47 + 1073741697), (unsigned int)v48 <= 0x22)
          && (v49 = 0x408000001LL, _bittest64(&v49, v48)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v47 == -1072037845
               || v47 == -1073741202
               || v47 == -1073741435
               || v47 == -1073741496
               || (v50 = (unsigned int)(v47 + 1073741667), (unsigned int)v50 <= 0x23)
               && (v51 = 0x800000041LL, _bittest64(&v51, v50))
               || (unsigned int)(v47 + 1073741811) <= 0x15 && (v52 = 2097219, _bittest(&v52, v47 + 1073741811))
               || v47 == -2147483626
               || v47 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x315240u);
        ExRaiseStatus(-1072103376);
      }
      if ( v93 )
      {
        NtfsCleanupAttributeContext(v46, v118);
        v93 = 0;
      }
      TxfRedoUndoMoveReparsePoint(a1, v7, (__int64)v13, (__int64)v9, v100.ullOffset);
      goto LABEL_133;
    }
    if ( v93 )
      NtfsCleanupAttributeContext(v46, v118);
    memset(v118, 0, 0x58uLL);
    v53 = 1;
    v54 = NtfsLookupInFileRecord(a1, (_DWORD)v13, &v101, 0LL, 0, 0LL, 0, (__int64)v118);
    v96 = v54;
    if ( v54 && !v101.Length )
    {
      if ( *(_BYTE *)(v118[0] + 8LL) )
      {
        LOBYTE(v10) = *(_QWORD *)(v118[0] + 40LL) != 0LL ? v54 : 0;
        v54 = v10;
        v96 = v10;
      }
      else if ( !*(_DWORD *)(v118[0] + 16LL) )
      {
        v54 = 0;
        v96 = 0;
      }
    }
    if ( !v54 )
    {
      v34 = 0;
      goto LABEL_244;
    }
    NtfsReleaseFcbEx(a1, (__int64)v13, 0);
    v95 = 0;
    if ( v97 )
    {
      if ( a1 )
      {
        v105 = 0;
        for ( k = 0; ; ++k )
        {
          v105 = k;
          if ( k >= 2 )
            break;
          v55 = k;
          if ( *(const CLFS_LSN **)(a1 + 8LL * k + 48) == v13 )
            *(_QWORD *)(a1 + 8LL * k + 48) = 0LL;
        }
      }
      NtfsReleasePagingResourcePriv(v55, (__int64)v13);
      v94 = 0;
    }
    NtfsFlushFcb(a1, v9, 0LL);
    if ( v13[14].ullOffset )
    {
      LOBYTE(v57) = 1;
      NtfsAcquirePagingResourceExclusive(0LL, v13, v57);
      v106 = 0;
      for ( m = 0; ; ++m )
      {
        v106 = m;
        if ( m >= 2 )
          break;
        v59 = *(const CLFS_LSN **)(a1 + 8LL * m + 48);
        if ( !v59 || v59 == v13 )
        {
          *(_QWORD *)(a1 + 8LL * m + 48) = v13;
          break;
        }
      }
      v94 = 1;
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
    v95 = 1;
    Scb = NtfsCreateScb(a1, (_DWORD)v9, *(_DWORD *)(a3 + 108), (unsigned int)&v101, 1, 0LL, 0LL);
    v61 = Scb;
    v112 = Scb;
    if ( Scb )
    {
      v62 = *(_QWORD *)(Scb + 528);
      if ( v62 )
        *(_DWORD *)(v62 + 24) = *(_DWORD *)(v62 + 24);
    }
    v63 = NtfsCreateScb(a1, (_DWORD)v13, *(_DWORD *)(a3 + 108), (unsigned int)&v101, 0, 0LL, 0LL);
    v109 = v63;
    NtfsCleanupAttributeContext(v64, v118);
    memset(v118, 0, 0x58uLL);
    v93 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(v63 + 184),
                             (PCUNICODE_STRING)(v63 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v118)
      && (*(_DWORD *)(v63 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3231927, v65, *(_QWORD *)(v63 + 184) + 8LL, *(_QWORD *)(v63 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9003150B7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3150B7u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v63 + 184) + 8LL),
        *(_QWORD *)(v63 + 184),
        3231927LL);
    }
    TxfPrepareToMoveAttribute(a1, (_DWORD)v13, (_DWORD)v9, v118, 0);
    TxfMoveAttrInternal(a1, (_DWORD)v13, v118, 0, (__int64)&FileObject);
    NtfsConditionallyFixupQuota(a1, (__int64)v9);
    NtfsConditionallyFixupQuota(a1, (__int64)v13);
    if ( !v61 )
    {
      v61 = NtfsCreateScb(a1, (_DWORD)v9, *(_DWORD *)(a3 + 108), (unsigned int)&v101, 1, 0LL, 0LL);
      v112 = v61;
    }
    idxRecord = v9[22].offset.idxRecord;
    v107 = idxRecord;
    v99 = 1;
    if ( !v101.Length )
    {
      if ( *(_BYTE *)(v61 + 460) )
        v68 = idxRecord | 0x800;
      else
        v68 = idxRecord & 0xFFFFF7FF;
      v9[22].offset.idxRecord = v68;
      v9[23].offset.idxRecord |= 4u;
    }
    v69 = v9[22].offset.idxRecord;
    if ( *(__int16 *)(v61 + 460) >= 0 )
    {
      if ( (v69 & 0x200) == 0 )
        goto LABEL_180;
      NtfsCleanupAttributeContext(v66, v118);
      v93 = 0;
      if ( (unsigned __int8)NtfsIsSparseStreamRemaining(a1, v9) )
        goto LABEL_180;
      v9[22].offset.idxRecord &= ~0x200u;
    }
    else
    {
      v9[22].offset.idxRecord = v69 | 0x200;
    }
    v9[23].offset.idxRecord |= 4u;
LABEL_180:
    if ( v9[22].offset.idxRecord != idxRecord )
      NtfsUpdateStandardInformation(a1, (_DWORD)v9);
    if ( ClfsLsnLess(v9 + 30, &v100) )
    {
      v70 = ClfsLsnLess(v9 + 30, &v100);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (int)v9,
        v91,
        0,
        (v9->offset.cidContainer & 0x100000) == 0,
        (__int64)&v100,
        (unsigned __int64)&v100 & -(__int64)(v70 != 0),
        0LL,
        0LL,
        0LL,
        0LL);
      v71 = ClfsLsnLess(v13 + 30, &v100);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (int)v13,
        v92,
        0,
        (v13->offset.cidContainer & 0x100000) == 0,
        (__int64)&v100,
        (unsigned __int64)&v100 & -(__int64)(v71 != 0),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    v72 = v9[41];
    if ( v72.ullOffset )
    {
      v113 = 0LL;
      v73 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))TxfCreateTxfScb)(
              (const CLFS_LSN)v9[12].ullOffset,
              (CLFS_LSN)v72.ullOffset,
              *(unsigned int *)(a3 + 108),
              &v101,
              1,
              1);
      v74 = v73;
      v113 = v73;
      if ( v73 )
      {
        v75 = NtfsCreateScb(a1, (_DWORD)v9, *(_DWORD *)(a3 + 108), (unsigned int)&v101, 1, v73, 0LL);
        if ( v75 )
        {
          if ( v75 != v61 )
          {
            *(_QWORD *)(v61 + 464) = 0LL;
            *(_QWORD *)(v61 + 24) = 0LL;
            if ( (*(_DWORD *)(v61 + 200) & 0x20000) != 0 && *(__int64 *)(v61 + 32) < 0 && *(__int64 *)(v61 + 40) < 0 )
            {
              v76 = *(_DWORD *)(v61 + 200);
              if ( (v76 & 0x20000) != 0 )
              {
                v77 = *(_QWORD *)(v61 + 464);
                if ( v77 < 0 || *(__int64 *)(v61 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v61 + 288) + 16LL) || v77 > 0) )
                  *(_QWORD *)(v61 + 464) = 0LL;
              }
              *(_QWORD *)(v61 + 40) = 0LL;
            }
            *(_QWORD *)(v61 + 32) = 0LL;
            v78 = *(_DWORD *)(v61 + 200);
            if ( (v78 & 0x20000) != 0 )
            {
              v79 = *(_QWORD *)(v61 + 464);
              if ( v79 < 0 || *(__int64 *)(v61 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v61 + 288) + 16LL) || v79 > 0) )
                *(_QWORD *)(v61 + 464) = 0LL;
            }
            *(_QWORD *)(v61 + 40) = 0LL;
            *(_DWORD *)(v61 + 256) = 0;
            *(_DWORD *)(v61 + 512) |= 0x40u;
          }
          v61 = v75;
          v112 = v75;
          *(_DWORD *)(v75 + 256) = 128;
          *(_DWORD *)(v75 + 512) &= ~0x200000u;
          *(_DWORD *)(v74 + 24) &= 0xFFFFFFF9;
        }
        TxfDereferenceTxfScb((PVOID)v74);
        if ( v61 )
        {
          ClearFlagInterlocked((unsigned int *)(v61 + 200), 268960303);
          *(_DWORD *)(v61 + 512) &= 0xFFFEFFBF;
          NtfsUpdateScbFromAttribute(a1, v61, 0LL, v80);
        }
      }
      else
      {
        v74 = *(_QWORD *)(v61 + 528);
        v113 = v74;
      }
      if ( v74 )
      {
        v81 = *(_QWORD *)(v74 + 56);
        v82 = v109;
        while ( v81 && (*(_DWORD *)(v81 + 8) & 1) == 0 )
        {
          if ( *(_QWORD *)(v81 + 120) && *(_QWORD *)(v81 + 112) == v82 )
          {
            TxfDetachBackupAttributeFromTxfVscb(v81);
            for ( n = *(_QWORD *)(v81 + 40); n; n = *(_QWORD *)(n + 40) )
              _InterlockedOr((volatile signed __int32 *)(n + 8), 0x800u);
          }
          v81 = *(_QWORD *)(v81 + 32);
        }
      }
    }
    if ( v61 )
    {
      v10 = *(_QWORD *)(v61 + 528);
      if ( v10 )
      {
        *(_QWORD *)(v10 + 96) = *(_QWORD *)(v61 + 40);
        *(_QWORD *)(*(_QWORD *)(v61 + 528) + 104LL) = *(_QWORD *)(v61 + 32);
        v10 = *(_QWORD *)(v61 + 528);
        *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24);
      }
    }
    v7 = (__int64)a2;
    goto LABEL_133;
  }
  v34 = 1;
  v35 = *(_QWORD *)(v14 + 24);
  v7 = (__int64)a2;
  TxfRebuildMoveAttrIsolationDuringRecovery(a1, (__int64)a2, *(_QWORD *)(v12 + 24), v35, (__int64)&v101, &v94, &v95);
LABEL_243:
  v53 = v93;
LABEL_244:
  if ( v98 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v114.ullOffset + 16));
  if ( v53 )
    NtfsCleanupAttributeContext(v10, v118);
  v89 = FileObject;
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v90 = *((_QWORD *)v89 + 3);
    if ( v90 && (*(_DWORD *)(v90 + 200) & 0x4000) == 0 )
    {
      *((_DWORD *)v89 + 22) = 0;
      *((_QWORD *)v89 + 12) = 0LL;
    }
    ObfDereferenceObject(v89);
  }
  if ( (*(_DWORD *)(v7 + 16) & 0x1000) != 0 && !v34 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21119, "Status", -1073741823);
}
