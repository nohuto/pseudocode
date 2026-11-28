/*
 * XREFs of TxfUndoCreateAttr @ 0x1401EBFC8
 * Callers:
 *     TxfProcessRedoCancelRecord @ 0x14010B52C (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteReparsePointInternal @ 0x14018A498 (NtfsDeleteReparsePointInternal.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x14018C1B4 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 */

void __fastcall TxfUndoCreateAttr(__int64 a1, const CLFS_LSN *a2, __int64 a3, char a4, CLFS_LSN *plsn1, CLFS_LSN *a6)
{
  bool v10; // r15
  __int16 *v11; // rbx
  CLFS_LSN *v12; // r14
  WCHAR *v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  int v16; // edi
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  int v21; // eax
  const CLFS_LSN *v22; // rdi
  int *v23; // r12
  CLFS_LSN *v24; // r14
  int v25; // ecx
  ULONG v26; // eax
  int v27; // ecx
  unsigned __int64 v28; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // eax
  int v33; // ecx
  unsigned int v34; // ebx
  char v35; // bl
  unsigned int v36; // r15d
  __int64 v37; // r8
  __int64 v38; // r9
  __int16 *Scb; // rax
  int v40; // eax
  int v41; // r8d
  __int64 v42; // r10
  int v43; // r8d
  __int64 v44; // r9
  unsigned int i; // eax
  const CLFS_LSN *v46; // rdx
  char v47; // r14
  __int64 v48; // r8
  __int64 v49; // r9
  int v50; // ecx
  __int64 v51; // r8
  __int64 v52; // r8
  int v53; // [rsp+20h] [rbp-158h]
  int v54; // [rsp+20h] [rbp-158h]
  char v55; // [rsp+70h] [rbp-108h]
  char v56; // [rsp+71h] [rbp-107h]
  __int16 v57; // [rsp+74h] [rbp-104h]
  PVOID Bcb; // [rsp+78h] [rbp-100h] BYREF
  CLFS_LSN v59; // [rsp+80h] [rbp-F8h] BYREF
  unsigned int v60; // [rsp+88h] [rbp-F0h]
  int v61[2]; // [rsp+90h] [rbp-E8h] BYREF
  unsigned int v62; // [rsp+98h] [rbp-E0h]
  __int64 v63; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-C8h] BYREF
  unsigned int *v66; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-B8h] BYREF
  UNICODE_STRING v68; // [rsp+C8h] [rbp-B0h] BYREF
  CLFS_WRITE_ENTRY v69; // [rsp+D8h] [rbp-A0h] BYREF
  int *v70[12]; // [rsp+F0h] [rbp-88h] BYREF
  int v71; // [rsp+188h] [rbp+10h] BYREF
  int *v72; // [rsp+190h] [rbp+18h]

  v72 = (int *)a3;
  v68 = 0LL;
  v69.Buffer = 0LL;
  v65 = 0LL;
  v59.ullOffset = 0LL;
  v57 = 0;
  v56 = 0;
  v10 = 0;
  v55 = 0;
  memset(v70, 0, 0x58uLL);
  v11 = 0LL;
  v62 = 0;
  v66 = 0LL;
  v71 = 0;
  Bcb = 0LL;
  v63 = 0LL;
  *(_QWORD *)v61 = 0LL;
  v64 = 0LL;
  v67 = 0LL;
  v12 = a6;
  if ( !a6 )
    v12 = plsn1;
  if ( (a2[2].offset.idxRecord & 0x1000) == 0 )
  {
    v68.MaximumLength = 2 * *(_WORD *)(a3 + 96);
    v68.Length = v68.MaximumLength;
    if ( v68.MaximumLength )
      v13 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
    else
      v13 = 0LL;
    v68.Buffer = v13;
    v14 = TxfOpenFileCheckId(
            a1,
            (_DWORD)a2,
            a3,
            (int)a3 + 80,
            0LL,
            2,
            *(_BYTE *)(a3 + 74) & 8,
            0LL,
            (__int64)&v69,
            (__int64)&v65);
    v16 = v14;
    if ( v14 < 0 )
    {
      if ( a4 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19014, "Status", v14);
        if ( v16 == -1073741801
          || (v17 = (unsigned int)(v16 + 1073741697), (unsigned int)v17 <= 0x22)
          && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v16 == -1072037845
               || v16 == -1073741202
               || v16 == -1073741435
               || v16 == -1073741496
               || (v19 = (unsigned int)(v16 + 1073741667), (unsigned int)v19 <= 0x23)
               && (v20 = 0x800000041LL, _bittest64(&v20, v19))
               || (unsigned int)(v16 + 1073741811) <= 0x15 && (v21 = 2097219, _bittest(&v21, v16 + 1073741811))
               || v16 == -2147483626
               || v16 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x314A48u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x314A49u);
        ExRaiseStatus(-1073741566);
      }
      v23 = v72;
LABEL_132:
      v47 = v55;
LABEL_133:
      if ( v47 )
        NtfsCleanupAttributeContext(v15, v70);
      if ( v56 )
        *(_WORD *)v23 = v57;
      if ( Bcb )
        CcUnpinData(Bcb);
      return;
    }
    NtfsDecodeFileObject(a1, v65, &v63, v61, &v64, &v67, 0);
    if ( a4 )
    {
      v23 = v72;
      if ( TxfAlreadyWroteClr(a1, a2, v72[1], 1) )
      {
        v24 = (CLFS_LSN *)&a2[37];
        v22 = *(const CLFS_LSN **)v61;
        v10 = ClfsLsnLess(a2 + 37, (const CLFS_LSN *)(*(_QWORD *)v61 + 240LL)) == 0;
      }
      else
      {
        v57 = *(_WORD *)v23;
        *(_WORD *)v23 = 65;
        v56 = 1;
        v25 = a2[2].offset.idxRecord & 0x20;
        v26 = v23[16];
        v69.Buffer = v23;
        v69.ByteLength = v26;
        TxfTransWriteLogArray((LONGLONG)a2, &v69, 1u, v25 == 0 ? 4 : 0, a1, 0, 1, 0, 0LL);
        v10 = 1;
        v24 = (CLFS_LSN *)&a2[37];
        v22 = *(const CLFS_LSN **)v61;
      }
      v59 = *v24;
    }
    else
    {
      v22 = *(const CLFS_LSN **)v61;
      if ( !ClfsLsnLess(v12, (const CLFS_LSN *)(*(_QWORD *)v61 + 240LL)) )
      {
        v59 = *v12;
        v10 = 1;
      }
      v23 = v72;
    }
    if ( !v10 )
      goto LABEL_132;
    if ( v23[25] == 128 )
    {
      if ( !v22[14].ullOffset )
      {
        NtfsAcquireExclusiveFcb(a1, (__int64)v22, 0LL, 0);
        NtfsAddPagingIoToFcb(a1, (__int64)v22, 0);
        NtfsReleaseFcbEx(a1, (__int64)v22, 0);
      }
      if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)v22, 1u) )
      {
        v60 = 0;
        for ( i = 0; ; ++i )
        {
          v60 = i;
          if ( i >= 2 )
            break;
          v46 = *(const CLFS_LSN **)(a1 + 8LL * i + 48);
          if ( !v46 || v46 == v22 )
          {
            *(_QWORD *)(a1 + 8LL * i + 48) = v22;
            break;
          }
        }
      }
      NtfsAcquireExclusiveFcb(a1, (__int64)v22, 0LL, 0);
      if ( (*(_DWORD *)(v64 + 512) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x314AD4u);
        NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 3230420LL);
      }
      memset(v70, 0, 0x58uLL);
      v47 = 1;
      if ( NtfsLookupInFileRecord(a1, (__int64)v22, &v22[1], v23[25], &v68, 0LL, 0, 0LL, 0, (__int64)v70) )
      {
        NtfsDeleteAttributeRecord(a1, (__int64)v22, 7, v70);
        v11 = NtfsCreateScb(a1, (__int64)v22, v23[25], &v68, 1, 0LL, 0LL);
      }
      if ( !ClfsLsnEqual(&v59, v22 + 30) )
        TxfUpdateTxfDataAttributeMembers(
          a1,
          (__int64)v22,
          v48,
          v49,
          v54,
          0,
          (v22->offset.cidContainer & 0x100000) == 0,
          &v59,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v11 )
      {
        *((_QWORD *)v11 + 58) = 0LL;
        *((_QWORD *)v11 + 3) = 0LL;
        if ( (*((_DWORD *)v11 + 50) & 0x20000) != 0 && *((__int64 *)v11 + 4) < 0 && *((__int64 *)v11 + 5) < 0 )
        {
          v50 = *((_DWORD *)v11 + 50);
          if ( (v50 & 0x20000) != 0 )
          {
            v51 = *((_QWORD *)v11 + 58);
            if ( v51 < 0 || *((__int64 *)v11 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) || v51 > 0) )
              *((_QWORD *)v11 + 58) = 0LL;
          }
          *((_QWORD *)v11 + 5) = 0LL;
        }
        *((_QWORD *)v11 + 4) = 0LL;
        v15 = *((unsigned int *)v11 + 50);
        if ( (v15 & 0x20000) != 0 )
        {
          v52 = *((_QWORD *)v11 + 58);
          if ( v52 < 0 || *((__int64 *)v11 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) || v52 > 0) )
            *((_QWORD *)v11 + 58) = 0LL;
        }
        *((_QWORD *)v11 + 5) = 0LL;
        *((_DWORD *)v11 + 64) = 0;
        *((_DWORD *)v11 + 128) |= 0x40u;
        *((_DWORD *)v11 + 128) &= 0xFFFFE5FF;
      }
      goto LABEL_133;
    }
    if ( v23[25] != 192 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 19370, "Status", v23[25]);
      v27 = v23[25];
      if ( v27 == -1073741801
        || (v28 = (unsigned int)(v27 + 1073741697), (unsigned int)v28 <= 0x22)
        && (v29 = 0x408000001LL, _bittest64(&v29, v28)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v27 == -1072037845
             || v27 == -1073741202
             || v27 == -1073741435
             || v27 == -1073741496
             || (v30 = (unsigned int)(v27 + 1073741667), (unsigned int)v30 <= 0x23)
             && (v31 = 0x800000041LL, _bittest64(&v31, v30))
             || (unsigned int)(v27 + 1073741811) <= 0x15 && (v32 = 2097219, _bittest(&v32, v27 + 1073741811))
             || v27 == -2147483626
             || v27 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190030, 0x314BABu);
      ExRaiseStatus(-1072103376);
    }
    NtfsAcquireExclusiveFcb(a1, (__int64)v22, 0LL, 0);
    v33 = *(_DWORD *)(v64 + 512);
    if ( (v33 & 0x10000) != 0 )
    {
      v34 = -1073741202;
      goto LABEL_62;
    }
    if ( (v33 & 0x1000000) != 0 )
    {
      v34 = -1073741816;
LABEL_62:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v34, 0x314B2Fu);
      NtfsRaiseStatusInternal(a1, v34, 0LL, (__int64)v22, 3230511LL);
    }
    v55 = 1;
    v35 = NtfsLookupInFileRecord(a1, (__int64)v22, &v22[1], 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v70);
    if ( !v35 )
    {
      v36 = v62;
      goto LABEL_73;
    }
    NtfsMapAttributeValue(a1, (__int64)v22, (PVOID *)&v66, &v71, &Bcb, (LARGE_INTEGER)v70);
    v36 = *v66;
    if ( v70[2] )
    {
      if ( !Bcb )
      {
LABEL_71:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v63 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v22, v36, 1, v70);
LABEL_73:
        if ( !ClfsLsnEqual(&v59, v22 + 30) )
          TxfUpdateTxfDataAttributeMembers(
            a1,
            (__int64)v22,
            v37,
            v38,
            v53,
            0,
            (v22->offset.cidContainer & 0x100000) == 0,
            &v59,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        NtfsCheckpointCurrentTransaction(a1);
        LOBYTE(v15) = (*(_BYTE *)(a1 + 436) & 0x40) != 0;
        if ( ((unsigned __int8)v15 & ((a2[2].offset.idxRecord & 8) == 0)) != 0 )
          TxfClearTxnVisibleReparseIsoEntry(v63, v36, v22[1].ullOffset, 1);
        if ( v35 )
        {
          v22[23].offset.idxRecord |= 4u;
          NtfsUpdateFileTimestampsForChange((__int64)v22, v67, ~(v22[22].offset.idxRecord >> 6) & 0x400000);
          Scb = NtfsCreateScb(a1, (__int64)v22, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v15 = (__int64)Scb;
          if ( Scb )
          {
            *((_QWORD *)Scb + 58) = 0LL;
            *((_QWORD *)Scb + 3) = 0LL;
            v40 = *((_DWORD *)Scb + 50);
            if ( (v40 & 0x20000) != 0 && *(__int64 *)(v15 + 32) < 0 && *(__int64 *)(v15 + 40) < 0 )
            {
              v41 = *(_DWORD *)(v15 + 200);
              if ( (v41 & 0x20000) != 0 )
              {
                v42 = *(_QWORD *)(v15 + 464);
                if ( v42 < 0 || *(__int64 *)(v15 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) || v42 > 0) )
                  *(_QWORD *)(v15 + 464) = 0LL;
              }
              *(_QWORD *)(v15 + 40) = 0LL;
            }
            *(_QWORD *)(v15 + 32) = 0LL;
            v43 = *(_DWORD *)(v15 + 200);
            if ( (v43 & 0x20000) != 0 )
            {
              v44 = *(_QWORD *)(v15 + 464);
              if ( v44 < 0 || *(__int64 *)(v15 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) || v44 > 0) )
                *(_QWORD *)(v15 + 464) = 0LL;
            }
            *(_QWORD *)(v15 + 40) = 0LL;
            *(_DWORD *)(v15 + 256) = 0;
            *(_DWORD *)(v15 + 512) |= 0x40u;
          }
        }
        goto LABEL_132;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v70[2] = (int *)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_71;
  }
}
