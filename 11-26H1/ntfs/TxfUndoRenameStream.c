/*
 * XREFs of TxfUndoRenameStream @ 0x1401EB200
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1400C1C28 (NtfsUpdateDefaultDataScb.c)
 *     NtfsGrowNameBuffer @ 0x1400E013C (NtfsGrowNameBuffer.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1401121B8 (TxfShouldProcessRedoCancelBasedOnLsn.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfCloseHandlesForTransaction @ 0x1401EA678 (TxfCloseHandlesForTransaction.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsAcquireQuotaControl @ 0x14020EB2C (NtfsAcquireQuotaControl.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

void __fastcall TxfUndoRenameStream(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *plsn2, int a6)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edi
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  const CLFS_LSN *v17; // r14
  unsigned int i; // eax
  const CLFS_LSN *v19; // rcx
  __int64 v20; // r15
  __int64 v21; // rdx
  ULONGLONG ullOffset; // rax
  CLFS_LSN *v23; // rdi
  char v24; // al
  const CLFS_LSN *v25; // rdi
  char v26; // al
  char v27; // r12
  signed int Attribute; // eax
  unsigned int v29; // ebx
  __int64 v30; // rbx
  char v31; // di
  __int64 v32; // rcx
  int v33; // r9d
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // edx
  __int64 v41; // r8
  int v42; // ecx
  __int64 v43; // rdx
  int v44; // [rsp+20h] [rbp-1E8h]
  char v45; // [rsp+71h] [rbp-197h] BYREF
  char v46; // [rsp+72h] [rbp-196h]
  char v47; // [rsp+73h] [rbp-195h]
  CLFS_LSN plsn1; // [rsp+78h] [rbp-190h] BYREF
  unsigned int v49; // [rsp+80h] [rbp-188h]
  __int64 v50; // [rsp+88h] [rbp-180h] BYREF
  const CLFS_LSN *v51; // [rsp+90h] [rbp-178h]
  __int64 v52; // [rsp+98h] [rbp-170h] BYREF
  CLFS_LSN *v53; // [rsp+A0h] [rbp-168h]
  __int64 v54; // [rsp+A8h] [rbp-160h] BYREF
  int v55[2]; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-150h] BYREF
  __int64 v57[2]; // [rsp+C0h] [rbp-148h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-138h] BYREF
  int v59[4]; // [rsp+D8h] [rbp-130h] BYREF
  CLFS_WRITE_ENTRY v60; // [rsp+E8h] [rbp-120h] BYREF
  __int64 v61; // [rsp+F8h] [rbp-110h]
  int v62; // [rsp+100h] [rbp-108h]
  _QWORD v63[12]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v64[3]; // [rsp+170h] [rbp-98h] BYREF
  __int64 v65[2]; // [rsp+1A0h] [rbp-68h]
  __int128 v66; // [rsp+1B0h] [rbp-58h]

  v53 = a4;
  v51 = a2;
  v57[1] = a1;
  plsn1.ullOffset = 0LL;
  v50 = 0LL;
  v58 = 0LL;
  v54 = 0LL;
  *(_OWORD *)v59 = 0LL;
  *(_QWORD *)v55 = 0LL;
  v56 = 0LL;
  v52 = 0LL;
  v57[0] = 0LL;
  v45 = 0;
  v46 = 0;
  v47 = 0;
  memset(v63, 0, 0x58uLL);
  HIWORD(v59[0]) = 2 * *(_WORD *)(a3 + 96);
  LOWORD(v59[0]) = HIWORD(v59[0]);
  if ( HIWORD(v59[0]) )
    v9 = a3 + *(unsigned __int16 *)(a3 + 98);
  else
    v9 = 0LL;
  *(_QWORD *)&v59[2] = v9;
  v11 = TxfOpenFileCheckId(
          a1,
          (_DWORD)a2,
          a3,
          (int)a3 + 80,
          a3 + 104,
          2,
          *(_BYTE *)(a3 + 74) & 8,
          (__int64)&v45,
          (__int64)&v58,
          (__int64)&v54);
  if ( v11 < 0 )
  {
    if ( (a2[2].offset.idxRecord & 0x10) != 0 )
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
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x315732u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315733u);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_126;
  }
  NtfsDecodeFileObject(a1, v54, &v58, v55, &v56, v57, 1);
  v17 = *(const CLFS_LSN **)v55;
  if ( !*(_QWORD *)(*(_QWORD *)v55 + 112LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v55, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, (__int64)v17, 0);
    NtfsReleaseFcbEx(a1, (__int64)v17, 0);
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)v17, 1u) )
  {
    v49 = 0;
    for ( i = 0; ; ++i )
    {
      v49 = i;
      if ( i >= 2 )
        break;
      v19 = *(const CLFS_LSN **)(a1 + 8LL * i + 48);
      if ( !v19 || v19 == v17 )
      {
        *(_QWORD *)(a1 + 8LL * i + 48) = v17;
        break;
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v17, 0LL, 0);
  v20 = v56;
  if ( (*(_DWORD *)(v56 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x315758u);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, (__int64)v17, 3233624LL);
  }
  if ( (v51[2].offset.idxRecord & 0x1000) == 0 )
  {
    plsn1 = v17[30];
    if ( ClfsLsnLess(v17 + 30, v17 + 32) )
      plsn1 = v17[32];
    if ( v45 )
    {
      if ( (v51[2].offset.idxRecord & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_126;
        }
        else if ( !ClfsLsnLess(&plsn1, v53) )
        {
          goto LABEL_126;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22409, "Status", v11);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x31578Au);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31578Bu);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v25 = v51;
      v26 = TxfAlreadyWroteClr(a1, v51, *(_DWORD *)(a3 + 4), 1);
      v10 = 0LL;
      if ( !v26 )
      {
        v64[0] = *(_OWORD *)a3;
        v64[1] = *(_OWORD *)(a3 + 16);
        v64[2] = *(_OWORD *)(a3 + 32);
        *(_OWORD *)v65 = *(_OWORD *)(a3 + 48);
        v66 = *(_OWORD *)(a3 + 64);
        LOWORD(v64[0]) = 65;
        v60.Buffer = v64;
        v60.ByteLength = 80;
        v61 = a3 + 80;
        v62 = *(_DWORD *)(a3 + 64) - 80;
        TxfTransWriteLogArray(
          (LONGLONG)v25,
          &v60,
          2u,
          ~(unsigned __int8)(v25[2].offset.idxRecord >> 3) & 4,
          a1,
          0,
          1,
          0,
          0LL);
      }
      ullOffset = v25[37].ullOffset;
      goto LABEL_63;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(0LL, v21, &plsn1, v53, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_63:
        v50 = ullOffset;
        v24 = 1;
LABEL_64:
        if ( !v24 )
          goto LABEL_126;
        NtfsFlushFcb(a1, v17, 0LL);
        v27 = NtfsLookupInFileRecord(
                a1,
                (__int64)v17,
                &v17[1],
                *(_DWORD *)(a3 + 100),
                (PCUNICODE_STRING)v59,
                0LL,
                1,
                0LL,
                0,
                (__int64)v63);
        Attribute = NtOfsCreateAttributeEx(a1, (int)v17, (int)v59, 128, 1, 0, (__int64)&v52);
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
            NtfsStatusTraceAndDebugInternal(a1, Attribute, 0x315833u);
          }
          NtfsRaiseStatusInternal(a1, v29, 0LL, (__int64)v17, 3233843LL);
        }
        if ( v17[15].ullOffset )
          NtfsAcquireQuotaControl(a1);
        NtfsSnapshotScb(a1, v20);
        v30 = v52;
        NtfsSnapshotScb(a1, v52);
        if ( *(_WORD *)(v20 + 264) && *(_WORD *)(v30 + 264) )
          v31 = v47;
        else
          v31 = 1;
        v32 = 0LL;
        if ( *(_QWORD *)(v30 + 24) )
        {
          if ( (*(_DWORD *)(v30 + 200) & 8) != 0 )
          {
            if ( !v27 )
            {
              NtfsCleanupAttributeContext(0LL, v63);
              memset(v63, 0, 0x58uLL);
            }
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(v30 + 184),
                    (_DWORD *)(*(_QWORD *)(v30 + 184) + 8LL),
                    *(_DWORD *)(v30 + 256),
                    (PCUNICODE_STRING)(v30 + 264),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v63)
              && (*(_DWORD *)(v30 + 512) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                3233894,
                v33,
                (_DWORD *)(*(_QWORD *)(v30 + 184) + 8LL),
                *(_QWORD *)(v30 + 184),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315866LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x315866u);
              NtfsRaiseStatusInternal(
                a1,
                3221225730LL,
                (__int64 *)(*(_QWORD *)(v30 + 184) + 8LL),
                *(_QWORD *)(v30 + 184),
                3233894LL);
            }
            if ( !*(_BYTE *)(v63[0] + 8LL) )
              NtfsConvertToNonresident(a1, (int)v17, v63);
          }
          if ( !*(_QWORD *)(v30 + 280) )
            NtfsCreateInternalAttributeStream(a1, v30, 0, 0, (__int64)&unk_140064270, 0LL);
          NtfsDeleteAllocation(
            a1,
            *(_FILE_OBJECT **)(v30 + 280),
            (struct _CC_FILE_SIZES *)v30,
            0LL,
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v32, v63);
        v34 = *(_QWORD *)(v20 + 528);
        if ( v34 )
          NtfsGrowNameBuffer((unsigned __int16 *)(v34 + 8), *(_WORD *)(v30 + 264));
        v35 = *(_QWORD *)(v30 + 528);
        if ( v35 )
          NtfsGrowNameBuffer((unsigned __int16 *)(v35 + 8), *(_WORD *)(v20 + 264));
        NtfsRenameAttributePriv(a1, v20, v30, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v17,
          v36,
          v37,
          v44,
          0,
          (v17->offset.cidContainer & 0x100000) == 0,
          &v50,
          &v50,
          0LL,
          0LL,
          0LL,
          0LL);
        NtfsCommitCurrentTransaction(a1);
        NtfsUpdateFileTimestampsForModification(v54, (__int64)v17, v57[0]);
        if ( v31 )
          NtfsUpdateDefaultDataScb(v20, v30);
        v38 = *(_QWORD *)(v20 + 528);
        if ( v38 )
        {
          if ( *(_WORD *)(v20 + 264) )
            memmove(*(void **)(v38 + 16), *(const void **)(v20 + 272), *(unsigned __int16 *)(v20 + 264));
          *(_WORD *)(*(_QWORD *)(v20 + 528) + 8LL) = *(_WORD *)(v20 + 264);
        }
        v39 = *(_QWORD *)(v30 + 528);
        if ( v39 )
        {
          if ( *(_WORD *)(v30 + 264) )
            memmove(*(void **)(v39 + 16), *(const void **)(v30 + 272), *(unsigned __int16 *)(v30 + 264));
          *(_WORD *)(*(_QWORD *)(v30 + 528) + 8LL) = *(_WORD *)(v30 + 264);
        }
        NtfsDecrementCloseCounts(a1, v30, 0LL, 1, 0, 1, 0LL);
        *(_QWORD *)(v30 + 464) = 0LL;
        *(_QWORD *)(v30 + 24) = 0LL;
        if ( (*(_DWORD *)(v30 + 200) & 0x20000) == 0 || *(__int64 *)(v30 + 32) >= 0 || *(__int64 *)(v30 + 40) >= 0 )
          goto LABEL_119;
        v40 = *(_DWORD *)(v30 + 200);
        if ( (v40 & 0x20000) != 0 )
        {
          v41 = *(_QWORD *)(v30 + 464);
          if ( v41 < 0 )
          {
LABEL_117:
            *(_QWORD *)(v30 + 464) = 0LL;
            goto LABEL_118;
          }
          if ( *(__int64 *)(v30 + 40) > 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) )
            {
              if ( v41 > 0 )
                *(_QWORD *)(v30 + 464) = 0LL;
              goto LABEL_118;
            }
            goto LABEL_117;
          }
        }
LABEL_118:
        *(_QWORD *)(v30 + 40) = 0LL;
LABEL_119:
        *(_QWORD *)(v30 + 32) = 0LL;
        v42 = *(_DWORD *)(v30 + 200);
        if ( (v42 & 0x20000) != 0 )
        {
          v43 = *(_QWORD *)(v30 + 464);
          if ( v43 < 0 || *(__int64 *)(v30 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v30 + 288) + 16LL) || v43 > 0) )
            *(_QWORD *)(v30 + 464) = 0LL;
        }
        *(_QWORD *)(v30 + 40) = 0LL;
        *(_DWORD *)(v30 + 256) = 0;
        *(_DWORD *)(v30 + 512) |= 0x40u;
        NtfsTeardownStructures(a1, v30, 0LL, 0, 0LL);
        NtfsReleaseAllResources(a1);
        TxfCloseHandlesForTransaction(a1, (__int64)v51, 0);
        v52 = 0LL;
        goto LABEL_126;
      }
    }
    else
    {
      v23 = v53;
      if ( ClfsLsnLess(&plsn1, v53) )
      {
        ullOffset = v23->ullOffset;
        goto LABEL_63;
      }
    }
    v24 = v46;
    goto LABEL_64;
  }
LABEL_126:
  NtfsCleanupAttributeContext(v10, v63);
}
