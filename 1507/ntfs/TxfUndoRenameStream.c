/*
 * XREFs of TxfUndoRenameStream @ 0x1C01DE3FC
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x1C01CCFD8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfAlreadyWroteClr @ 0x1C0047EE4 (TxfAlreadyWroteClr.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     NtOfsCreateAttributeEx @ 0x1C0111CFC (NtOfsCreateAttributeEx.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01616D8 (NtfsUpdateDefaultDataScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     NtfsGrowNameBuffer @ 0x1C018FA58 (NtfsGrowNameBuffer.c)
 *     NtfsAcquireQuotaControl @ 0x1C0190F3C (NtfsAcquireQuotaControl.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01C369C (TxfCloseHandlesForTransaction.c)
 *     TxfShouldProcessRedoCancelBasedOnLsn @ 0x1C01D631C (TxfShouldProcessRedoCancelBasedOnLsn.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfUndoRenameStream(__int64 a1, const CLFS_LSN *a2, __int64 a3, CLFS_LSN *a4, CLFS_LSN *plsn2, int a6)
{
  WCHAR *v9; // rax
  int v10; // eax
  int v11; // edi
  __int64 idxRecord; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  const CLFS_LSN *v19; // r14
  __int64 i; // rcx
  const CLFS_LSN *v21; // rdx
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  ULONGLONG ullOffset; // rax
  CLFS_LSN *v31; // rdi
  char v32; // al
  const CLFS_LSN *v33; // rdi
  char v34; // al
  int v35; // r9d
  char v36; // r15
  __int64 v37; // rdx
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  unsigned __int16 v46; // ax
  __int64 v47; // rcx
  unsigned __int16 v48; // ax
  __int64 v49; // rdx
  int v50; // [rsp+20h] [rbp-1E8h]
  char v51; // [rsp+71h] [rbp-197h] BYREF
  char v52; // [rsp+72h] [rbp-196h]
  char v53; // [rsp+73h] [rbp-195h]
  __int64 v54; // [rsp+78h] [rbp-190h] BYREF
  CLFS_LSN *v55; // [rsp+80h] [rbp-188h]
  CLFS_LSN plsn1; // [rsp+88h] [rbp-180h] BYREF
  const CLFS_LSN *v57; // [rsp+90h] [rbp-178h]
  __int64 v58; // [rsp+98h] [rbp-170h] BYREF
  int v59[2]; // [rsp+A0h] [rbp-168h] BYREF
  int v60; // [rsp+A8h] [rbp-160h]
  int v61[2]; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-150h]
  __int64 v63; // [rsp+C0h] [rbp-148h] BYREF
  UNICODE_STRING v64; // [rsp+C8h] [rbp-140h] BYREF
  __int64 v65; // [rsp+D8h] [rbp-130h] BYREF
  __int64 v66; // [rsp+E0h] [rbp-128h] BYREF
  _OWORD *v67; // [rsp+E8h] [rbp-120h] BYREF
  int v68; // [rsp+F0h] [rbp-118h]
  __int64 v69; // [rsp+F8h] [rbp-110h]
  int v70; // [rsp+100h] [rbp-108h]
  __int64 v71; // [rsp+108h] [rbp-100h] BYREF
  __int64 v72[12]; // [rsp+110h] [rbp-F8h] BYREF
  _OWORD v73[5]; // [rsp+170h] [rbp-98h] BYREF

  v55 = a4;
  v57 = a2;
  v62 = a1;
  v66 = 0LL;
  *(_QWORD *)v59 = 0LL;
  *(_QWORD *)v61 = 0LL;
  v54 = 0LL;
  v65 = 0LL;
  v51 = 0;
  v53 = 0;
  v52 = 0;
  memset(v72, 0, 0x58uLL);
  v64.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v64.Length = v64.MaximumLength;
  if ( v64.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v9 = 0LL;
  v64.Buffer = v9;
  v10 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 104),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v51,
          &v71,
          &v63);
  v11 = v10;
  if ( v10 < 0 )
  {
    idxRecord = a2[2].offset.idxRecord;
    if ( (idxRecord & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22236, "Status", v10);
      if ( v11 == -1073741801
        || (v13 = (unsigned int)(v11 + 1073741697), (unsigned int)v13 <= 0x22)
        && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v15 = (unsigned int)(v11 + 1073741667), (unsigned int)v15 <= 0x23)
             && (v16 = 0x800000041LL, _bittest64(&v16, v15))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3233501);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3233502);
      ExRaiseStatus(-1073741566);
    }
    goto LABEL_121;
  }
  NtfsDecodeFileObject(a1, v63, (__int64)&v66, v59, (__int64)v61, (__int64)&v65, 1);
  v19 = *(const CLFS_LSN **)v59;
  if ( !*(_QWORD *)(*(_QWORD *)v59 + 104LL) )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v59, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, (__int64)v19, 0);
    NtfsReleaseFcb(a1, (__int64)v19);
  }
  NtfsAcquirePagingResourceExclusive(v18, (__int64)v19, 1u);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v60 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v21 = *(const CLFS_LSN **)(a1 + 8 * i + 40);
    if ( !v21 || v21 == v19 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = v19;
      break;
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v19, 0LL, 0);
  v22 = *(_QWORD *)v61;
  if ( (*(_DWORD *)(*(_QWORD *)v61 + 496LL) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3233539);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, v59[0], 3233539LL);
  }
  if ( (v57[2].offset.idxRecord & 0x1000) == 0 )
  {
    plsn1 = v19[27];
    if ( ClfsLsnLess(v19 + 27, v19 + 29) )
      plsn1 = v19[29];
    if ( v51 )
    {
      if ( (v57[2].offset.idxRecord & 0x10) == 0 )
      {
        if ( plsn2 )
        {
          if ( !ClfsLsnLess(&plsn1, plsn2) )
            goto LABEL_121;
        }
        else if ( !ClfsLsnLess(&plsn1, v55) )
        {
          goto LABEL_121;
        }
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 22324, "Status", v11);
      if ( v11 == -1073741801
        || (v25 = (unsigned int)(v11 + 1073741697), (unsigned int)v25 <= 0x22)
        && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v11 == -1072037845
             || v11 == -1073741202
             || v11 == -1073741435
             || v11 == -1073741496
             || (v27 = (unsigned int)(v11 + 1073741667), (unsigned int)v27 <= 0x23)
             && (v28 = 0x800000041LL, _bittest64(&v28, v27))
             || (unsigned int)(v11 + 1073741811) <= 0x15 && (v29 = 2097219, _bittest(&v29, v11 + 1073741811))
             || v11 == -2147483626
             || v11 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3233589);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3233590);
      ExRaiseStatus(-1073741566);
    }
    if ( a6 )
    {
      v33 = v57;
      v34 = TxfAlreadyWroteClr(a1, v57, *(_DWORD *)(a3 + 4), 1);
      idxRecord = 0LL;
      if ( !v34 )
      {
        v73[0] = *(_OWORD *)a3;
        v73[1] = *(_OWORD *)(a3 + 16);
        v73[2] = *(_OWORD *)(a3 + 32);
        v73[3] = *(_OWORD *)(a3 + 48);
        v73[4] = *(_OWORD *)(a3 + 64);
        LOWORD(v73[0]) = 65;
        v67 = v73;
        v68 = 80;
        v69 = a3 + 80;
        v70 = *(_DWORD *)(a3 + 64) - 80;
        v35 = 0;
        if ( (v33[2].offset.idxRecord & 0x20) == 0 )
          v35 = 4;
        TxfTransWriteLogArray((__int64)v33, (__int64)&v67, 2u, v35, a1, 0, 1, 0, 0LL);
      }
      ullOffset = v33[37].ullOffset;
      goto LABEL_79;
    }
    if ( plsn2 )
    {
      if ( TxfShouldProcessRedoCancelBasedOnLsn(v24, v23, &plsn1, v55, plsn2) )
      {
        ullOffset = plsn2->ullOffset;
LABEL_79:
        v58 = ullOffset;
        v32 = 1;
LABEL_80:
        if ( v32 )
        {
          NtfsFlushFcb(a1, (__int64)v19, 0);
          v36 = NtfsLookupInFileRecord(
                  a1,
                  (__int64)v19,
                  &v19[1],
                  *(_DWORD *)(a3 + 100),
                  &v64,
                  0LL,
                  1,
                  0LL,
                  0,
                  (__int64)v72);
          LODWORD(v55) = NtOfsCreateAttributeEx(a1, (__int64)v19, &v64, 128, 1, 0, (PSLIST_ENTRY *)&v54);
          if ( (int)v55 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (NTSTATUS)v55, 3233758);
            NtfsRaiseStatusInternal(a1, (int)v55, 0, v59[0], 3233758LL);
          }
          v37 = v19[25].ullOffset;
          if ( v37 )
            NtfsAcquireQuotaControl(a1, v37);
          NtfsSnapshotScb(a1, v22);
          v38 = v54;
          NtfsSnapshotScb(a1, v54);
          v39 = 0LL;
          if ( !*(_WORD *)(v22 + 248) || !*(_WORD *)(v38 + 248) )
            v52 = 1;
          if ( *(_QWORD *)(v38 + 24) )
          {
            if ( (*(_DWORD *)(v38 + 184) & 8) != 0 )
            {
              if ( !v36 )
              {
                NtfsCleanupAttributeContext(0LL, v72);
                memset(v72, 0, 0x58uLL);
              }
              if ( !NtfsLookupInFileRecord(
                      a1,
                      *(_QWORD *)(v38 + 168),
                      (_DWORD *)(*(_QWORD *)(v38 + 168) + 8LL),
                      *(_DWORD *)(v38 + 240),
                      (PCUNICODE_STRING)(v38 + 248),
                      0LL,
                      0,
                      0LL,
                      0,
                      (__int64)v72)
                && (*(_DWORD *)(v38 + 496) & 4) == 0 )
              {
                NtfsAttachCorruption_BadFRS(
                  a1,
                  2u,
                  3233809,
                  v40,
                  (_DWORD *)(*(_QWORD *)(v38 + 168) + 8LL),
                  *(_QWORD *)(v38 + 168));
                NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900315811LL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3233809);
                NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v38 + 168) + 8, *(_QWORD *)(v38 + 168), 3233809LL);
              }
              if ( !*(_BYTE *)(v72[0] + 8) )
                NtfsConvertToNonresident(a1, (__int64)v19, v72[0], 1, v72);
            }
            if ( !*(_QWORD *)(v38 + 264) )
              NtfsCreateInternalAttributeStream(a1, v38, 0, 0, (__int64)&unk_1C004E1C0, 0LL);
            NtfsDeleteAllocation(
              a1,
              *(_FILE_OBJECT **)(v38 + 264),
              (struct _CC_FILE_SIZES *)v38,
              0LL,
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          NtfsCleanupAttributeContext(v39, v72);
          v41 = *(_QWORD *)(v22 + 512);
          if ( v41 )
            NtfsGrowNameBuffer((const void **)(v41 + 8), *(_WORD *)(v38 + 248));
          v42 = *(_QWORD *)(v38 + 512);
          if ( v42 )
            NtfsGrowNameBuffer((const void **)(v42 + 8), *(_WORD *)(v22 + 248));
          NtfsRenameAttributePriv(a1, v22, v38, *(_DWORD *)(a3 + 112) & 1, *(_WORD *)(a3 + 116));
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (__int64)v19,
            v43,
            v44,
            v50,
            0,
            (v19->offset.cidContainer & 0x100000) == 0,
            &v58,
            &v58,
            0LL,
            0LL,
            0LL,
            0LL);
          NtfsCommitCurrentTransaction(a1);
          *(_DWORD *)(v63 + 80) |= 0x1000u;
          if ( v52 )
            NtfsUpdateDefaultDataScb(v22, v38);
          v45 = *(_QWORD *)(v22 + 512);
          if ( v45 )
          {
            v46 = *(_WORD *)(v22 + 248);
            if ( v46 )
              memmove(*(void **)(v45 + 16), *(const void **)(v22 + 256), v46);
            *(_WORD *)(*(_QWORD *)(v22 + 512) + 8LL) = *(_WORD *)(v22 + 248);
          }
          v47 = *(_QWORD *)(v38 + 512);
          if ( v47 )
          {
            v48 = *(_WORD *)(v38 + 248);
            if ( v48 )
              memmove(*(void **)(v47 + 16), *(const void **)(v38 + 256), v48);
            *(_WORD *)(*(_QWORD *)(v38 + 512) + 8LL) = *(_WORD *)(v38 + 248);
          }
          NtfsDecrementCloseCounts(a1, v38, 0, 1, 0, 1, 0LL);
          *(_QWORD *)(v38 + 448) = 0LL;
          *(_QWORD *)(v38 + 24) = 0LL;
          *(_QWORD *)(v38 + 32) = 0LL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 3233936);
          v49 = v54;
          *(_QWORD *)(v54 + 40) = 0LL;
          *(_DWORD *)(v49 + 240) = 0;
          *(_DWORD *)(v49 + 496) |= 0x40u;
          NtfsTeardownStructures(a1, v49, 0LL, 0, 0LL);
          NtfsReleaseAllResources(a1);
          TxfCloseHandlesForTransaction(a1, (__int64)v57, 0);
          v54 = 0LL;
        }
        goto LABEL_121;
      }
    }
    else
    {
      v31 = v55;
      if ( ClfsLsnLess(&plsn1, v55) )
      {
        ullOffset = v31->ullOffset;
        goto LABEL_79;
      }
    }
    v32 = v53;
    goto LABEL_80;
  }
LABEL_121:
  NtfsCleanupAttributeContext(idxRecord, v72);
}
