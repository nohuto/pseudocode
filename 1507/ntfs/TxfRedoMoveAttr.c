/*
 * XREFs of TxfRedoMoveAttr @ 0x1C01D0280
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C00049D0 (NtfsConditionallyFixupQuota.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     TxfMoveAttrInternal @ 0x1C01B1414 (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01B3A84 (TxfPrepareToMoveAttribute.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01D365C (TxfRedoUndoMoveReparsePoint.c)
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  const CLFS_LSN *v8; // r14
  __int64 v9; // rcx
  int v10; // ebx
  const CLFS_LSN *v11; // rsi
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // r8d
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // r13
  int v26; // ebx
  __int64 v27; // rcx
  unsigned int i; // ecx
  const CLFS_LSN *v29; // rdx
  __int64 v30; // rcx
  unsigned int j; // ecx
  const CLFS_LSN *v32; // rdx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // eax
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  char v39; // dl
  PSLIST_ENTRY Scb; // r15
  __int64 v41; // rcx
  __int64 v42; // r9
  _SLIST_ENTRY *Next; // rcx
  __int64 v44; // r8
  _QWORD *v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  char v49; // al
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rcx
  unsigned int k; // eax
  __int64 v54; // rcx
  unsigned int m; // eax
  int v56; // eax
  int v57; // esi
  unsigned __int64 v58; // rax
  __int64 v59; // rdx
  int v60; // eax
  unsigned __int64 v61; // rax
  __int64 v62; // rdx
  _FILE_OBJECT *v63; // rsi
  _QWORD *v64; // rbx
  __int64 v65; // rdx
  NTSTATUS v66; // eax
  __int64 v67; // rdx
  __int64 v68; // rdx
  unsigned __int64 v69; // rax
  __int64 v70; // rdx
  int v71; // eax
  unsigned __int64 v72; // rax
  __int64 v73; // rdx
  PFILE_OBJECT v74; // rcx
  __int64 v75; // rax
  int v76; // [rsp+20h] [rbp-178h]
  int v77; // [rsp+20h] [rbp-178h]
  int v78; // [rsp+28h] [rbp-170h]
  char v79; // [rsp+70h] [rbp-128h]
  char v80; // [rsp+71h] [rbp-127h]
  NTSTATUS Statusa; // [rsp+78h] [rbp-120h]
  NTSTATUS Statusb; // [rsp+78h] [rbp-120h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-118h] BYREF
  PFILE_OBJECT v85; // [rsp+88h] [rbp-110h] BYREF
  unsigned int v86; // [rsp+90h] [rbp-108h]
  unsigned int v87; // [rsp+94h] [rbp-104h]
  unsigned int v88; // [rsp+98h] [rbp-100h]
  unsigned int v89; // [rsp+9Ch] [rbp-FCh]
  __int64 v90; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v91; // [rsp+A8h] [rbp-F0h]
  UNICODE_STRING v92; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v93; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD FileInformation[2]; // [rsp+C8h] [rbp-D0h] BYREF
  __int64 v95; // [rsp+D8h] [rbp-C0h] BYREF
  int v96[24]; // [rsp+E0h] [rbp-B8h] BYREF
  _QWORD v97[2]; // [rsp+140h] [rbp-58h] BYREF

  v91 = *(_QWORD *)(a2 + 208);
  FileInformation[1] = v91;
  v8 = 0LL;
  FileObject = 0LL;
  v90 = 0LL;
  v79 = 0;
  v80 = 0;
  v85 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(a1, a2, a3, a3 + 88, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v93, &FileObject) == -1072103368 )
    goto LABEL_181;
  v97[0] = 0LL;
  v97[1] = 0LL;
  v97[0] = *(_QWORD *)(a3 + 80);
  v10 = TxfOpenFileCheckId(a1, a2, a3, (__int64)v97, 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v95, &v90);
  v9 = (__int64)FileObject;
  if ( FileObject )
  {
    v11 = *(const CLFS_LSN **)(*((_QWORD *)FileObject + 3) + 168LL);
    v9 = (__int64)FileObject;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v90;
  if ( v90 )
    v8 = *(const CLFS_LSN **)(*(_QWORD *)(v90 + 24) + 168LL);
  if ( v9 )
  {
    if ( !v90 )
    {
      if ( ClfsLsnLess(v11 + 27, a4) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19465, "Status", v10);
        if ( v10 == -1073741801
          || (v13 = (unsigned int)(v10 + 1073741697), (unsigned int)v13 <= 0x22)
          && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037841
               || v10 == -1072037845
               || v10 == -1073741496
               || (unsigned int)(v10 + 1073741811) <= 0x15 && (v15 = 2097219, _bittest(&v15, v10 + 1073741811))
               || (v16 = (unsigned int)(v10 + 1073741667), (unsigned int)v16 <= 0x23)
               && (v17 = 0x800000041LL, _bittest64(&v17, v16))
               || v10 == -1073741202
               || v10 == -2147483626
               || v10 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v9 = 0LL;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 3230730;
LABEL_29:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v18);
          goto LABEL_181;
        }
        goto LABEL_181;
      }
      v9 = (__int64)FileObject;
    }
    if ( v9 )
    {
LABEL_53:
      if ( v12 )
      {
        v92.MaximumLength = 2 * *(_WORD *)(a3 + 104);
        v92.Length = v92.MaximumLength;
        if ( v92.MaximumLength )
          v24 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
        else
          v24 = 0LL;
        v92.Buffer = v24;
        v25 = v91;
        NtfsAcquireSharedVcb(a1, *(_QWORD *)(v91 + 16), 0);
        v26 = 1;
        v79 = 1;
        if ( (*(_DWORD *)(*(_QWORD *)(v25 + 16) + 4LL) & 1) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3230790);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230790LL);
        }
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          v27 = 0LL;
          if ( !v11[13].ullOffset )
          {
            NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, (__int64)v11, 0);
            NtfsReleaseFcb(a1, (__int64)v11);
          }
          NtfsAcquirePagingResourceExclusive(v27, (__int64)v11, 1u);
          for ( i = 0; ; ++i )
          {
            v89 = i;
            if ( i >= 2 )
              break;
            v29 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
            if ( !v29 || v29 == v11 )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = v11;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          v30 = 0LL;
          if ( !v8[13].ullOffset )
          {
            NtfsAcquireExclusiveFcb(a1, (__int64)v8, 0LL, 0);
            NtfsAddPagingIoToFcb(a1, (__int64)v8, 0);
            NtfsReleaseFcb(a1, (__int64)v8);
          }
          NtfsAcquirePagingResourceExclusive(v30, (__int64)v8, 1u);
          for ( j = 0; ; ++j )
          {
            v86 = j;
            if ( j >= 2 )
              break;
            v32 = *(const CLFS_LSN **)(a1 + 8LL * j + 40);
            if ( !v32 || v32 == v8 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v8;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)v8, 0LL, 0);
        if ( *(_DWORD *)(a3 + 108) == 128 )
        {
          if ( ClfsLsnLess(v11 + 27, a4) )
          {
            memset(v96, 0, 0x58uLL);
            v80 = 1;
            v39 = NtfsLookupInFileRecord(
                    a1,
                    (__int64)v8,
                    &v8[1],
                    *(_DWORD *)(a3 + 108),
                    &v92,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v96);
            if ( v39 )
            {
              if ( *(_BYTE *)(*(_QWORD *)v96 + 8LL) )
              {
                v39 &= -(*(_QWORD *)(*(_QWORD *)v96 + 40LL) != 0LL);
              }
              else if ( !*(_DWORD *)(*(_QWORD *)v96 + 16LL) )
              {
                v39 = 0;
              }
            }
            if ( v39 )
            {
              NtfsReleaseFcb(a1, (__int64)v11);
              NtfsReleasePagingResourcePriv(v52, (__int64)v11);
              if ( a1 )
              {
                for ( k = 0; ; ++k )
                {
                  v88 = k;
                  if ( k >= 2 )
                    break;
                  if ( *(const CLFS_LSN **)(a1 + 8LL * k + 40) == v11 )
                    *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                }
              }
              NtfsReleaseFcb(a1, (__int64)v8);
              if ( a1 )
              {
                for ( m = 0; ; ++m )
                {
                  v87 = m;
                  if ( m >= 2 )
                    break;
                  v54 = m;
                  if ( *(const CLFS_LSN **)(a1 + 8LL * m + 40) == v8 )
                    *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
                }
              }
              NtfsReleasePagingResourcePriv(v54, (__int64)v8);
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v25 + 16) + 2176LL));
              v79 = 0;
              v56 = TxfOpenFileCheckId(
                      a1,
                      a2,
                      a3,
                      a3 + 88,
                      (unsigned __int16 *)(a3 + 104),
                      2,
                      *(_BYTE *)(a3 + 74) & 8,
                      0LL,
                      &v93,
                      &FileObject);
              v57 = v56;
              Statusa = v56;
              if ( v56 < 0 )
              {
                DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19812, "Status", v56);
                if ( v57 == -1073741801
                  || (v58 = (unsigned int)(v57 + 1073741697), (unsigned int)v58 <= 0x22)
                  && (v59 = 0x408000001LL, _bittest64(&v59, v58)) )
                {
                  ++*((_DWORD *)TxfData + 3);
                }
                else if ( v57 == -1072037841
                       || v57 == -1072037845
                       || v57 == -1073741496
                       || (unsigned int)(v57 + 1073741811) <= 0x15 && (v60 = 2097219, _bittest(&v60, v57 + 1073741811))
                       || (v61 = (unsigned int)(v57 + 1073741667), (unsigned int)v61 <= 0x23)
                       && (v62 = 0x800000041LL, _bittest64(&v62, v61))
                       || v57 == -1073741202
                       || v57 == -2147483626
                       || v57 == -1073741435 )
                {
                  ++*((_DWORD *)TxfData + 4);
                }
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, Statusa, 3231077);
                ExRaiseStatus(Statusa);
              }
              v63 = FileObject;
              v64 = (_QWORD *)*((_QWORD *)FileObject + 3);
              if ( v64[4] )
              {
                FileInformation[0] = 0LL;
                v65 = v64[64];
                if ( v65 )
                  *(_DWORD *)(v65 + 24) = *(_DWORD *)(v65 + 24);
                NtfsPurgeFileRecordCache(a1);
                *(_DWORD *)(a1 + 4) |= 0x200u;
                v66 = IoSetInformation(v63, FileEndOfFileInformation, 8u, FileInformation);
                Statusb = v66;
                *(_DWORD *)(a1 + 4) &= ~0x200u;
                v67 = v64[64];
                if ( v67 )
                {
                  *(_QWORD *)(v67 + 96) = v64[5];
                  *(_QWORD *)(v64[64] + 104LL) = v64[4];
                  v68 = v64[64];
                  v9 = *(unsigned int *)(v68 + 24);
                  *(_DWORD *)(v68 + 24) = v9;
                }
                if ( v66 )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, v66, 3231128);
                  ExRaiseStatus(Statusb);
                }
              }
            }
            else
            {
              Scb = NtfsCreateScb(a1, (__int64)v11, *(_DWORD *)(a3 + 108), (const void **)&v92, 0, 0LL, 0LL);
              NtfsCleanupAttributeContext(v41, v96);
              memset(v96, 0, 0x58uLL);
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *((_QWORD *)&Scb[10].Next + 1),
                      (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
                      (int)Scb[15].Next,
                      (PCUNICODE_STRING)(&Scb[15].Next + 1),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v96)
                && ((__int64)Scb[31].Next & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2u,
                  3230938,
                  v42,
                  (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
                  *((_QWORD *)&Scb[10].Next + 1));
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314CDALL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3230938);
                NtfsRaiseStatusInternal(
                  a1,
                  -1073741566,
                  *((_QWORD *)&Scb[10].Next + 1) + 8,
                  *((_QWORD *)&Scb[10].Next + 1),
                  3230938LL);
              }
              NtfsFlushFcb(a1, (__int64)v11, 0);
              Next = Scb[32].Next;
              if ( Next )
                *((_DWORD *)&Next[1].Next + 2) = *((_DWORD *)&Next[1].Next + 2);
              TxfPrepareToMoveAttribute(a1, (__int64)v11, (__int64)v8, v96, 0);
              TxfMoveAttrInternal(a1, (int)v11, v44, (__int64)v8, (__int64 *)v96, v78, &v85);
              NtfsConditionallyFixupQuota(a1, (__int64)v8);
              NtfsConditionallyFixupQuota(a1, (__int64)v11);
              v45 = (_QWORD *)((unsigned __int64)a4 & -(__int64)(ClfsLsnLess(v8 + 29, a4) != 0));
              if ( !a4 || (v48 = 1, (v8->offset.cidContainer & 0x100000) != 0) )
                v48 = 0;
              TxfUpdateTxfDataAttributeMembers(a1, (__int64)v8, v46, v47, v76, 0, v48, a4, v45, 0LL, 0LL, 0LL, 0LL);
              v49 = -ClfsLsnLess(v11 + 29, a4);
              if ( !a4 || (v11->offset.cidContainer & 0x100000) != 0 )
                v26 = 0;
              TxfUpdateTxfDataAttributeMembers(
                a1,
                (__int64)v11,
                v50,
                v51,
                v77,
                0,
                v26,
                a4,
                (_QWORD *)((unsigned __int64)a4 & -(__int64)(v49 != 0)),
                0LL,
                0LL,
                0LL,
                0LL);
              NtfsCheckpointCurrentTransaction(a1);
              v9 = (__int64)Scb[32].Next;
              if ( v9 )
              {
                *(_QWORD *)(v9 + 96) = *((_QWORD *)&Scb[2].Next + 1);
                *((_QWORD *)&Scb[32].Next[6].Next + 1) = Scb[2].Next;
                v9 = (__int64)Scb[32].Next;
                *(_DWORD *)(v9 + 24) = *(_DWORD *)(v9 + 24);
              }
            }
          }
        }
        else
        {
          if ( *(_DWORD *)(a3 + 108) != 192 )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "txftrans.c",
              19901,
              "Status",
              *(_DWORD *)(a3 + 108));
            v33 = *(_DWORD *)(a3 + 108);
            if ( v33 == -1073741801
              || (v34 = (unsigned int)(v33 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v33 == -1072037841
                   || v33 == -1072037845
                   || v33 == -1073741496
                   || (unsigned int)(v33 + 1073741811) <= 0x15 && (v36 = 2097219, _bittest(&v36, v33 + 1073741811))
                   || (v37 = (unsigned int)(v33 + 1073741667), (unsigned int)v37 <= 0x23)
                   && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                   || v33 == -1073741202
                   || v33 == -2147483626
                   || v33 == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1072103376, 3231166);
            ExRaiseStatus(-1072103376);
          }
          if ( ClfsLsnLess(v11 + 27, a4) )
            TxfRedoUndoMoveReparsePoint(a1, a4->ullOffset);
        }
        goto LABEL_181;
      }
LABEL_163:
      if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19496, "Status", v10);
        if ( v10 == -1073741801
          || (v69 = (unsigned int)(v10 + 1073741697), (unsigned int)v69 <= 0x22)
          && (v70 = 0x408000001LL, _bittest64(&v70, v69)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037841
               || v10 == -1072037845
               || v10 == -1073741496
               || (v9 = (unsigned int)(v10 + 1073741811), (unsigned int)v9 <= 0x15)
               && (v71 = 2097219, _bittest(&v71, v9))
               || (v72 = (unsigned int)(v10 + 1073741667), (unsigned int)v72 <= 0x23)
               && (v73 = 0x800000041LL, _bittest64(&v73, v72))
               || v10 == -1073741202
               || v10 == -2147483626
               || v10 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3230761);
      }
      goto LABEL_181;
    }
  }
  if ( !v12 )
  {
LABEL_52:
    if ( !v9 )
      goto LABEL_163;
    goto LABEL_53;
  }
  if ( !ClfsLsnLess(v8 + 27, a4) )
  {
    v9 = (__int64)FileObject;
    goto LABEL_52;
  }
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19479, "Status", v10);
  if ( v10 == -1073741801
    || (v19 = (unsigned int)(v10 + 1073741697), (unsigned int)v19 <= 0x22)
    && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v10 == -1072037841
         || v10 == -1072037845
         || v10 == -1073741496
         || (unsigned int)(v10 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v10 + 1073741811))
         || (v22 = (unsigned int)(v10 + 1073741667), (unsigned int)v22 <= 0x23)
         && (v23 = 0x800000041LL, _bittest64(&v23, v22))
         || v10 == -1073741202
         || v10 == -2147483626
         || v10 == -1073741435 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
  v9 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v18 = 3230744;
    goto LABEL_29;
  }
LABEL_181:
  if ( v79 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v91 + 16) + 2176LL));
  if ( v80 )
    NtfsCleanupAttributeContext(v9, v96);
  if ( v85 )
  {
    if ( *((_QWORD *)v85 + 6) )
      CcUninitializeCacheMap(v85, 0LL, 0LL);
    v74 = v85;
    v75 = *((_QWORD *)v85 + 3);
    if ( v75 )
    {
      if ( (*(_DWORD *)(v75 + 184) & 0x4000) == 0 )
      {
        *((_DWORD *)v85 + 22) = 0;
        *((_QWORD *)v74 + 12) = 0LL;
      }
    }
    ObfDereferenceObject(v85);
  }
}
