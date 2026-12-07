/*
 * XREFs of TxfUndoMoveAttr
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateScb
 *     NtfsFlushFcb
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfAlreadyWroteClr
 *     TxfCreateTxfScb
 *     TxfDereferenceTxfScb
 *     TxfDetachBackupAttributeFromTxfVscb
 *     TxfMoveAttrInternal
 *     TxfOpenFileCheckId
 *     TxfPrepareToMoveAttribute
 *     TxfRaiseBoundsCheckFailure
 *     TxfRebuildMoveAttrIsolationDuringRecovery
 *     TxfRedoUndoMoveReparsePoint
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteMoveAttrLogRecord
 */

void __fastcall TxfUndoMoveAttr(_QWORD *a1, LONGLONG a2, __int64 a3, const CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  __int64 v7; // r15
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // r12
  __int64 v13; // r14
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
  __int64 v29; // rbx
  unsigned int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rdx
  char v33; // r14
  __int64 v34; // r9
  const CLFS_LSN *v35; // rcx
  ULONGLONG *p_Internal; // rbx
  char ShouldProcessRedoCancelBasedOnLsn; // al
  char v38; // al
  unsigned int i; // eax
  __int64 v40; // rcx
  unsigned int j; // eax
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // ecx
  unsigned __int64 v45; // rax
  __int64 v46; // rdx
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  int v49; // eax
  char v50; // bl
  char v51; // dl
  __int64 v52; // rcx
  unsigned int k; // eax
  unsigned int m; // eax
  __int64 v55; // rcx
  __int16 *v56; // rax
  __int16 *v57; // rbx
  __int64 v58; // rax
  __int16 *v59; // r12
  __int64 v60; // rcx
  __int64 v61; // r9
  __int64 v62; // r8
  __int64 v63; // rcx
  int v64; // r12d
  unsigned int v65; // eax
  int v66; // eax
  BOOLEAN v67; // al
  __int64 v68; // r8
  __int64 v69; // r9
  BOOLEAN v70; // al
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 v73; // rdx
  _DWORD *v74; // rax
  _DWORD *v75; // r14
  __int16 *v76; // rax
  int v77; // ecx
  __int64 v78; // rdx
  int v79; // ecx
  __int64 v80; // rdx
  __int64 v81; // rsi
  __int16 *v82; // r14
  __int64 n; // rax
  unsigned __int64 v84; // rax
  __int64 v85; // rdx
  unsigned __int64 v86; // rax
  __int64 v87; // rdx
  int v88; // eax
  PFILE_OBJECT v89; // rbx
  _DWORD *FsContext; // rax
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
  int v107; // [rsp+A4h] [rbp-104h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h] BYREF
  __int16 *v109; // [rsp+B0h] [rbp-F8h] BYREF
  __int64 v110; // [rsp+B8h] [rbp-F0h] BYREF
  __int64 v111; // [rsp+C0h] [rbp-E8h] BYREF
  __int16 *v112; // [rsp+C8h] [rbp-E0h]
  _DWORD *v113; // [rsp+D0h] [rbp-D8h]
  __int64 v114; // [rsp+D8h] [rbp-D0h]
  __int64 v115; // [rsp+E0h] [rbp-C8h]
  _QWORD v116[2]; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v117; // [rsp+F8h] [rbp-B0h] BYREF
  PVOID v118[19]; // [rsp+110h] [rbp-98h] BYREF

  v7 = a2;
  v114 = *(_QWORD *)(a2 + 208);
  v116[1] = v114;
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
  v100.Internal = 0LL;
  v99 = 0;
  v107 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  *(_QWORD *)&v117 = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(
    (__int64)a1,
    (PRTL_AVL_TABLE *)v7,
    a3,
    (unsigned __int64 *)&v117,
    0LL,
    2,
    *(_BYTE *)(a3 + 74) & 8,
    0LL,
    v116,
    &v110);
  v11 = TxfOpenFileCheckId(
          (__int64)a1,
          (PRTL_AVL_TABLE *)v7,
          a3,
          (unsigned __int64 *)(a3 + 88),
          0LL,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          0LL,
          &v109,
          &v111);
  if ( v11 == -1072103368 )
  {
    goto LABEL_242;
  }
  v12 = v110;
  if ( v110 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(v110 + 24) + 184LL);
  }
  else
  {
    v13 = 0LL;
  }
  v14 = v111;
  if ( v111 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(v111 + 24) + 184LL);
  }
  v115 = v9;
  v10 = 0LL;
  if ( !v110 )
  {
    goto LABEL_51;
  }
  if ( !v111 )
  {
    v15 = ClfsLsnLess((const CLFS_LSN *)(v13 + 240), a4);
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
      {
        goto LABEL_30;
      }
      v21 = 3231454;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v21);
LABEL_30:
      v7 = a2;
LABEL_242:
      v33 = 0;
      goto LABEL_243;
    }
  }
  if ( !v12 )
  {
LABEL_51:
    if ( v14 )
    {
      v22 = ClfsLsnLess((const CLFS_LSN *)(v9 + 240), a4);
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
        {
          goto LABEL_30;
        }
        v21 = 3231468;
        goto LABEL_29;
      }
    }
    if ( !v12 )
    {
      goto LABEL_224;
    }
  }
  if ( !v14 )
  {
LABEL_224:
    v7 = a2;
    if ( (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    {
      goto LABEL_242;
    }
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
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314EFDu);
    }
    goto LABEL_133;
  }
  v101.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v101.Length = v101.MaximumLength;
  if ( v101.MaximumLength )
  {
    v28 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  }
  else
  {
    v28 = 0LL;
  }
  v101.Buffer = v28;
  v29 = v114;
  NtfsAcquireSharedVcb((__int64)a1, *(_QWORD *)(v114 + 16), 0);
  v98 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)(v29 + 16) + 4LL) & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x314F1Du);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 3231517LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !*(_QWORD *)(v9 + 112) )
    {
      NtfsAcquireExclusiveFcb((__int64)a1, v9, 0LL, 0);
      NtfsAddPagingIoToFcb((__int64)a1, v9, 0);
      NtfsReleaseFcbEx((__int64)a1, v9, 0);
    }
    if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v9, 1u) )
    {
      v30 = 0;
      v102 = 0;
      while ( v30 < 2 )
      {
        v31 = a1[v30 + 6];
        if ( !v31 || v31 == v9 )
        {
          a1[v30 + 6] = v9;
          break;
        }
        v102 = ++v30;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v9, 0LL, 0);
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    if ( a6 )
    {
      v7 = a2;
      if ( !TxfAlreadyWroteClr((__int64)a1, (const CLFS_LSN *)a2, 15, 1) )
      {
        memset(v118, 0, 0x58uLL);
        v93 = 1;
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( !*(_QWORD *)(v13 + 112) )
          {
            NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
            NtfsAddPagingIoToFcb((__int64)a1, v13, 0);
            NtfsReleaseFcbEx((__int64)a1, v13, 0);
          }
          NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
          v103 = 0;
          for ( i = 0; ; ++i )
          {
            v103 = i;
            if ( i >= 2 )
            {
              break;
            }
            v40 = a1[i + 6];
            if ( !v40 || v40 == v13 )
            {
              a1[i + 6] = v13;
              break;
            }
          }
          v97 = 1;
          v94 = 1;
        }
        NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
        v94 = 1;
        v95 = 1;
        v96 = NtfsLookupInFileRecord(
                (__int64)a1,
                v13,
                (_DWORD *)(v13 + 8),
                *(unsigned int *)(a3 + 108),
                &v101,
                0LL,
                0,
                0LL,
                0,
                (__int64)v118);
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
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x314FCBu);
          }
          ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
        }
        TxfWriteMoveAttrLogRecord((__int64)a1, a2, 0LL, 0LL, 0LL, a3);
      }
      v100.Internal = *(_QWORD *)(a2 + 296);
    }
    else
    {
      v35 = (const CLFS_LSN *)(v13 + 240);
      p_Internal = &a5->Internal;
      if ( a5 )
      {
        ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn(
                                              (__int64)v35,
                                              v32,
                                              (const CLFS_LSN *)(v13 + 240),
                                              a4,
                                              a5);
      }
      else
      {
        p_Internal = &a4->Internal;
        ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v35, a4);
      }
      if ( !ShouldProcessRedoCancelBasedOnLsn )
      {
        v38 = v95;
        v7 = a2;
        goto LABEL_97;
      }
      v100.Internal = *p_Internal;
      v7 = a2;
    }
    v38 = 1;
LABEL_97:
    if ( !v38 )
    {
LABEL_133:
      v33 = 0;
      goto LABEL_243;
    }
    if ( !v94 )
    {
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v13 + 112) )
        {
          NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
          NtfsAddPagingIoToFcb((__int64)a1, v13, 0);
          NtfsReleaseFcbEx((__int64)a1, v13, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
        v104 = 0;
        for ( j = 0; ; ++j )
        {
          v104 = j;
          if ( j >= 2 )
          {
            break;
          }
          v42 = a1[j + 6];
          if ( !v42 || v42 == v13 )
          {
            a1[j + 6] = v13;
            break;
          }
        }
        v97 = 1;
        v94 = 1;
      }
      NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
      v95 = 1;
    }
    v43 = *(unsigned int *)(a3 + 108);
    if ( *(_DWORD *)(a3 + 108) != 128 )
    {
      if ( *(_DWORD *)(a3 + 108) != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21055, "Status", v43);
        v44 = *(_DWORD *)(a3 + 108);
        if ( v44 == -1073741801
          || (v45 = (unsigned int)(v44 + 1073741697), (unsigned int)v45 <= 0x22)
          && (v46 = 0x408000001LL, _bittest64(&v46, v45)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v44 == -1072037845
               || v44 == -1073741202
               || v44 == -1073741435
               || v44 == -1073741496
               || (v47 = (unsigned int)(v44 + 1073741667), (unsigned int)v47 <= 0x23)
               && (v48 = 0x800000041LL, _bittest64(&v48, v47))
               || (unsigned int)(v44 + 1073741811) <= 0x15 && (v49 = 2097219, _bittest(&v49, v44 + 1073741811))
               || v44 == -2147483626
               || v44 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0190030, 0x315240u);
        }
        ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
      }
      if ( v93 )
      {
        NtfsCleanupAttributeContext(v43, v118);
        v93 = 0;
      }
      TxfRedoUndoMoveReparsePoint((__int64)a1, v7, (LARGE_INTEGER *)v13, (LARGE_INTEGER *)v9, v100.Internal);
      goto LABEL_133;
    }
    if ( v93 )
    {
      NtfsCleanupAttributeContext(v43, v118);
    }
    memset(v118, 0, 0x58uLL);
    v50 = 1;
    v51 = NtfsLookupInFileRecord(
            (__int64)a1,
            v13,
            (_DWORD *)(v13 + 8),
            *(unsigned int *)(a3 + 108),
            &v101,
            0LL,
            0,
            0LL,
            0,
            (__int64)v118);
    v96 = v51;
    if ( v51 && !v101.Length )
    {
      if ( *((_BYTE *)v118[0] + 8) )
      {
        LOBYTE(v10) = *((_QWORD *)v118[0] + 5) != 0LL ? v51 : 0;
        v51 = v10;
        v96 = v10;
      }
      else if ( !*((_DWORD *)v118[0] + 4) )
      {
        v51 = 0;
        v96 = 0;
      }
    }
    if ( !v51 )
    {
      v33 = 0;
      goto LABEL_244;
    }
    NtfsReleaseFcbEx((__int64)a1, v13, 0);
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
          {
            break;
          }
          v52 = k;
          if ( a1[k + 6] == v13 )
          {
            a1[k + 6] = 0LL;
          }
        }
      }
      NtfsReleasePagingResourcePriv(v52, v13);
      v94 = 0;
    }
    NtfsFlushFcb(a1, v9, 0);
    if ( *(_QWORD *)(v13 + 112) )
    {
      NtfsAcquirePagingResourceExclusive(0LL, v13, 1u);
      v106 = 0;
      for ( m = 0; ; ++m )
      {
        v106 = m;
        if ( m >= 2 )
        {
          break;
        }
        v55 = a1[m + 6];
        if ( !v55 || v55 == v13 )
        {
          a1[m + 6] = v13;
          break;
        }
      }
      v94 = 1;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 0);
    v95 = 1;
    v56 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v101, 1, 0LL, 0LL);
    v57 = v56;
    v112 = v56;
    if ( v56 )
    {
      v58 = *((_QWORD *)v56 + 66);
      if ( v58 )
      {
        *(_DWORD *)(v58 + 24) = *(_DWORD *)(v58 + 24);
      }
    }
    v59 = NtfsCreateScb((__int64)a1, v13, *(_DWORD *)(a3 + 108), &v101, 0, 0LL, 0LL);
    v109 = v59;
    NtfsCleanupAttributeContext(v60, v118);
    memset(v118, 0, 0x58uLL);
    v93 = 1;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            *((_QWORD *)v59 + 23),
            (_DWORD *)(*((_QWORD *)v59 + 23) + 8LL),
            *((unsigned int *)v59 + 64),
            (PCUNICODE_STRING)(v59 + 132),
            0LL,
            0,
            0LL,
            0,
            (__int64)v118)
      && (*((_DWORD *)v59 + 128) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA9003150B7LL,
        v61,
        (_DWORD *)(*((_QWORD *)v59 + 23) + 8LL),
        *((_QWORD *)v59 + 23),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA9003150B7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3150B7u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *((_QWORD *)v59 + 23) + 8, *((_QWORD *)v59 + 23), 3231927LL);
    }
    TxfPrepareToMoveAttribute(a1, v13, v9, v118, 0);
    TxfMoveAttrInternal((__int64)a1, (LARGE_INTEGER *)v13, v62, (LARGE_INTEGER *)v9, v118, 0, &FileObject);
    NtfsConditionallyFixupQuota((__int64)a1, (__int64 *)v9);
    NtfsConditionallyFixupQuota((__int64)a1, (__int64 *)v13);
    if ( !v57 )
    {
      v57 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v101, 1, 0LL, 0LL);
      v112 = v57;
    }
    v64 = *(_DWORD *)(v9 + 176);
    v107 = v64;
    v99 = 1;
    if ( !v101.Length )
    {
      if ( *((_BYTE *)v57 + 460) )
      {
        v65 = v64 | 0x800;
      }
      else
      {
        v65 = v64 & 0xFFFFF7FF;
      }
      *(_DWORD *)(v9 + 176) = v65;
      *(_DWORD *)(v9 + 184) |= 4u;
    }
    v66 = *(_DWORD *)(v9 + 176);
    if ( v57[230] >= 0 )
    {
      if ( (v66 & 0x200) == 0 )
      {
        goto LABEL_180;
      }
      NtfsCleanupAttributeContext(v63, v118);
      v93 = 0;
      if ( NtfsIsSparseStreamRemaining((__int64)a1, v9) )
      {
        goto LABEL_180;
      }
      *(_DWORD *)(v9 + 176) &= ~0x200u;
    }
    else
    {
      *(_DWORD *)(v9 + 176) = v66 | 0x200;
    }
    *(_DWORD *)(v9 + 184) |= 4u;
LABEL_180:
    if ( *(_DWORD *)(v9 + 176) != v64 )
    {
      NtfsUpdateStandardInformation((__int64)a1, v9, 0LL);
    }
    if ( ClfsLsnLess((const CLFS_LSN *)(v9 + 240), &v100) )
    {
      v67 = ClfsLsnLess((const CLFS_LSN *)(v9 + 240), &v100);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (LARGE_INTEGER *)v9,
        v68,
        v69,
        v91,
        0,
        (*(_DWORD *)(v9 + 4) & 0x100000) == 0,
        &v100,
        (_QWORD *)((unsigned __int64)&v100 & -(__int64)(v67 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
      v70 = ClfsLsnLess((const CLFS_LSN *)(v13 + 240), &v100);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (LARGE_INTEGER *)v13,
        v71,
        v72,
        v92,
        0,
        (*(_DWORD *)(v13 + 4) & 0x100000) == 0,
        &v100,
        (_QWORD *)((unsigned __int64)&v100 & -(__int64)(v70 != 0)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v73 = *(_QWORD *)(v9 + 328);
    if ( v73 )
    {
      v113 = 0LL;
      v74 = TxfCreateTxfScb(*(_QWORD *)(v9 + 96), v73, *(_DWORD *)(a3 + 108), &v101, 1, 1);
      v75 = v74;
      v113 = v74;
      if ( v74 )
      {
        v76 = NtfsCreateScb((__int64)a1, v9, *(_DWORD *)(a3 + 108), &v101, 1, (__int64)v74, 0LL);
        if ( v76 )
        {
          if ( v76 != v57 )
          {
            *((_QWORD *)v57 + 58) = 0LL;
            *((_QWORD *)v57 + 3) = 0LL;
            if ( (*((_DWORD *)v57 + 50) & 0x20000) != 0 && *((__int64 *)v57 + 4) < 0 && *((__int64 *)v57 + 5) < 0 )
            {
              v77 = *((_DWORD *)v57 + 50);
              if ( (v77 & 0x20000) != 0 )
              {
                v78 = *((_QWORD *)v57 + 58);
                if ( v78 < 0 || *((__int64 *)v57 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v57 + 36) + 16LL) || v78 > 0) )
                {
                  *((_QWORD *)v57 + 58) = 0LL;
                }
              }
              *((_QWORD *)v57 + 5) = 0LL;
            }
            *((_QWORD *)v57 + 4) = 0LL;
            v79 = *((_DWORD *)v57 + 50);
            if ( (v79 & 0x20000) != 0 )
            {
              v80 = *((_QWORD *)v57 + 58);
              if ( v80 < 0 || *((__int64 *)v57 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v57 + 36) + 16LL) || v80 > 0) )
              {
                *((_QWORD *)v57 + 58) = 0LL;
              }
            }
            *((_QWORD *)v57 + 5) = 0LL;
            *((_DWORD *)v57 + 64) = 0;
            *((_DWORD *)v57 + 128) |= 0x40u;
          }
          v57 = v76;
          v112 = v76;
          *((_DWORD *)v76 + 64) = 128;
          *((_DWORD *)v76 + 128) &= ~0x200000u;
          v75[6] &= 0xFFFFFFF9;
        }
        TxfDereferenceTxfScb(v75, 0);
        if ( v57 )
        {
          ClearFlagInterlocked((unsigned int *)v57 + 50, 268960303);
          *((_DWORD *)v57 + 128) &= 0xFFFEFFBF;
          NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v57, 0LL);
        }
      }
      else
      {
        v75 = (_DWORD *)*((_QWORD *)v57 + 66);
        v113 = v75;
      }
      if ( v75 )
      {
        v81 = *((_QWORD *)v75 + 7);
        v82 = v109;
        while ( v81 && (*(_DWORD *)(v81 + 8) & 1) == 0 )
        {
          if ( *(_QWORD *)(v81 + 120) && *(__int16 **)(v81 + 112) == v82 )
          {
            TxfDetachBackupAttributeFromTxfVscb((__int64 *)v81);
            for ( n = *(_QWORD *)(v81 + 40); n; n = *(_QWORD *)(n + 40) )
            {
              _InterlockedOr((volatile signed __int32 *)(n + 8), 0x800u);
            }
          }
          v81 = *(_QWORD *)(v81 + 32);
        }
      }
    }
    if ( v57 )
    {
      v10 = *((_QWORD *)v57 + 66);
      if ( v10 )
      {
        *(_QWORD *)(v10 + 96) = *((_QWORD *)v57 + 5);
        *(_QWORD *)(*((_QWORD *)v57 + 66) + 104LL) = *((_QWORD *)v57 + 4);
        v10 = *((_QWORD *)v57 + 66);
        *(_DWORD *)(v10 + 24) = *(_DWORD *)(v10 + 24);
      }
    }
    v7 = a2;
    goto LABEL_133;
  }
  v33 = 1;
  v34 = *(_QWORD *)(v14 + 24);
  v7 = a2;
  TxfRebuildMoveAttrIsolationDuringRecovery((__int64)a1, a2, *(_QWORD *)(v12 + 24), v34, (__int64)&v101, &v94, &v95);
LABEL_243:
  v50 = v93;
LABEL_244:
  if ( v98 )
  {
    NtfsReleaseVcb((__int64)a1, *(_QWORD *)(v114 + 16));
  }
  if ( v50 )
  {
    NtfsCleanupAttributeContext(v10, v118);
  }
  v89 = FileObject;
  if ( FileObject )
  {
    if ( FileObject->PrivateCacheMap )
    {
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    FsContext = v89->FsContext;
    if ( FsContext && (FsContext[50] & 0x4000) == 0 )
    {
      *(_DWORD *)&v89->FileName.Length = 0;
      v89->FileName.Buffer = 0LL;
    }
    ObfDereferenceObject(v89);
  }
  if ( (*(_DWORD *)(v7 + 16) & 0x1000) != 0 && !v33 )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21119, "Status", -1073741823);
  }
}
