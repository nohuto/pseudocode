/*
 * XREFs of TxfUndoRenameStream
 * Callers:
 *     TxfProcessRedoCancelRecord
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireQuotaControl
 *     NtfsAddPagingIoToFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDecodeFileObject
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteAllocation
 *     NtfsFlushFcb
 *     NtfsGrowNameBuffer
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsRenameAttributePriv
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileTimestampsForModification
 *     NtOfsCreateAttributeEx
 *     TxfAlreadyWroteClr
 *     TxfCloseHandlesForTransaction
 *     TxfOpenFileCheckId
 *     TxfShouldProcessRedoCancelBasedOnLsn
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfUndoRenameStream(_QWORD *a1, __int64 a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *plsn2, int a6)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edi
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // r14
  unsigned int i; // eax
  __int64 v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rdx
  ULONGLONG Internal; // rax
  CLFS_LSN *v23; // rdi
  char v24; // al
  const CLFS_LSN *v25; // rdi
  char v26; // al
  char v27; // r12
  signed int Attribute; // eax
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rbx
  char v32; // di
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // edx
  __int64 v42; // r8
  int v43; // ecx
  __int64 v44; // rdx
  int v45; // [rsp+20h] [rbp-1E8h]
  char v46; // [rsp+71h] [rbp-197h] BYREF
  char v47; // [rsp+72h] [rbp-196h]
  char v48; // [rsp+73h] [rbp-195h]
  CLFS_LSN plsn1; // [rsp+78h] [rbp-190h] BYREF
  unsigned int v50; // [rsp+80h] [rbp-188h]
  __int64 v51; // [rsp+88h] [rbp-180h] BYREF
  const CLFS_LSN *v52; // [rsp+90h] [rbp-178h]
  __int64 v53; // [rsp+98h] [rbp-170h] BYREF
  CLFS_LSN *v54; // [rsp+A0h] [rbp-168h]
  __int64 v55; // [rsp+A8h] [rbp-160h] BYREF
  int v56[2]; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-150h] BYREF
  __int64 v58[2]; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-138h] BYREF
  int v60[4]; // [rsp+D8h] [rbp-130h] BYREF
  CLFS_WRITE_ENTRY v61; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v62; // [rsp+F8h] [rbp-110h]
  int v63; // [rsp+100h] [rbp-108h]
  PVOID v64[12]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v65[3]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v66[2]; // [rsp+1A0h] [rbp-68h]
  __int128 v67; // [rsp+1B0h] [rbp-58h]

  v54 = a4;
  v52 = (const CLFS_LSN *)a2;
  v58[1] = (__int64)a1;
  plsn1.Internal = 0LL;
  v51 = 0LL;
  v59 = 0LL;
  v55 = 0LL;
  *(_OWORD *)v60 = 0LL;
  *(_QWORD *)v56 = 0LL;
  v57 = 0LL;
  v53 = 0LL;
  v58[0] = 0LL;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  memset(v64, 0, 0x58uLL);
  HIWORD(v60[0]) = 2 * *(_WORD *)(a3 + 96);
  LOWORD(v60[0]) = HIWORD(v60[0]);
  if ( HIWORD(v60[0]) )
  {
    v9 = a3 + *(unsigned __int16 *)(a3 + 98);
  }
  else
  {
    v9 = 0LL;
  }
  *(_QWORD *)&v60[2] = v9;
  v11 = TxfOpenFileCheckId(
          (__int64)a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v46,
          &v59,
          &v55);
  if ( v11 < 0 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22321, "Status", v11);
      if ( v11 == -1073741801
        || (v12 = (unsigned int)(v11 + 1073741697), (unsigned int)v12 <= 0x22)
        && (v13 = 0x408000001LL, _bittest64(&v13, v12)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v14 = (unsigned int)(v11 + 1073741667), (unsigned int)v14 <= 0x23)
             && (v15 = 0x800000041LL, _bittest64(&v15, v14))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v16 = 2097219, _bittest(&v16, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x315732u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x315733u);
      }
      ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
    }
    goto LABEL_126;
  }
  NtfsDecodeFileObject((__int64)a1, v55, &v59, v56, &v57, v58, 1);
  v17 = *(_QWORD *)v56;
  if ( !*(_QWORD *)(*(_QWORD *)v56 + 112LL) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, *(__int64 *)v56, 0LL, 0);
    NtfsAddPagingIoToFcb((__int64)a1, v17, 0);
    NtfsReleaseFcbEx((__int64)a1, v17, 0);
  }
  if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v17, 1u) )
  {
    v50 = 0;
    for ( i = 0; ; ++i )
    {
      v50 = i;
      if ( i >= 2 )
      {
        break;
      }
      v19 = a1[i + 6];
      if ( !v19 || v19 == v17 )
      {
        a1[i + 6] = v17;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v17, 0LL, 0);
  v20 = v57;
  if ( (*(_DWORD *)(v57 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x315758u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, v17, 3233624LL);
  }
  if ( (v52[2].Internal & 0x1000) == 0 )
  {
    plsn1.Internal = *(_QWORD *)(v17 + 240);
    if ( ClfsLsnLess((const CLFS_LSN *)(v17 + 240), (const CLFS_LSN *)(v17 + 256)) )
    {
      plsn1.Internal = *(_QWORD *)(v17 + 256);
    }
    if ( v46 )
    {
      if ( (v52[2].Internal & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
          {
            goto LABEL_126;
          }
        }
        else if ( !ClfsLsnLess(&plsn1, v54) )
        {
          goto LABEL_126;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22409, "Status", v11);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31578Au);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31578Bu);
      }
      ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
    }
    if ( a6 )
    {
      v25 = v52;
      v26 = TxfAlreadyWroteClr((__int64)a1, v52, *(_DWORD *)(a3 + 4), 1);
      v10 = 0LL;
      if ( !v26 )
      {
        v65[0] = *(_OWORD *)a3;
        v65[1] = *(_OWORD *)(a3 + 16);
        v65[2] = *(_OWORD *)(a3 + 32);
        *(_OWORD *)v66 = *(_OWORD *)(a3 + 48);
        v67 = *(_OWORD *)(a3 + 64);
        LOWORD(v65[0]) = 65;
        v61.Buffer = v65;
        v61.ByteLength = 80;
        v62 = a3 + 80;
        v63 = *(_DWORD *)(a3 + 64) - 80;
        TxfTransWriteLogArray(
          (LONGLONG)v25,
          &v61,
          2u,
          ~(unsigned __int8)(LODWORD(v25[2].Internal) >> 3) & 4,
          (__int64)a1,
          0,
          1,
          0,
          0LL);
      }
      Internal = v25[37].Internal;
      goto LABEL_63;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v21, &plsn1, v54, plsn2) )
      {
        Internal = plsn2->Internal;
LABEL_63:
        v51 = Internal;
        v24 = 1;
LABEL_64:
        if ( !v24 )
        {
          goto LABEL_126;
        }
        NtfsFlushFcb(a1, v17, 0);
        v27 = NtfsLookupInFileRecord(
                (__int64)a1,
                v17,
                (_DWORD *)(v17 + 8),
                *(unsigned int *)(a3 + 100),
                (PCUNICODE_STRING)v60,
                0LL,
                1u,
                0LL,
                0,
                (__int64)v64);
        Attribute = NtOfsCreateAttributeEx(a1, v17, (const UNICODE_STRING *)v60, 0x80u, 1, 0, (__int16 **)&v53);
        v29 = Attribute;
        if ( Attribute < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)Attribute < 0xFFFFFFED
            && Attribute != -1073741802
            && Attribute != -1073741807
            && (unsigned int)(Attribute + 2147483643) > 1
            && Attribute != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, Attribute, 0x315833u);
          }
          NtfsRaiseStatusInternal((__int64)a1, v29, 0, v17, 3233843LL);
        }
        v30 = *(_QWORD *)(v17 + 120);
        if ( v30 )
        {
          NtfsAcquireQuotaControl((__int64)a1, v30);
        }
        NtfsSnapshotScb(a1, v20);
        v31 = v53;
        NtfsSnapshotScb(a1, v53);
        if ( *(_WORD *)(v20 + 264) && *(_WORD *)(v31 + 264) )
        {
          v32 = v48;
        }
        else
        {
          v32 = 1;
        }
        v33 = 0LL;
        if ( *(_QWORD *)(v31 + 24) )
        {
          if ( (*(_DWORD *)(v31 + 200) & 8) != 0 )
          {
            if ( !v27 )
            {
              NtfsCleanupAttributeContext(0LL, v64);
              memset(v64, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    (__int64)a1,
                    *(_QWORD *)(v31 + 184),
                    (_DWORD *)(*(_QWORD *)(v31 + 184) + 8LL),
                    *(unsigned int *)(v31 + 256),
                    (PCUNICODE_STRING)(v31 + 264),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v64)
              && (*(_DWORD *)(v31 + 512) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                (__int64)a1,
                2,
                0xA900315866LL,
                v34,
                (_DWORD *)(*(_QWORD *)(v31 + 184) + 8LL),
                *(_QWORD *)(v31 + 184),
                0);
              NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900315866LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x315866u);
              }
              NtfsRaiseStatusInternal(
                (__int64)a1,
                -1073741566,
                *(_QWORD *)(v31 + 184) + 8,
                *(_QWORD *)(v31 + 184),
                3233894LL);
            }
            if ( !*((_BYTE *)v64[0] + 8) )
            {
              NtfsConvertToNonresident((__int64)a1, v17, (_DWORD *)v64[0], 1, v64);
            }
          }
          if ( !*(_QWORD *)(v31 + 280) )
          {
            NtfsCreateInternalAttributeStream((__int64)a1, v31, 0, 0, (__int64)&unk_140064270, 0LL);
          }
          NtfsDeleteAllocation(
            (__int64)a1,
            *(_FILE_OBJECT **)(v31 + 280),
            (_CC_FILE_SIZES *)v31,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          NtfsCheckpointCurrentTransaction((__int64)a1);
        }
        NtfsCleanupAttributeContext(v33, v64);
        v35 = *(_QWORD *)(v20 + 528);
        if ( v35 )
        {
          NtfsGrowNameBuffer((unsigned __int16 *)(v35 + 8), *(_WORD *)(v31 + 264));
        }
        v36 = *(_QWORD *)(v31 + 528);
        if ( v36 )
        {
          NtfsGrowNameBuffer((unsigned __int16 *)(v36 + 8), *(_WORD *)(v20 + 264));
        }
        NtfsRenameAttributePriv((__int64)a1, v20, v31, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (LARGE_INTEGER *)v17,
          v37,
          v38,
          v45,
          0,
          (*(_DWORD *)(v17 + 4) & 0x100000) == 0,
          &v51,
          &v51,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction((__int64)a1);
        NtfsUpdateFileTimestampsForModification(v55, v17, v58[0]);
        if ( v32 )
        {
          NtfsUpdateDefaultDataScb(v20, v31);
        }
        v39 = *(_QWORD *)(v20 + 528);
        if ( v39 )
        {
          if ( *(_WORD *)(v20 + 264) )
          {
            memmove(*(void **)(v39 + 16), *(const void **)(v20 + 272), *(unsigned __int16 *)(v20 + 264));
          }
          *(_WORD *)(*(_QWORD *)(v20 + 528) + 8LL) = *(_WORD *)(v20 + 264);
        }
        v40 = *(_QWORD *)(v31 + 528);
        if ( v40 )
        {
          if ( *(_WORD *)(v31 + 264) )
          {
            memmove(*(void **)(v40 + 16), *(const void **)(v31 + 272), *(unsigned __int16 *)(v31 + 264));
          }
          *(_WORD *)(*(_QWORD *)(v31 + 528) + 8LL) = *(_WORD *)(v31 + 264);
        }
        NtfsDecrementCloseCounts((__int64)a1, v31, 0LL, 1, 0, 1, 0LL);
        *(_QWORD *)(v31 + 464) = 0LL;
        *(_QWORD *)(v31 + 24) = 0LL;
        if ( (*(_DWORD *)(v31 + 200) & 0x20000) == 0 || *(__int64 *)(v31 + 32) >= 0 || *(__int64 *)(v31 + 40) >= 0 )
        {
          goto LABEL_119;
        }
        v41 = *(_DWORD *)(v31 + 200);
        if ( (v41 & 0x20000) != 0 )
        {
          v42 = *(_QWORD *)(v31 + 464);
          if ( v42 < 0 )
          {
LABEL_117:
            *(_QWORD *)(v31 + 464) = 0LL;
            goto LABEL_118;
          }
          if ( *(__int64 *)(v31 + 40) > 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v31 + 288) + 16LL) )
            {
              if ( v42 > 0 )
              {
                *(_QWORD *)(v31 + 464) = 0LL;
              }
              goto LABEL_118;
            }
            goto LABEL_117;
          }
        }
LABEL_118:
        *(_QWORD *)(v31 + 40) = 0LL;
LABEL_119:
        *(_QWORD *)(v31 + 32) = 0LL;
        v43 = *(_DWORD *)(v31 + 200);
        if ( (v43 & 0x20000) != 0 )
        {
          v44 = *(_QWORD *)(v31 + 464);
          if ( v44 < 0 || *(__int64 *)(v31 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v31 + 288) + 16LL) || v44 > 0) )
          {
            *(_QWORD *)(v31 + 464) = 0LL;
          }
        }
        *(_QWORD *)(v31 + 40) = 0LL;
        *(_DWORD *)(v31 + 256) = 0;
        *(_DWORD *)(v31 + 512) |= 0x40u;
        NtfsTeardownStructures((__int64)a1, v31, 0LL, 0, 0LL);
        NtfsReleaseAllResources((__int64)a1);
        TxfCloseHandlesForTransaction((__int64)a1, (__int64)v52, 0);
        v53 = 0LL;
        goto LABEL_126;
      }
    }
    else
    {
      v23 = v54;
      if ( ClfsLsnLess(&plsn1, v54) )
      {
        Internal = v23->Internal;
        goto LABEL_63;
      }
    }
    v24 = v47;
    goto LABEL_64;
  }
LABEL_126:
  NtfsCleanupAttributeContext(v10, v64);
}
