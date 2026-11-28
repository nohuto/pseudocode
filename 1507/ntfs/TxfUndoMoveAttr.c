/*
 * XREFs of TxfUndoMoveAttr @ 0x1C01DCFB0
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01CCFD8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C00049D0 (NtfsConditionallyFixupQuota.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C00408F4 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfAlreadyWroteClr @ 0x1C0047EE4 (TxfAlreadyWroteClr.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     TxfCreateTxfScb @ 0x1C01AD9C4 (TxfCreateTxfScb.c)
 *     TxfDereferenceTxfScb @ 0x1C01AF614 (TxfDereferenceTxfScb.c)
 *     TxfMoveAttrInternal @ 0x1C01B1414 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01B8D78 (TxfWriteMoveAttrLogRecord.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfRebuildMoveAttrIsolationDuringRecovery @ 0x1C01CD870 (TxfRebuildMoveAttrIsolationDuringRecovery.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01D365C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C01D631C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 */

void __fastcall TxfUndoMoveAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *a5, int a6)
{
  const CLFS_LSN *v7; // r13
  const CLFS_LSN *v9; // r14
  char v10; // r12
  __int64 v11; // rcx
  int v12; // edi
  const CLFS_LSN *v13; // rsi
  __int64 v14; // r13
  unsigned __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // r8d
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  WCHAR *v26; // rax
  CLFS_LSN v27; // rdi
  __int64 v28; // rcx
  unsigned int i; // ecx
  const CLFS_LSN *v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // r9
  CLFS_LSN *v33; // rdi
  char ShouldProcessRedoCancelBasedOnLsn; // al
  CLFS_LSN v35; // rax
  __int64 v36; // rcx
  unsigned int j; // ecx
  const CLFS_LSN *v38; // rdx
  unsigned int k; // ecx
  const CLFS_LSN *v40; // rdx
  __int64 v41; // rcx
  int v42; // ecx
  unsigned __int64 v43; // rax
  __int64 v44; // rdx
  int v45; // eax
  unsigned __int64 v46; // rax
  __int64 v47; // rdx
  char v48; // dl
  __int64 v49; // rcx
  unsigned int m; // eax
  __int64 v51; // rcx
  unsigned int n; // ecx
  const CLFS_LSN *v53; // rdx
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v55; // rdi
  _SLIST_ENTRY *Next; // rax
  char *v57; // r13
  __int64 v58; // rcx
  __int64 v59; // r9
  __int64 v60; // r8
  CLFS_RECORD_INDEX idxRecord; // r12d
  unsigned int v62; // eax
  CLFS_RECORD_INDEX v63; // eax
  bool ii; // zf
  __int64 v65; // rcx
  char v66; // al
  BOOLEAN v67; // al
  __int64 v68; // r8
  __int64 v69; // r9
  BOOLEAN v70; // al
  __int64 v71; // r8
  __int64 v72; // r9
  __int64 ullOffset; // rdx
  _DWORD *v74; // rax
  __int64 v75; // rsi
  PSLIST_ENTRY v76; // rax
  PSLIST_ENTRY v77; // r14
  PSLIST_ENTRY v78; // rax
  int v79; // r9d
  __int64 jj; // rbx
  __int64 v81; // rax
  unsigned __int64 v82; // rax
  __int64 v83; // rdx
  int v84; // eax
  unsigned __int64 v85; // rax
  __int64 v86; // rdx
  PFILE_OBJECT v87; // rcx
  __int64 v88; // rax
  int v89; // [rsp+20h] [rbp-1C8h]
  int v90; // [rsp+20h] [rbp-1C8h]
  int v91; // [rsp+28h] [rbp-1C0h]
  size_t Size; // [rsp+38h] [rbp-1B0h]
  char v93; // [rsp+70h] [rbp-178h]
  char v94; // [rsp+71h] [rbp-177h] BYREF
  char v95; // [rsp+72h] [rbp-176h] BYREF
  char v96; // [rsp+73h] [rbp-175h]
  char v97; // [rsp+74h] [rbp-174h]
  char v98; // [rsp+75h] [rbp-173h]
  char v99; // [rsp+76h] [rbp-172h]
  char v100; // [rsp+77h] [rbp-171h]
  char v101; // [rsp+78h] [rbp-170h]
  const CLFS_LSN *v102; // [rsp+80h] [rbp-168h]
  CLFS_LSN v103; // [rsp+88h] [rbp-160h] BYREF
  CLFS_LSN *plsn2; // [rsp+90h] [rbp-158h]
  __int64 v105; // [rsp+98h] [rbp-150h] BYREF
  UNICODE_STRING v106; // [rsp+A0h] [rbp-148h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-138h] BYREF
  PSLIST_ENTRY v108; // [rsp+B8h] [rbp-130h]
  unsigned int v109; // [rsp+C0h] [rbp-128h]
  unsigned int v110; // [rsp+C4h] [rbp-124h]
  CLFS_RECORD_INDEX v111; // [rsp+C8h] [rbp-120h]
  unsigned int v112; // [rsp+CCh] [rbp-11Ch]
  unsigned int v113; // [rsp+D0h] [rbp-118h]
  unsigned int v114; // [rsp+D4h] [rbp-114h]
  __int64 v115; // [rsp+D8h] [rbp-110h] BYREF
  CLFS_LSN v116; // [rsp+E0h] [rbp-108h]
  const CLFS_LSN *v117; // [rsp+E8h] [rbp-100h]
  CLFS_LSN v118; // [rsp+F0h] [rbp-F8h]
  const CLFS_LSN *v119; // [rsp+F8h] [rbp-F0h]
  _DWORD *v120; // [rsp+100h] [rbp-E8h]
  int v121; // [rsp+108h] [rbp-E0h]
  CLFS_LSN *v122; // [rsp+110h] [rbp-D8h]
  __int64 v123[12]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v124; // [rsp+180h] [rbp-68h] BYREF
  __int64 v125; // [rsp+188h] [rbp-60h] BYREF
  _QWORD v126[2]; // [rsp+190h] [rbp-58h] BYREF

  plsn2 = a4;
  v7 = a2;
  v102 = a2;
  v122 = a5;
  v116 = a2[26];
  v118 = v116;
  v9 = 0LL;
  v117 = 0LL;
  v105 = 0LL;
  v115 = 0LL;
  v93 = 0;
  FileObject = 0LL;
  v98 = 0;
  v99 = 0;
  v94 = 0;
  v10 = 0;
  v97 = 0;
  v100 = 0;
  v101 = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  v126[0] = 0LL;
  v126[1] = 0LL;
  v126[0] = *(_QWORD *)(a3 + 80);
  TxfOpenFileCheckId(a1, (__int64)a2, a3, (__int64)v126, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v124, &v105);
  v12 = TxfOpenFileCheckId(a1, (__int64)v7, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v125, &v115);
  v121 = v12;
  if ( v12 == -1072103368 )
    goto LABEL_232;
  v11 = v105;
  if ( v105 )
  {
    v13 = *(const CLFS_LSN **)(*(_QWORD *)(v105 + 24) + 168LL);
    v119 = v13;
    v11 = v105;
  }
  else
  {
    v13 = 0LL;
    v119 = 0LL;
  }
  v14 = v115;
  if ( v115 )
    v9 = *(const CLFS_LSN **)(*(_QWORD *)(v115 + 24) + 168LL);
  v117 = v9;
  if ( !v11 )
    goto LABEL_53;
  if ( !v115 )
  {
    if ( ClfsLsnLess(v13 + 27, plsn2) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20105, "Status", v12);
      if ( v12 == -1073741801
        || (v15 = (unsigned int)(v12 + 1073741697), (unsigned int)v15 <= 0x22)
        && (v16 = 0x408000001LL, _bittest64(&v16, v15)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037841
             || v12 == -1072037845
             || v12 == -1073741496
             || (unsigned int)(v12 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v12 + 1073741811))
             || (v18 = (unsigned int)(v12 + 1073741667), (unsigned int)v18 <= 0x23)
             && (v19 = 0x800000041LL, _bittest64(&v19, v18))
             || v12 == -1073741202
             || v12 == -2147483626
             || v12 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v11 = 0LL;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_30;
      v20 = 3231370;
LABEL_29:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v20);
LABEL_30:
      v7 = v102;
      goto LABEL_232;
    }
    v11 = v105;
  }
  if ( !v11 )
  {
LABEL_53:
    if ( v14 )
    {
      if ( ClfsLsnLess(v9 + 27, plsn2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20119, "Status", v12);
        if ( v12 == -1073741801
          || (v21 = (unsigned int)(v12 + 1073741697), (unsigned int)v21 <= 0x22)
          && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037841
               || v12 == -1072037845
               || v12 == -1073741496
               || (unsigned int)(v12 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v12 + 1073741811))
               || (v24 = (unsigned int)(v12 + 1073741667), (unsigned int)v24 <= 0x23)
               && (v25 = 0x800000041LL, _bittest64(&v25, v24))
               || v12 == -1073741202
               || v12 == -2147483626
               || v12 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v11 = 0LL;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_30;
        v20 = 3231384;
        goto LABEL_29;
      }
      v11 = v105;
    }
    if ( !v11 )
      goto LABEL_214;
  }
  if ( !v14 )
  {
LABEL_214:
    v7 = v102;
    if ( (v102[2].offset.idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20136, "Status", v12);
      if ( v12 == -1073741801
        || (v82 = (unsigned int)(v12 + 1073741697), (unsigned int)v82 <= 0x22)
        && (v83 = 0x408000001LL, _bittest64(&v83, v82)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v12 == -1072037841
             || v12 == -1072037845
             || v12 == -1073741496
             || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
             && (v84 = 2097219, _bittest(&v84, v11))
             || (v85 = (unsigned int)(v12 + 1073741667), (unsigned int)v85 <= 0x23)
             && (v86 = 0x800000041LL, _bittest64(&v86, v85))
             || v12 == -1073741202
             || v12 == -2147483626
             || v12 == -1073741435 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3231401);
    }
    goto LABEL_232;
  }
  v106.MaximumLength = 2 * *(_WORD *)(a3 + 104);
  v106.Length = v106.MaximumLength;
  if ( v106.MaximumLength )
    v26 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
  else
    v26 = 0LL;
  v106.Buffer = v26;
  v27 = v116;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v116.ullOffset + 16), 0);
  v98 = 1;
  v28 = *(unsigned int *)(*(_QWORD *)(v27.ullOffset + 16) + 4LL);
  if ( (v28 & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3231433);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3231433LL);
  }
  if ( *(_DWORD *)(a3 + 108) == 128 )
  {
    if ( !v9[13].ullOffset )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
      NtfsAddPagingIoToFcb(a1, (__int64)v9, 0);
      NtfsReleaseFcb(a1, (__int64)v9);
    }
    NtfsAcquirePagingResourceExclusive(v28, (__int64)v9, 1u);
    for ( i = 0; ; ++i )
    {
      v113 = i;
      if ( i >= 2 )
        break;
      v30 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
      if ( !v30 || v30 == v9 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v9;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
  if ( (v102[2].offset.idxRecord & 0x1000) != 0 )
  {
    v100 = 1;
    v32 = *(_QWORD *)(v14 + 24);
    v7 = v102;
    TxfRebuildMoveAttrIsolationDuringRecovery(
      a1,
      (__int64)v102,
      *(_QWORD *)(v105 + 24),
      v32,
      (__int64)&v106,
      &v94,
      &v95);
    goto LABEL_232;
  }
  if ( a6 )
  {
    v7 = v102;
    if ( !TxfAlreadyWroteClr(a1, v102, 15, 1) )
    {
      memset(v123, 0, 0x58uLL);
      v93 = 1;
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v13[13].ullOffset )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, (__int64)v13, 0);
          NtfsReleaseFcb(a1, (__int64)v13);
        }
        NtfsAcquirePagingResourceExclusive(v36, (__int64)v13, 1u);
        for ( j = 0; ; ++j )
        {
          v112 = j;
          if ( j >= 2 )
            break;
          v38 = *(const CLFS_LSN **)(a1 + 8LL * j + 40);
          if ( !v38 || v38 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = v13;
            break;
          }
        }
        v94 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
      v99 = 1;
      v95 = 1;
      v96 = NtfsLookupInFileRecord(
              a1,
              (__int64)v13,
              &v13[1],
              *(_DWORD *)(a3 + 108),
              &v106,
              0LL,
              0,
              0LL,
              0,
              (__int64)v123);
      if ( !v96 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20337, "Status", -1073741566);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3231607);
        ExRaiseStatus(-1073741566);
      }
      TxfWriteMoveAttrLogRecord(a1, (__int64)v7, 0LL, 0LL, 0LL, a3);
    }
    v35 = v7[37];
    goto LABEL_96;
  }
  v33 = v122;
  if ( v122 )
  {
    ShouldProcessRedoCancelBasedOnLsn = TxfShouldProcessRedoCancelBasedOnLsn((__int64)v102, v31, v13 + 27, plsn2, v122);
  }
  else
  {
    v33 = plsn2;
    ShouldProcessRedoCancelBasedOnLsn = ClfsLsnLess(v13 + 27, plsn2);
  }
  v7 = v102;
  if ( ShouldProcessRedoCancelBasedOnLsn )
  {
    v35 = *v33;
LABEL_96:
    v103 = v35;
    v10 = 1;
    v97 = 1;
  }
  if ( v10 )
  {
    if ( !v99 )
    {
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v13[13].ullOffset )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, (__int64)v13, 0);
          NtfsReleaseFcb(a1, (__int64)v13);
        }
        NtfsAcquirePagingResourceExclusive(v11, (__int64)v13, 1u);
        for ( k = 0; ; ++k )
        {
          v109 = k;
          if ( k >= 2 )
            break;
          v40 = *(const CLFS_LSN **)(a1 + 8LL * k + 40);
          if ( !v40 || v40 == v13 )
          {
            *(_QWORD *)(a1 + 8LL * k + 40) = v13;
            break;
          }
        }
        v94 = 1;
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
      v95 = 1;
    }
    v41 = *(unsigned int *)(a3 + 108);
    if ( *(_DWORD *)(a3 + 108) == 128 )
    {
      if ( v93 )
        NtfsCleanupAttributeContext(v41, v123);
      memset(v123, 0, 0x58uLL);
      v93 = 1;
      v48 = NtfsLookupInFileRecord(
              a1,
              (__int64)v13,
              &v13[1],
              *(_DWORD *)(a3 + 108),
              &v106,
              0LL,
              0,
              0LL,
              0,
              (__int64)v123);
      v96 = v48;
      if ( v48 && !v106.Length )
      {
        if ( *(_BYTE *)(v123[0] + 8) )
        {
          LOBYTE(v11) = *(_QWORD *)(v123[0] + 40) != 0LL ? v48 : 0;
          v48 = v11;
          v96 = v11;
        }
        else if ( !*(_DWORD *)(v123[0] + 16) )
        {
          v48 = 0;
          v96 = 0;
        }
      }
      if ( v48 )
      {
        NtfsReleaseFcb(a1, (__int64)v13);
        v95 = 0;
        if ( v94 )
        {
          if ( a1 )
          {
            for ( m = 0; ; ++m )
            {
              v114 = m;
              if ( m >= 2 )
                break;
              v49 = m;
              if ( *(const CLFS_LSN **)(a1 + 8LL * m + 40) == v13 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
          NtfsReleasePagingResourcePriv(v49, (__int64)v13);
          v94 = 0;
        }
        NtfsFlushFcb(a1, (__int64)v9, 0);
        if ( v13[13].ullOffset )
        {
          NtfsAcquirePagingResourceExclusive(v51, (__int64)v13, 1u);
          for ( n = 0; ; ++n )
          {
            v110 = n;
            if ( n >= 2 )
              break;
            v53 = *(const CLFS_LSN **)(a1 + 8LL * n + 40);
            if ( !v53 || v53 == v13 )
            {
              *(_QWORD *)(a1 + 8LL * n + 40) = v13;
              break;
            }
          }
          v94 = 1;
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
        v95 = 1;
        Scb = NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v106, 1, 0LL, 0LL);
        v55 = Scb;
        v108 = Scb;
        if ( Scb )
        {
          Next = Scb[32].Next;
          if ( Next )
            *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
        }
        v57 = (char *)NtfsCreateScb(a1, (__int64)v13, *(_DWORD *)(a3 + 108), (const void **)&v106, 0, 0LL, 0LL);
        plsn2 = (CLFS_LSN *)v57;
        NtfsCleanupAttributeContext(v58, v123);
        memset(v123, 0, 0x58uLL);
        v93 = 1;
        if ( !NtfsLookupInFileRecord(
                a1,
                *((_QWORD *)v57 + 21),
                (_DWORD *)(*((_QWORD *)v57 + 21) + 8LL),
                *((_DWORD *)v57 + 60),
                (PCUNICODE_STRING)(v57 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v123)
          && (*((_DWORD *)v57 + 124) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(
            a1,
            2u,
            3231843,
            v59,
            (_DWORD *)(*((_QWORD *)v57 + 21) + 8LL),
            *((_QWORD *)v57 + 21));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315063LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3231843);
          NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v57 + 21) + 8, *((_QWORD *)v57 + 21), 3231843LL);
        }
        TxfPrepareToMoveAttribute(a1, (__int64)v13, (__int64)v9, v123, 0);
        TxfMoveAttrInternal(a1, (int)v13, v60, (__int64)v9, v123, v91, &FileObject);
        NtfsConditionallyFixupQuota(a1, (__int64)v9);
        NtfsConditionallyFixupQuota(a1, (__int64)v13);
        if ( !v55 )
        {
          v55 = NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v106, 1, 0LL, 0LL);
          v108 = v55;
        }
        idxRecord = v9[20].offset.idxRecord;
        v111 = idxRecord;
        v101 = 1;
        if ( !v106.Length )
        {
          if ( *((_BYTE *)&v55[27].Next + 12) )
            v62 = idxRecord | 0x800;
          else
            v62 = idxRecord & 0xFFFFF7FF;
          v9[20].offset.idxRecord = v62;
        }
        if ( *((__int16 *)&v55[27].Next + 6) >= 0 )
        {
          v63 = v9[20].offset.idxRecord;
          if ( (v63 & 0x200) != 0 )
          {
            v9[20].offset.idxRecord = v63 & 0xFFFFFDFF;
            NtfsCleanupAttributeContext(0x8000LL, v123);
            for ( ii = NtfsLookupInFileRecord(a1, (__int64)v9, &v9[1], 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v123) == 0;
                  !ii;
                  ii = v66 == 0 )
            {
              v65 = *(unsigned __int16 *)(v123[0] + 12);
              if ( (v65 & 0x8000u) != 0LL )
              {
                v9[20].offset.idxRecord |= 0x200u;
                break;
              }
              if ( v123[5] )
              {
                LODWORD(Size) = 0;
                v66 = NtfsLookupExternalAttribute(a1, (__int64)v9, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v123);
              }
              else
              {
                v66 = NtfsLookupInFileRecord(a1, (__int64)v9, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v123);
              }
            }
            NtfsCleanupAttributeContext(v65, v123);
            v93 = 0;
          }
        }
        else
        {
          v9[20].offset.idxRecord |= 0x200u;
        }
        if ( v9[20].offset.idxRecord != idxRecord )
        {
          v9[21].offset.idxRecord |= 4u;
          NtfsUpdateStandardInformation(a1, (__int64)v9);
          v9->offset.cidContainer &= ~0x10u;
        }
        if ( ClfsLsnLess(v9 + 27, &v103) )
        {
          v67 = ClfsLsnLess(v9 + 27, &v103);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (__int64)v9,
            v68,
            v69,
            v89,
            0,
            (v9->offset.cidContainer & 0x100000) == 0,
            &v103,
            (_QWORD *)((unsigned __int64)&v103 & -(__int64)(v67 != 0)),
            0LL,
            0LL,
            0LL,
            0LL);
          v70 = ClfsLsnLess(v13 + 27, &v103);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (__int64)v13,
            v71,
            v72,
            v90,
            0,
            (v13->offset.cidContainer & 0x100000) == 0,
            &v103,
            (_QWORD *)((unsigned __int64)&v103 & -(__int64)(v70 != 0)),
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsCheckpointCurrentTransaction(a1);
        ullOffset = v9[37].ullOffset;
        if ( ullOffset )
        {
          v74 = TxfCreateTxfScb(v9[11].ullOffset, ullOffset, *(_DWORD *)(a3 + 108), &v106, 1, 1);
          v75 = (__int64)v74;
          v120 = v74;
          if ( v74 )
          {
            v76 = NtfsCreateScb(a1, (__int64)v9, *(_DWORD *)(a3 + 108), (const void **)&v106, 1, (__int64)v74, 0LL);
            v77 = v76;
            if ( v76 )
            {
              if ( v76 != v55 )
              {
                v55[28].Next = 0LL;
                *((_QWORD *)&v55[1].Next + 1) = 0LL;
                v55[2].Next = 0LL;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -4, 3232089);
                v78 = v108;
                *((_QWORD *)&v108[2].Next + 1) = 0LL;
                LODWORD(v78[15].Next) = 0;
                LODWORD(v78[31].Next) |= 0x40u;
              }
              v55 = v77;
              v108 = v77;
              LODWORD(v77[15].Next) = 128;
              LODWORD(v77[31].Next) &= ~0x200000u;
              *(_DWORD *)(v75 + 24) &= 0xFFFFFFF9;
            }
            TxfDereferenceTxfScb(v75, 0);
            _InterlockedAnd((volatile signed __int32 *)&v55[11].Next + 2, 0xEFF7FDD0);
            v55 = v108;
            LODWORD(v108[31].Next) &= 0xFFFEFFBF;
            NtfsUpdateScbFromAttribute(a1, (__int64)v55, 0LL, v79);
            v57 = (char *)plsn2;
          }
          else
          {
            v75 = (__int64)v55[32].Next;
            v120 = (_DWORD *)v75;
          }
          if ( v75 )
          {
            for ( jj = *(_QWORD *)(v75 + 56); jj && (*(_DWORD *)(jj + 8) & 1) == 0; jj = *(_QWORD *)(jj + 32) )
            {
              if ( *(_QWORD *)(jj + 120) && *(char **)(jj + 112) == v57 )
              {
                TxfDetachBackupAttributeFromTxfVscb((_QWORD *)jj);
                v81 = *(_QWORD *)(jj + 40);
                while ( v81 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v81 + 8), 0x800u);
                  v81 = *(_QWORD *)(v81 + 40);
                  v55 = v108;
                  v57 = (char *)plsn2;
                }
              }
            }
          }
        }
        if ( v55 )
        {
          v11 = (__int64)v55[32].Next;
          if ( v11 )
          {
            *(_QWORD *)(v11 + 96) = *((_QWORD *)&v55[2].Next + 1);
            *((_QWORD *)&v55[32].Next[6].Next + 1) = v55[2].Next;
            v11 = (__int64)v55[32].Next;
            *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
          }
        }
        v7 = v102;
      }
    }
    else
    {
      if ( *(_DWORD *)(a3 + 108) != 192 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 20973, "Status", v41);
        v42 = *(_DWORD *)(a3 + 108);
        if ( v42 == -1073741801
          || (v43 = (unsigned int)(v42 + 1073741697), (unsigned int)v43 <= 0x22)
          && (v44 = 0x408000001LL, _bittest64(&v44, v43)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v42 == -1072037841
               || v42 == -1072037845
               || v42 == -1073741496
               || (unsigned int)(v42 + 1073741811) <= 0x15 && (v45 = 2097219, _bittest(&v45, v42 + 1073741811))
               || (v46 = (unsigned int)(v42 + 1073741667), (unsigned int)v46 <= 0x23)
               && (v47 = 0x800000041LL, _bittest64(&v47, v46))
               || v42 == -1073741202
               || v42 == -2147483626
               || v42 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1072103376, 3232238);
        ExRaiseStatus(-1072103376);
      }
      if ( v93 )
      {
        NtfsCleanupAttributeContext(v41, v123);
        v93 = 0;
      }
      TxfRedoUndoMoveReparsePoint(a1, (__int64)v7, (__int64)v13, (__int64)v9, v103.ullOffset);
    }
  }
LABEL_232:
  if ( v98 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v116.ullOffset + 16) + 2176LL));
  if ( v93 )
    NtfsCleanupAttributeContext(v11, v123);
  if ( FileObject )
  {
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    v87 = FileObject;
    v88 = *((_QWORD *)FileObject + 3);
    if ( v88 && (*(_DWORD *)(v88 + 184) & 0x4000) == 0 )
    {
      *((_DWORD *)FileObject + 22) = 0;
      *((_QWORD *)v87 + 12) = 0LL;
    }
    ObfDereferenceObject(FileObject);
  }
  if ( (v7[2].offset.idxRecord & 0x1000) != 0 && !v100 )
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 21036, "Status", -1073741823);
}
