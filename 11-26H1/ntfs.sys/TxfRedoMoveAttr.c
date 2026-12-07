/*
 * XREFs of TxfRedoMoveAttr
 * Callers:
 *     TxfTransDoNextRedo
 * Callees:
 *     __security_check_cookie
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
 *     NtfsLookupInFileRecord
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfMoveAttrInternal
 *     TxfOpenFileCheckId
 *     TxfPrepareToMoveAttribute
 *     TxfRaiseBoundsCheckFailure
 *     TxfRedoUndoMoveReparsePoint
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfRedoMoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  __int64 v7; // rsi
  PFILE_OBJECT v8; // r13
  char v9; // r15
  char v10; // r14
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // r15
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
  int v28; // esi
  __int64 i; // rax
  __int64 v30; // rcx
  __int64 j; // rax
  __int64 v32; // rcx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // eax
  CLFS_LSN *v39; // rbx
  char v40; // dl
  __int16 *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // r8
  CLFS_LSN *v46; // r12
  _QWORD *v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // eax
  char v51; // al
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rcx
  __int64 k; // rax
  __int64 v56; // rcx
  unsigned int m; // eax
  int v58; // eax
  unsigned int v59; // ebx
  unsigned __int64 v60; // rax
  __int64 v61; // rdx
  unsigned __int64 v62; // rax
  __int64 v63; // rdx
  int v64; // eax
  _FILE_OBJECT *v65; // rbx
  _QWORD *FsContext; // r14
  __int64 v67; // rdx
  unsigned __int32 v68; // ebx
  __int64 v69; // rax
  __int64 v70; // rdx
  unsigned __int64 v71; // rax
  __int64 v72; // rdx
  unsigned __int64 v73; // rax
  __int64 v74; // rdx
  int v75; // eax
  _DWORD *v76; // rax
  int v77; // [rsp+20h] [rbp-168h]
  int v78; // [rsp+20h] [rbp-168h]
  char v79; // [rsp+70h] [rbp-118h]
  char v80; // [rsp+71h] [rbp-117h]
  __int64 v81; // [rsp+78h] [rbp-110h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-108h] BYREF
  int v83; // [rsp+88h] [rbp-100h]
  int v84; // [rsp+8Ch] [rbp-FCh]
  int v85; // [rsp+90h] [rbp-F8h]
  unsigned int v86; // [rsp+94h] [rbp-F4h]
  CLFS_LSN *plsn2; // [rsp+98h] [rbp-F0h]
  __int64 FileInformation; // [rsp+A0h] [rbp-E8h] BYREF
  PFILE_OBJECT v89; // [rsp+A8h] [rbp-E0h] BYREF
  PRTL_AVL_TABLE *v90; // [rsp+B0h] [rbp-D8h]
  __int64 v91; // [rsp+B8h] [rbp-D0h] BYREF
  UNICODE_STRING v92; // [rsp+C0h] [rbp-C8h] BYREF
  _QWORD v93[2]; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v94; // [rsp+E0h] [rbp-A8h] BYREF
  int v95[24]; // [rsp+F0h] [rbp-98h] BYREF

  plsn2 = a4;
  v90 = (PRTL_AVL_TABLE *)a2;
  v7 = *(_QWORD *)(a2 + 208);
  v81 = v7;
  v93[1] = v7;
  v8 = 0LL;
  v91 = 0LL;
  v93[0] = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v94 = 0LL;
  v9 = 0;
  v80 = 0;
  memset(v95, 0, 0x58uLL);
  v10 = 0;
  v79 = 0;
  v92 = 0LL;
  v89 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x70u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  if ( (unsigned int)TxfOpenFileCheckId(
                       a1,
                       (PRTL_AVL_TABLE *)a2,
                       a3,
                       (unsigned __int64 *)(a3 + 88),
                       0LL,
                       2,
                       *(_BYTE *)(a3 + 74) & 8,
                       0LL,
                       &v91,
                       &FileObject) != -1072103368 )
  {
    *(_QWORD *)&v94 = *(_QWORD *)(a3 + 80);
    v12 = TxfOpenFileCheckId(
            a1,
            (PRTL_AVL_TABLE *)a2,
            a3,
            (unsigned __int64 *)&v94,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            v93,
            &FileInformation);
    v11 = (__int64)FileObject;
    if ( FileObject )
    {
      v13 = *((_QWORD *)FileObject->FsContext + 23);
      v11 = (__int64)FileObject;
    }
    else
    {
      v13 = 0LL;
    }
    v14 = FileInformation;
    if ( FileInformation )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(FileInformation + 24) + 184LL);
    }
    else
    {
      v15 = 0LL;
    }
    if ( !v11 )
    {
      goto LABEL_54;
    }
    if ( !FileInformation )
    {
      if ( ClfsLsnLess((const CLFS_LSN *)(v13 + 240), plsn2) )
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
          v9 = v80;
          v7 = v81;
          v10 = 0;
          goto LABEL_201;
        }
        goto LABEL_199;
      }
      v11 = (__int64)FileObject;
    }
    if ( !v11 )
    {
LABEL_54:
      if ( v14 )
      {
        if ( ClfsLsnLess((const CLFS_LSN *)(v15 + 240), plsn2) )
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
        v11 = (__int64)FileObject;
      }
      if ( !v11 )
      {
        goto LABEL_197;
      }
    }
    if ( v14 )
    {
      v92.MaximumLength = 2 * *(_WORD *)(a3 + 104);
      v92.Length = v92.MaximumLength;
      if ( v92.MaximumLength )
      {
        v27 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 106));
      }
      else
      {
        v27 = 0LL;
      }
      v92.Buffer = v27;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(v81 + 16), 0);
      v28 = 1;
      v80 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v81 + 16) + 4LL) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314C99u);
        }
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3230873LL);
      }
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v13 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v13, 0);
          NtfsReleaseFcbEx(a1, v13, 0);
        }
        if ( NtfsAcquirePagingResourceExclusive(a1, v13, 1u) )
        {
          v83 = 0;
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v83 = i;
            if ( (unsigned int)i >= 2 )
            {
              break;
            }
            v30 = *(_QWORD *)(a1 + 8 * i + 48);
            if ( !v30 || v30 == v13 )
            {
              *(_QWORD *)(a1 + 8 * i + 48) = v13;
              break;
            }
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, v13, 0LL, 0);
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( !*(_QWORD *)(v15 + 112) )
        {
          NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
          NtfsAddPagingIoToFcb(a1, v15, 0);
          NtfsReleaseFcbEx(a1, v15, 0);
        }
        NtfsAcquirePagingResourceExclusive(0LL, v15, 1u);
        v84 = 0;
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v84 = j;
          if ( (unsigned int)j >= 2 )
          {
            break;
          }
          v32 = *(_QWORD *)(a1 + 8 * j + 48);
          if ( !v32 || v32 == v15 )
          {
            *(_QWORD *)(a1 + 8 * j + 48) = v15;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
      if ( *(_DWORD *)(a3 + 108) == 128 )
      {
        if ( ClfsLsnLess((const CLFS_LSN *)(v13 + 240), plsn2) )
        {
          memset(v95, 0, 0x58uLL);
          v79 = 1;
          v40 = NtfsLookupInFileRecord(
                  a1,
                  v15,
                  (_DWORD *)(v15 + 8),
                  *(unsigned int *)(a3 + 108),
                  &v92,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v95);
          if ( v40 )
          {
            if ( *(_BYTE *)(*(_QWORD *)v95 + 8LL) )
            {
              v40 &= -(*(_QWORD *)(*(_QWORD *)v95 + 40LL) != 0LL);
            }
            else if ( !*(_DWORD *)(*(_QWORD *)v95 + 16LL) )
            {
              v40 = 0;
            }
          }
          if ( !v40 )
          {
            v41 = NtfsCreateScb(a1, v13, *(_DWORD *)(a3 + 108), &v92, 0, 0LL, 0LL);
            NtfsCleanupAttributeContext(v42, v95);
            memset(v95, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *((_QWORD *)v41 + 23),
                    (_DWORD *)(*((_QWORD *)v41 + 23) + 8LL),
                    *((unsigned int *)v41 + 64),
                    (PCUNICODE_STRING)(v41 + 132),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v95)
              && (*((_DWORD *)v41 + 128) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                0xA900314D2DLL,
                v43,
                (_DWORD *)(*((_QWORD *)v41 + 23) + 8LL),
                *((_QWORD *)v41 + 23),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900314D2DLL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314D2Du);
              }
              NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v41 + 23) + 8, *((_QWORD *)v41 + 23), 3231021LL);
            }
            NtfsFlushFcb((_QWORD *)a1, v13, 0);
            v44 = *((_QWORD *)v41 + 66);
            if ( v44 )
            {
              *(_DWORD *)(v44 + 24) = *(_DWORD *)(v44 + 24);
            }
            TxfPrepareToMoveAttribute((_QWORD *)a1, v13, v15, (PVOID *)v95, 0);
            TxfMoveAttrInternal(a1, (LARGE_INTEGER *)v13, v45, (LARGE_INTEGER *)v15, (PVOID *)v95, 0, &v89);
            NtfsConditionallyFixupQuota(a1, (__int64 *)v15);
            NtfsConditionallyFixupQuota(a1, (__int64 *)v13);
            v46 = plsn2;
            v47 = (_QWORD *)((unsigned __int64)v46 & -(__int64)(ClfsLsnLess((const CLFS_LSN *)(v15 + 256), plsn2) != 0));
            if ( !v46 || (v50 = 1, (*(_DWORD *)(v15 + 4) & 0x100000) != 0) )
            {
              v50 = 0;
            }
            TxfUpdateTxfDataAttributeMembers(
              (_DWORD *)a1,
              (LARGE_INTEGER *)v15,
              v48,
              v49,
              v77,
              0,
              v50,
              v46,
              v47,
              0LL,
              0LL,
              0LL,
              0LL);
            v51 = -ClfsLsnLess((const CLFS_LSN *)(v13 + 256), v46);
            if ( !v46 || (*(_DWORD *)(v13 + 4) & 0x100000) != 0 )
            {
              v28 = 0;
            }
            TxfUpdateTxfDataAttributeMembers(
              (_DWORD *)a1,
              (LARGE_INTEGER *)v13,
              v52,
              v53,
              v78,
              0,
              v28,
              v46,
              (_QWORD *)((unsigned __int64)v46 & -(__int64)(v51 != 0)),
              0LL,
              0LL,
              0LL,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            v11 = *((_QWORD *)v41 + 66);
            v7 = v81;
            if ( v11 )
            {
              *(_QWORD *)(v11 + 96) = *((_QWORD *)v41 + 5);
              *(_QWORD *)(*((_QWORD *)v41 + 66) + 104LL) = *((_QWORD *)v41 + 4);
              v11 = *((_QWORD *)v41 + 66);
              *(_DWORD *)(v11 + 24) = *(_DWORD *)(v11 + 24);
            }
            v8 = v89;
            v9 = 1;
            goto LABEL_127;
          }
          FileInformation = 0LL;
          NtfsReleaseFcbEx(a1, v13, 0);
          NtfsReleasePagingResourcePriv(v54, v13);
          if ( a1 )
          {
            v85 = 0;
            for ( k = 0LL; ; k = (unsigned int)(k + 1) )
            {
              v85 = k;
              if ( (unsigned int)k >= 2 )
              {
                break;
              }
              if ( *(_QWORD *)(a1 + 8 * k + 48) == v13 )
              {
                *(_QWORD *)(a1 + 8 * k + 48) = 0LL;
              }
            }
          }
          NtfsReleaseFcbEx(a1, v15, 0);
          if ( a1 )
          {
            v86 = 0;
            for ( m = 0; ; ++m )
            {
              v86 = m;
              if ( m >= 2 )
              {
                break;
              }
              v56 = m;
              if ( *(_QWORD *)(a1 + 8LL * m + 48) == v15 )
              {
                *(_QWORD *)(a1 + 8LL * m + 48) = 0LL;
              }
            }
          }
          NtfsReleasePagingResourcePriv(v56, v15);
          NtfsReleaseVcb(a1, *(_QWORD *)(v81 + 16));
          v9 = 0;
          v58 = TxfOpenFileCheckId(
                  a1,
                  v90,
                  a3,
                  (unsigned __int64 *)(a3 + 88),
                  (unsigned __int16 *)(a3 + 104),
                  2,
                  *(_BYTE *)(a3 + 74) & 8,
                  0LL,
                  &v91,
                  &FileObject);
          v59 = v58;
          if ( v58 < 0 )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19895, "Status", v58);
            if ( v59 == -1073741801
              || (v60 = v59 + 1073741697, (unsigned int)v60 <= 0x22) && (v61 = 0x408000001LL, _bittest64(&v61, v60)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v59 == -1072037845
                   || v59 == -1073741202
                   || v59 == -1073741435
                   || v59 == -1073741496
                   || (v62 = v59 + 1073741667, (unsigned int)v62 <= 0x23)
                   && (v63 = 0x800000041LL, _bittest64(&v63, v62))
                   || v59 + 1073741811 <= 0x15 && (v64 = 2097219, _bittest(&v64, v59 + 1073741811))
                   || v59 == -2147483626
                   || v59 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags
              && v59 < 0xFFFFFFED
              && v59 != -1073741802
              && v59 != -1073741807
              && v59 + 2147483643 > 1
              && v59 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v59, 0x314DB8u);
            }
            ExRaiseStatus(v59);
          }
          v65 = FileObject;
          FsContext = FileObject->FsContext;
          if ( FsContext[4] )
          {
            FileInformation = 0LL;
            v67 = FsContext[66];
            if ( v67 )
            {
              *(_DWORD *)(v67 + 24) = *(_DWORD *)(v67 + 24);
            }
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v68 = IoSetInformation(v65, FileEndOfFileInformation, 8u, &FileInformation);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v69 = FsContext[66];
            if ( v69 )
            {
              *(_QWORD *)(v69 + 96) = FsContext[5];
              *(_QWORD *)(FsContext[66] + 104LL) = FsContext[4];
              v70 = FsContext[66];
              v11 = *(unsigned int *)(v70 + 24);
              *(_DWORD *)(v70 + 24) = v11;
            }
            if ( v68 )
            {
              if ( NtfsStatusDebugFlags
                && (((v68 - 294) & 0xFFFFFFFA) != 0 || v68 == 295)
                && v68 < 0xFFFFFFED
                && v68 != -1073741608
                && v68 != -1073741802
                && v68 != -1073741807
                && v68 + 2147483643 > 1
                && v68 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v68, 0x314DEBu);
              }
              ExRaiseStatus(v68);
            }
          }
LABEL_200:
          v7 = v81;
LABEL_127:
          v10 = v79;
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
          v33 = *(_DWORD *)(a3 + 108);
          if ( v33 == -1073741801
            || (v34 = (unsigned int)(v33 + 1073741697), (unsigned int)v34 <= 0x22)
            && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( v33 == -1072037845
                 || v33 == -1073741202
                 || v33 == -1073741435
                 || v33 == -1073741496
                 || (v36 = (unsigned int)(v33 + 1073741667), (unsigned int)v36 <= 0x23)
                 && (v37 = 0x800000041LL, _bittest64(&v37, v36))
                 || (unsigned int)(v33 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v33 + 1073741811))
                 || v33 == -2147483626
                 || v33 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x314E11u);
          }
          ExRaiseStatus(STATUS_LOG_CORRUPTION_DETECTED);
        }
        v39 = plsn2;
        if ( ClfsLsnLess((const CLFS_LSN *)(v13 + 240), plsn2) )
        {
          TxfRedoUndoMoveReparsePoint(a1, (__int64)v90, (LARGE_INTEGER *)v13, (LARGE_INTEGER *)v15, v39->Internal);
          goto LABEL_31;
        }
      }
    }
    else
    {
LABEL_197:
      if ( ((_DWORD)v90[2] & 0x10) != 0 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19579, "Status", v12);
        if ( v12 == -1073741801
          || (v71 = (unsigned int)(v12 + 1073741697), (unsigned int)v71 <= 0x22)
          && (v72 = 0x408000001LL, _bittest64(&v72, v71)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v12 == -1072037845
               || v12 == -1073741202
               || v12 == -1073741435
               || v12 == -1073741496
               || (v73 = (unsigned int)(v12 + 1073741667), (unsigned int)v73 <= 0x23)
               && (v74 = 0x800000041LL, _bittest64(&v74, v73))
               || (v11 = (unsigned int)(v12 + 1073741811), (unsigned int)v11 <= 0x15)
               && (v75 = 2097219, _bittest(&v75, v11))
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
    v9 = v80;
    goto LABEL_200;
  }
LABEL_201:
  if ( v9 )
  {
    NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
  }
  if ( v10 )
  {
    NtfsCleanupAttributeContext(v11, v95);
  }
  if ( v8 )
  {
    if ( v8->PrivateCacheMap )
    {
      CcUninitializeCacheMap(v8, 0LL, 0LL);
    }
    v76 = v8->FsContext;
    if ( v76 )
    {
      if ( (v76[50] & 0x4000) == 0 )
      {
        *(_DWORD *)&v8->FileName.Length = 0;
        v8->FileName.Buffer = 0LL;
      }
    }
    ObfDereferenceObject(v8);
  }
}
