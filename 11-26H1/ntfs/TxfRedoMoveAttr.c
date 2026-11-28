/*
 * XREFs of TxfRedoMoveAttr @ 0x14010D92C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14010FA6C (TxfRedoUndoMoveReparsePoint.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     TxfMoveAttrInternal @ 0x14026FDCC (TxfMoveAttrInternal.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  int v5; // ebx
  __int64 v7; // rsi
  PFILE_OBJECT v8; // r13
  char v9; // r15
  char v10; // r14
  unsigned __int64 v11; // rcx
  int v12; // ebx
  const CLFS_LSN *v13; // r14
  __int64 v14; // rsi
  const CLFS_LSN *v15; // r15
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r8d
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  int v26; // eax
  WCHAR *v27; // rax
  __int64 v28; // r8
  int v29; // esi
  __int64 i; // rax
  const CLFS_LSN *v31; // rcx
  __int64 v32; // r8
  __int64 j; // rax
  const CLFS_LSN *v34; // rcx
  int v35; // ecx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  unsigned __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // eax
  CLFS_LSN *v41; // rbx
  char v42; // dl
  __int64 Scb; // rbx
  __int64 v44; // rcx
  int v45; // r9d
  __int64 v46; // rcx
  CLFS_LSN *v47; // r12
  __int64 v48; // rcx
  int v49; // eax
  char v50; // al
  __int64 v51; // rcx
  __int64 k; // rax
  __int64 v53; // rcx
  unsigned int m; // eax
  int v55; // eax
  unsigned int v56; // ebx
  unsigned __int64 v57; // rax
  __int64 v58; // rdx
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  int v61; // eax
  _FILE_OBJECT *v62; // rbx
  _QWORD *v63; // r14
  __int64 v64; // rdx
  unsigned __int32 v65; // ebx
  __int64 v66; // rax
  __int64 v67; // rdx
  unsigned __int64 v68; // rax
  __int64 v69; // rdx
  unsigned __int64 v70; // rax
  __int64 v71; // rdx
  int v72; // eax
  __int64 v73; // rax
  int v74; // [rsp+20h] [rbp-168h]
  int v75; // [rsp+20h] [rbp-168h]
  char v76; // [rsp+70h] [rbp-118h]
  char v77; // [rsp+71h] [rbp-117h]
  __int64 v78; // [rsp+78h] [rbp-110h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-108h] BYREF
  int v80; // [rsp+88h] [rbp-100h]
  int v81; // [rsp+8Ch] [rbp-FCh]
  int v82; // [rsp+90h] [rbp-F8h]
  unsigned int v83; // [rsp+94h] [rbp-F4h]
  CLFS_LSN *plsn2; // [rsp+98h] [rbp-F0h]
  __int64 FileInformation; // [rsp+A0h] [rbp-E8h] BYREF
  PFILE_OBJECT v86; // [rsp+A8h] [rbp-E0h] BYREF
  __int64 v87; // [rsp+B0h] [rbp-D8h]
  __int64 v88; // [rsp+B8h] [rbp-D0h] BYREF
  UNICODE_STRING v89; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v90[2]; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v91; // [rsp+E0h] [rbp-A8h] BYREF
  int v92[24]; // [rsp+F0h] [rbp-98h] BYREF

  plsn2 = a4;
  v5 = a2;
  v87 = a2;
  v7 = *(_QWORD *)(a2 + 208);
  v78 = v7;
  v90[1] = v7;
  v8 = 0LL;
  v88 = 0LL;
  v90[0] = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v91 = 0LL;
  v9 = 0;
  v77 = 0;
  memset(v92, 0, 0x58uLL);
  v10 = 0;
  v76 = 0;
  v89 = 0LL;
  v86 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
    TxfRaiseBoundsCheckFailure();
  if ( (unsigned int)TxfOpenFileCheckId(
                       a1,
                       v5,
                       a3,
                       (int)a3 + 88,
                       0LL,
                       2,
                       *(_BYTE *)(a3 + 74) & 8,
                       0LL,
                       (__int64)&v88,
                       (__int64)&FileObject) != -1072103368 )
  {
    *(_QWORD *)&v91 = *(_QWORD *)(a3 + 80);
    v12 = TxfOpenFileCheckId(
            a1,
            v5,
            a3,
            (unsigned int)&v91,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            (__int64)v90,
            (__int64)&FileInformation);
    v11 = (unsigned __int64)FileObject;
    if ( FileObject )
    {
      v13 = *(const CLFS_LSN **)(*((_QWORD *)FileObject + 3) + 184LL);
      v11 = (unsigned __int64)FileObject;
    }
    else
    {
      v13 = 0LL;
    }
    v14 = FileInformation;
    if ( FileInformation )
      v15 = *(const CLFS_LSN **)(*(_QWORD *)(FileInformation + 24) + 184LL);
    else
      v15 = 0LL;
    if ( !v11 )
      goto LABEL_54;
    if ( !FileInformation )
    {
      if ( ClfsLsnLess(v13 + 30, plsn2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19548, "Status", v12);
        if ( v12 == -1073741801
          || (v16 = (unsigned int)(v12 + 1073741697), (unsigned int)v16 <= 0x22)
          && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v18 = (unsigned int)(v12 + 1073741667), (unsigned int)v18 <= 0x23)
               && (v19 = 0x800000041LL, _bittest64(&v19, v18))
               || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
               && (v20 = 2097219, _bittest(&v20, v11))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          v21 = 3230813;
LABEL_30:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, v21);
LABEL_31:
          v9 = v77;
          v7 = v78;
          v10 = 0;
          goto LABEL_201;
        }
        goto LABEL_199;
      }
      v11 = (unsigned __int64)FileObject;
    }
    if ( !v11 )
    {
LABEL_54:
      if ( v14 )
      {
        if ( ClfsLsnLess(v15 + 30, plsn2) )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19562, "Status", v12);
          if ( v12 == -1073741801
            || (v22 = (unsigned int)(v12 + 1073741697), (unsigned int)v22 <= 0x22)
            && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v12 == -1072037845
                 || v12 == -1073741202
                 || v12 == -1073741435
                 || v12 == -1073741496
                 || (v24 = (unsigned int)(v12 + 1073741667), (unsigned int)v24 <= 0x23)
                 && (v25 = 0x800000041LL, _bittest64(&v25, v24))
                 || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
                 && (v26 = 2097219, _bittest(&v26, v11))
                 || v12 == -2147483626
                 || v12 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
          {
            v21 = 3230827;
            goto LABEL_30;
          }
          goto LABEL_199;
        }
        v11 = (unsigned __int64)FileObject;
      }
      if ( !v11 )
        goto LABEL_197;
    }
    if ( v14 )
    {
      v89.MaximumLength = 2 * *(_WORD *)(a3 + 104);
      v89.Length = v89.MaximumLength;
      if ( v89.MaximumLength )
        v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
      else
        v27 = 0LL;
      v89.Buffer = v27;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(v78 + 16), 0LL);
      v29 = 1;
      v77 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v78 + 16) + 4LL) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314C99u);
        NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3230873LL);
      }
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v13[14].ullOffset )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v13, 0LL);
          NtfsReleaseFcbEx(a1, (__int64)v13, 0);
        }
        LOBYTE(v28) = 1;
        if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v13, v28) )
        {
          v80 = 0;
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v80 = i;
            if ( (unsigned int)i >= 2 )
              break;
            v31 = *(const CLFS_LSN **)(a1 + 8 * i + 48);
            if ( !v31 || v31 == v13 )
            {
              *(_QWORD *)(a1 + 8 * i + 48) = v13;
              break;
            }
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v13, 0LL, 0);
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !v15[14].ullOffset )
        {
          NtfsAcquireExclusiveFcb(a1, (__int64)v15, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v15, 0LL);
          NtfsReleaseFcbEx(a1, (__int64)v15, 0);
        }
        LOBYTE(v32) = 1;
        NtfsAcquirePagingResourceExclusive(0LL, v15, v32);
        v81 = 0;
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v81 = j;
          if ( (unsigned int)j >= 2 )
            break;
          v34 = *(const CLFS_LSN **)(a1 + 8 * j + 48);
          if ( !v34 || v34 == v15 )
          {
            *(_QWORD *)(a1 + 8 * j + 48) = v15;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v15, 0LL, 0);
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( ClfsLsnLess(v13 + 30, plsn2) )
        {
          memset(v92, 0, 0x58uLL);
          v76 = 1;
          v42 = NtfsLookupInFileRecord(a1, (_DWORD)v15, &v89, 0LL, 0, 0LL, 0, (__int64)v92);
          if ( v42 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v92 + 8LL) )
            {
              v42 &= -(*(_QWORD *)(*(_QWORD *)v92 + 40LL) != 0LL);
            }
            else if ( !*(_DWORD *)(*(_QWORD *)v92 + 16LL) )
            {
              v42 = 0;
            }
          }
          if ( !v42 )
          {
            Scb = NtfsCreateScb(a1, (_DWORD)v13, *(_DWORD *)(a3 + 108), (unsigned int)&v89, 0, 0LL, 0LL);
            NtfsCleanupAttributeContext(v44, v92);
            memset(v92, 0, 0x58uLL);
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     a1,
                                     *(_QWORD *)(Scb + 184),
                                     (PCUNICODE_STRING)(Scb + 264),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (__int64)v92)
              && (*(_DWORD *)(Scb + 512) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                3231021,
                v45,
                *(_QWORD *)(Scb + 184) + 8LL,
                *(_QWORD *)(Scb + 184),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900314D2DLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314D2Du);
              NtfsRaiseStatusInternal(
                a1,
                3221225730LL,
                (__int64 *)(*(_QWORD *)(Scb + 184) + 8LL),
                *(_QWORD *)(Scb + 184),
                3231021LL);
            }
            NtfsFlushFcb(a1, v13, 0LL);
            v46 = *(_QWORD *)(Scb + 528);
            if ( v46 )
              *(_DWORD *)(v46 + 24) = *(_DWORD *)(v46 + 24);
            TxfPrepareToMoveAttribute(a1, (_DWORD)v13, (_DWORD)v15, v92, 0);
            TxfMoveAttrInternal(a1, (_DWORD)v13, v92, 0, (__int64)&v86);
            NtfsConditionallyFixupQuota(a1, (__int64)v15);
            NtfsConditionallyFixupQuota(a1, (__int64)v13);
            v47 = plsn2;
            v48 = (unsigned __int64)v47 & -(__int64)(ClfsLsnLess(v15 + 32, plsn2) != 0);
            if ( !v47 || (v49 = 1, (v15->offset.cidContainer & 0x100000) != 0) )
              v49 = 0;
            TxfUpdateTxfDataAttributeMembers(a1, (int)v15, v74, 0, v49, (__int64)v47, v48, 0LL, 0LL, 0LL, 0LL);
            v50 = -ClfsLsnLess(v13 + 32, v47);
            if ( !v47 || (v13->offset.cidContainer & 0x100000) != 0 )
              v29 = 0;
            TxfUpdateTxfDataAttributeMembers(
              a1,
              (int)v13,
              v75,
              0,
              v29,
              (__int64)v47,
              (unsigned __int64)v47 & -(__int64)(v50 != 0),
              0LL,
              0LL,
              0LL,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            v11 = *(_QWORD *)(Scb + 528);
            v7 = v78;
            if ( v11 )
            {
              *(_QWORD *)(v11 + 96) = *(_QWORD *)(Scb + 40);
              *(_QWORD *)(*(_QWORD *)(Scb + 528) + 104LL) = *(_QWORD *)(Scb + 32);
              v11 = *(_QWORD *)(Scb + 528);
              *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
            }
            v8 = v86;
            v9 = 1;
            goto LABEL_127;
          }
          FileInformation = 0LL;
          NtfsReleaseFcbEx(a1, (__int64)v13, 0);
          NtfsReleasePagingResourcePriv(v51, (__int64)v13);
          if ( a1 )
          {
            v82 = 0;
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v82 = k;
              if ( (unsigned int)k >= 2 )
                break;
              if ( *(const CLFS_LSN **)(a1 + 8 * k + 48) == v13 )
                *(_QWORD *)(a1 + 8 * k + 48) = 0LL;
            }
          }
          NtfsReleaseFcbEx(a1, (__int64)v15, 0);
          if ( a1 )
          {
            v83 = 0;
            for ( m = 0; ; ++m )
            {
              v83 = m;
              if ( m >= 2 )
                break;
              v53 = m;
              if ( *(const CLFS_LSN **)(a1 + 8LL * m + 48) == v15 )
                *(_QWORD *)(a1 + 8LL * m + 48) = 0LL;
            }
          }
          NtfsReleasePagingResourcePriv(v53, (__int64)v15);
          NtfsReleaseVcb(a1, *(_QWORD *)(v78 + 16));
          v9 = 0;
          v55 = TxfOpenFileCheckId(
                  a1,
                  v87,
                  a3,
                  (int)a3 + 88,
                  a3 + 104,
                  2,
                  *(_BYTE *)(a3 + 74) & 8,
                  0LL,
                  (__int64)&v88,
                  (__int64)&FileObject);
          v56 = v55;
          if ( v55 < 0 )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19895, "Status", v55);
            if ( v56 == -1073741801
              || (v57 = v56 + 1073741697, (unsigned int)v57 <= 0x22) && (v58 = 0x408000001LL, _bittest64(&v58, v57)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v56 == -1072037845
                   || v56 == -1073741202
                   || v56 == -1073741435
                   || v56 == -1073741496
                   || (v59 = v56 + 1073741667, (unsigned int)v59 <= 0x23)
                   && (v60 = 0x800000041LL, _bittest64(&v60, v59))
                   || v56 + 1073741811 <= 0x15 && (v61 = 2097219, _bittest(&v61, v56 + 1073741811))
                   || v56 == -2147483626
                   || v56 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags
              && v56 < 0xFFFFFFED
              && v56 != -1073741802
              && v56 != -1073741807
              && v56 + 2147483643 > 1
              && v56 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v56, 0x314DB8u);
            }
            ExRaiseStatus(v56);
          }
          v62 = FileObject;
          v63 = (_QWORD *)*((_QWORD *)FileObject + 3);
          if ( v63[4] )
          {
            FileInformation = 0LL;
            v64 = v63[66];
            if ( v64 )
              *(_DWORD *)(v64 + 24) = *(_DWORD *)(v64 + 24);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v65 = IoSetInformation(v62, FileEndOfFileInformation, 8u, &FileInformation);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v66 = v63[66];
            if ( v66 )
            {
              *(_QWORD *)(v66 + 96) = v63[5];
              *(_QWORD *)(v63[66] + 104LL) = v63[4];
              v67 = v63[66];
              v11 = *(unsigned int *)(v67 + 24);
              *(_DWORD *)(v67 + 24) = v11;
            }
            if ( v65 )
            {
              if ( NtfsStatusDebugFlags
                && (((v65 - 294) & 0xFFFFFFFA) != 0 || v65 == 295)
                && v65 < 0xFFFFFFED
                && v65 != -1073741608
                && v65 != -1073741802
                && v65 != -1073741807
                && v65 + 2147483643 > 1
                && v65 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v65, 0x314DEBu);
              }
              ExRaiseStatus(v65);
            }
          }
LABEL_200:
          v7 = v78;
LABEL_127:
          v10 = v76;
          goto LABEL_201;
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
            19984,
            "Status",
            *(_DWORD *)(a3 + 108));
          v35 = *(_DWORD *)(a3 + 108);
          if ( v35 == -1073741801
            || (v36 = (unsigned int)(v35 + 1073741697), (unsigned int)v36 <= 0x22)
            && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v35 == -1072037845
                 || v35 == -1073741202
                 || v35 == -1073741435
                 || v35 == -1073741496
                 || (v38 = (unsigned int)(v35 + 1073741667), (unsigned int)v38 <= 0x23)
                 && (v39 = 0x800000041LL, _bittest64(&v39, v38))
                 || (unsigned int)(v35 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v35 + 1073741811))
                 || v35 == -2147483626
                 || v35 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x314E11u);
          ExRaiseStatus(-1072103376);
        }
        v41 = plsn2;
        if ( ClfsLsnLess(v13 + 30, plsn2) )
        {
          TxfRedoUndoMoveReparsePoint(a1, v41->ullOffset);
          goto LABEL_31;
        }
      }
    }
    else
    {
LABEL_197:
      if ( (*(_DWORD *)(v87 + 16) & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19579, "Status", v12);
        if ( v12 == -1073741801
          || (v68 = (unsigned int)(v12 + 1073741697), (unsigned int)v68 <= 0x22)
          && (v69 = 0x408000001LL, _bittest64(&v69, v68)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v70 = (unsigned int)(v12 + 1073741667), (unsigned int)v70 <= 0x23)
               && (v71 = 0x800000041LL, _bittest64(&v71, v70))
               || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
               && (v72 = 2097219, _bittest(&v72, v11))
               || v12 == -2147483626
               || v12 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
        {
          v21 = 3230844;
          goto LABEL_30;
        }
      }
    }
LABEL_199:
    v9 = v77;
    goto LABEL_200;
  }
LABEL_201:
  if ( v9 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
  if ( v10 )
    NtfsCleanupAttributeContext(v11, v92);
  if ( v8 )
  {
    if ( *((_QWORD *)v8 + 6) )
      CcUninitializeCacheMap(v8, 0LL, 0LL);
    v73 = *((_QWORD *)v8 + 3);
    if ( v73 )
    {
      if ( (*(_DWORD *)(v73 + 200) & 0x4000) == 0 )
      {
        *((_DWORD *)v8 + 22) = 0;
        *((_QWORD *)v8 + 12) = 0LL;
      }
    }
    ObfDereferenceObject(v8);
  }
}
