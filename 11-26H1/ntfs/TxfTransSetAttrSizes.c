/*
 * XREFs of TxfTransSetAttrSizes @ 0x140241530
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     TxfAlreadyWroteClr @ 0x140036F28 (TxfAlreadyWroteClr.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1400FB51C (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1400FCE30 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1400FDB58 (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfFloatNonpagedScb @ 0x1401059EC (TxfFloatNonpagedScb.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsAddPagingIoToFcb @ 0x14013A060 (NtfsAddPagingIoToFcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EDE3C (TxfOpenFileCheckId.c)
 *     NtfsFlushFcb @ 0x14021EFAC (NtfsFlushFcb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfTransSetAttrSizes(__int64 a1, LONGLONG a2, __int64 a3, __int64 a4, __int64 a5, CLFS_LSN *a6, int a7)
{
  CLFS_LSN *v10; // rbx
  BOOLEAN v11; // al
  CLFS_LSN *v12; // rcx
  int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 i; // rax
  __int64 v18; // rcx
  char v19; // si
  _QWORD *v20; // rsi
  unsigned __int64 *v21; // r14
  __int64 v22; // r12
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rcx
  _DWORD *PoolWithTag; // r15
  unsigned int v27; // eax
  int v28; // ecx
  ULONG v29; // r8d
  __int64 v30; // r15
  _QWORD *v31; // rax
  unsigned int j; // ecx
  unsigned __int32 v33; // eax
  NTSTATUS v34; // esi
  __int64 v35; // rsi
  __int64 k; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 m; // rcx
  __int64 v40; // rsi
  __int64 n; // rax
  __int64 v42; // rcx
  __int64 v43; // rcx
  int v44; // edx
  signed __int64 v45; // r8
  signed __int64 v46; // r9
  int v47; // ecx
  signed __int64 v48; // r8
  signed __int64 v49; // rdx
  signed __int64 v50; // rcx
  int v51; // edx
  signed __int64 v52; // r8
  signed __int64 v53; // r9
  char v54; // r15
  CLFS_LSN *v55; // rsi
  _QWORD *v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  BOOL v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int16 v62; // r8
  int v63; // eax
  unsigned int v64; // eax
  __int64 v65; // rcx
  unsigned __int64 v66; // rax
  __int64 v67; // rcx
  unsigned __int64 v68; // rax
  __int64 v69; // rcx
  int v70; // ecx
  int v71; // [rsp+20h] [rbp-F8h]
  __int64 v72; // [rsp+78h] [rbp-A0h] BYREF
  int v73; // [rsp+80h] [rbp-98h]
  unsigned int v74; // [rsp+84h] [rbp-94h]
  int v75; // [rsp+88h] [rbp-90h]
  int v76; // [rsp+8Ch] [rbp-8Ch]
  int v77; // [rsp+90h] [rbp-88h]
  CLFS_LSN *plsn1; // [rsp+98h] [rbp-80h]
  PVOID P; // [rsp+A0h] [rbp-78h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-70h] BYREF
  __int64 FileInformation; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v82; // [rsp+B8h] [rbp-60h] BYREF
  CLFS_WRITE_ENTRY v83; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-48h]
  int v85; // [rsp+D8h] [rbp-40h]
  char v87; // [rsp+130h] [rbp+18h] BYREF
  signed __int64 v88; // [rsp+138h] [rbp+20h]

  v88 = a4;
  v82 = 0LL;
  FileObject = 0LL;
  FileInformation = 0LL;
  v72 = 0LL;
  v87 = 0;
  P = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
    TxfRaiseBoundsCheckFailure();
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v10 = (CLFS_LSN *)(a3 + 104);
    v11 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v12 = a6;
    if ( !v11 )
      v12 = v10;
    plsn1 = v12;
  }
  v13 = TxfOpenFileCheckId(
          a1,
          (PRTL_AVL_TABLE *)a2,
          a3,
          (unsigned __int64 *)(a3 + 80),
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v87,
          &v82,
          &FileObject);
  if ( v13 < 0 || v87 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0x10) != 0 )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31178, "Status", v13);
      if ( v13 == -1073741801
        || (v66 = (unsigned int)(v13 + 1073741697), (unsigned int)v66 <= 0x22)
        && (v67 = 0x408000001LL, _bittest64(&v67, v66)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v13 == -1072037845
             || v13 == -1073741202
             || v13 == -1073741435
             || v13 == -1073741496
             || (v68 = (unsigned int)(v13 + 1073741667), (unsigned int)v68 <= 0x23)
             && (v69 = 0x800000041LL, _bittest64(&v69, v68))
             || (unsigned int)(v13 + 1073741811) <= 0x15 && (v70 = 2097219, _bittest(&v70, v13 + 1073741811))
             || v13 == -2147483626
             || v13 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3179CBu);
    }
    goto LABEL_179;
  }
  v14 = *((_QWORD *)FileObject + 3);
  v15 = *(_QWORD *)(v14 + 184);
  if ( !*(_QWORD *)(v15 + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, v15, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, *(_QWORD *)(v14 + 184), 0);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 184), 0);
  }
  v16 = *(_QWORD *)(v14 + 184);
  if ( NtfsAcquirePagingResourceExclusive(a1, v16, 1u) )
  {
    v73 = 0;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v73 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v18 = *(_QWORD *)(a1 + 8 * i + 48);
      if ( !v18 || v18 == v16 )
      {
        *(_QWORD *)(a1 + 8 * i + 48) = v16;
        break;
      }
    }
  }
  v19 = 1;
  if ( (*(_DWORD *)(v14 + 512) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3179F8u);
    ExRaiseStatus(-1073741202);
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(v14 + 184) + 328LL) )
      TxfRebuildTxfStructuresForRecovery(a1, v14, a2, 0LL);
    if ( !a7 )
    {
      if ( !ClfsLsnLess((const CLFS_LSN *)(*(_QWORD *)(v14 + 184) + 240LL), plsn1) )
      {
LABEL_179:
        v24 = v72;
        goto LABEL_180;
      }
      if ( !a7 )
        goto LABEL_41;
    }
    if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 9, 1) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB0uLL, 0x31667854u);
      P = PoolWithTag;
      memset(PoolWithTag, 0, 0xB0uLL);
      v27 = *(_DWORD *)(a3 + 64);
      if ( v27 > 0xB0 )
        v27 = 176;
      memmove(PoolWithTag, (const void *)a3, v27);
      v83.Buffer = PoolWithTag;
      v83.ByteLength = 176;
      v28 = 2 * (*(unsigned __int16 *)(a3 + 96) + *(unsigned __int16 *)(a3 + 88));
      v29 = 1;
      if ( (unsigned int)(v28 + 176) > 0xB0 )
      {
        v84 = a3 + 176;
        v85 = v28;
        v29 = 2;
      }
      *(_WORD *)PoolWithTag = 65;
      PoolWithTag[1] = 9;
      v30 = a5;
      v31 = P;
      *((_QWORD *)P + 16) = a5;
      v31[17] = v88;
      v31[15] = 0LL;
      v31[14] = 0LL;
      TxfTransWriteLogArray(a2, &v83, v29, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
    }
    else
    {
LABEL_41:
      v30 = a5;
    }
    if ( *(_QWORD *)(v14 + 32) != v88 )
    {
      FileInformation = v88;
      NtfsReleasePagingResourcePriv(v25, *(_QWORD *)(v14 + 184));
      if ( a1 )
      {
        v74 = 0;
        for ( j = 0; ; ++j )
        {
          v74 = j;
          if ( j >= 2 )
            break;
          if ( *(_QWORD *)(a1 + 8LL * j + 48) == *(_QWORD *)(v14 + 184) )
            *(_QWORD *)(a1 + 8LL * j + 48) = 0LL;
        }
      }
      v87 = 0;
      while ( 1 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        NtfsPurgeFileRecordCache(a1);
        v33 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
        v34 = v33;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( !v33 )
          break;
        if ( v33 != -1073741245 || (*(_DWORD *)(a2 + 16) & 8) != 0 || (*(_DWORD *)(a1 + 436) & 0x40) == 0 )
        {
          if ( NtfsStatusDebugFlags
            && (((v33 - 294) & 0xFFFFFFFA) != 0 || v33 == 295)
            && v33 < 0xFFFFFFED
            && v33 != -1073741608
            && v33 != -1073741802
            && v33 != -1073741807
            && v33 + 2147483643 > 1
            && v33 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v33, 0x317B17u);
          }
          ExRaiseStatus(v34);
        }
        v35 = *(_QWORD *)(v14 + 184);
        if ( NtfsAcquirePagingResourceExclusive(a1, v35, 1u) )
        {
          v75 = 0;
          for ( k = 0LL; ; k = (unsigned int)(k + 1) )
          {
            v75 = k;
            if ( (unsigned int)k >= 2 )
              break;
            v37 = *(_QWORD *)(a1 + 8 * k + 48);
            if ( !v37 || v37 == v35 )
            {
              *(_QWORD *)(a1 + 8 * k + 48) = v35;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 184), 0LL, 4);
        TxfFloatNonpagedScb(a1, (_QWORD *)v14);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v14 + 184), 0);
        NtfsReleasePagingResourcePriv(v38, *(_QWORD *)(v14 + 184));
        if ( a1 )
        {
          v76 = 0;
          for ( m = 0LL; ; m = (unsigned int)(m + 1) )
          {
            v76 = m;
            if ( (unsigned int)m >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8 * m + 48) == *(_QWORD *)(v14 + 184) )
              *(_QWORD *)(a1 + 8 * m + 48) = 0LL;
          }
        }
      }
      v19 = v87;
    }
    if ( !v19 )
    {
      v40 = *(_QWORD *)(v14 + 184);
      if ( NtfsAcquirePagingResourceExclusive(a1, v40, 1u) )
      {
        v77 = 0;
        for ( n = 0LL; ; n = (unsigned int)(n + 1) )
        {
          v77 = n;
          if ( (unsigned int)n >= 2 )
            break;
          v42 = *(_QWORD *)(a1 + 8 * n + 48);
          if ( !v42 || v42 == v40 )
          {
            *(_QWORD *)(a1 + 8 * n + 48) = v40;
            break;
          }
        }
      }
      if ( (*(_DWORD *)(v14 + 512) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x317B2Cu);
        ExRaiseStatus(-1073741202);
      }
    }
    if ( *(_QWORD *)(v14 + 40) <= v30 )
    {
      v54 = 0;
      goto LABEL_135;
    }
    NtfsPurgeFileRecordCache(a1);
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, 0LL, 0LL);
    if ( (*(_DWORD *)(v14 + 200) & 0x20000) == 0 || *(_QWORD *)(v14 + 32) >= v30 )
      goto LABEL_109;
    v43 = *(_QWORD *)(v14 + 464);
    if ( v30 < v43 )
      v43 = v30;
    if ( v43 <= *(_QWORD *)(v14 + 40) )
      goto LABEL_109;
    v44 = *(_DWORD *)(v14 + 200);
    if ( (v44 & 0x20000) != 0 )
    {
      v45 = *(_QWORD *)(v14 + 464);
      if ( v45 < v43 )
      {
LABEL_107:
        *(_QWORD *)(v14 + 464) = v43;
        goto LABEL_108;
      }
      if ( *(_QWORD *)(v14 + 40) > v43 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v14 + 288) + 16LL) )
        {
          if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v14 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v46 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v46 < v45 )
              *(_QWORD *)(v14 + 464) = v46;
          }
          goto LABEL_108;
        }
        goto LABEL_107;
      }
    }
LABEL_108:
    *(_QWORD *)(v14 + 40) = v43;
LABEL_109:
    *(_QWORD *)(v14 + 32) = v30;
    v47 = *(_DWORD *)(v14 + 200);
    if ( (v47 & 0x20000) == 0 )
      goto LABEL_117;
    v48 = *(_QWORD *)(v14 + 464);
    if ( v48 < v30 )
      goto LABEL_116;
    if ( *(_QWORD *)(v14 + 40) <= v30 )
      goto LABEL_117;
    if ( !*(_QWORD *)(*(_QWORD *)(v14 + 288) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_116:
      *(_QWORD *)(v14 + 464) = v30;
    }
    else
    {
      v49 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v49 < v48 )
        *(_QWORD *)(v14 + 464) = v49;
    }
LABEL_117:
    *(_QWORD *)(v14 + 40) = v30;
    if ( *(_QWORD *)(v14 + 464) > v30 )
      *(_QWORD *)(v14 + 464) = v30;
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 280), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
    if ( (*(_DWORD *)(v14 + 200) & 0x20000) == 0 || *(_QWORD *)(v14 + 32) >= v88 )
      goto LABEL_133;
    v50 = *(_QWORD *)(v14 + 464);
    if ( v88 < v50 )
      v50 = v88;
    if ( v50 <= *(_QWORD *)(v14 + 40) )
      goto LABEL_133;
    v51 = *(_DWORD *)(v14 + 200);
    if ( (v51 & 0x20000) != 0 )
    {
      v52 = *(_QWORD *)(v14 + 464);
      if ( v52 < v50 )
      {
LABEL_131:
        *(_QWORD *)(v14 + 464) = v50;
        goto LABEL_132;
      }
      if ( *(_QWORD *)(v14 + 40) > v50 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v14 + 288) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v53 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v53 < v52 )
            *(_QWORD *)(v14 + 464) = v53;
          goto LABEL_132;
        }
        goto LABEL_131;
      }
    }
LABEL_132:
    *(_QWORD *)(v14 + 40) = v50;
LABEL_133:
    *(_QWORD *)(v14 + 32) = v88;
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 280), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
    NtfsAcquireExclusiveScbEx(a1, v14, 0);
    v54 = 1;
    NtfsWriteFileSizes(a1, v14, 0LL, 0, 1, 1);
LABEL_135:
    if ( !v54 )
      NtfsAcquireExclusiveScbEx(a1, v14, 0);
    NtfsFlushFcb(a1, *(_QWORD *)(v14 + 184), 0);
    if ( a7 )
      v55 = (CLFS_LSN *)(a2 + 296);
    else
      v55 = plsn1;
    v56 = (_QWORD *)((unsigned __int64)v55 & -(__int64)(ClfsLsnLess(
                                                          (const CLFS_LSN *)(*(_QWORD *)(v14 + 184) + 256LL),
                                                          v55) != 0));
    v59 = v55 && (*(_DWORD *)(*(_QWORD *)(v14 + 184) + 4LL) & 0x100000) == 0;
    TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v14 + 184), v57, v58, v71, 0, v59, v55, v56, 0LL, 0LL, 0LL, 0LL);
    if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
      TxfUnchargeQuotaFromTxfFcb(a1, *(_QWORD *)(v14 + 184), *(_QWORD *)(a3 + 160));
    NtfsCheckpointCurrentTransaction(a1);
    v60 = *(_QWORD *)(v14 + 528);
    if ( v60 )
    {
      *(_QWORD *)(v60 + 96) = *(_QWORD *)(v14 + 40);
      *(_QWORD *)(*(_QWORD *)(v14 + 528) + 104LL) = *(_QWORD *)(v14 + 32);
      *(_DWORD *)(*(_QWORD *)(v14 + 528) + 24LL) = *(_DWORD *)(*(_QWORD *)(v14 + 528) + 24LL);
    }
    v61 = *(_QWORD *)(v14 + 528);
    if ( v61 )
    {
      v62 = *(_WORD *)(a3 + 170);
      if ( (*(_BYTE *)(a1 + 436) & 0x40) != 0 && (v62 & 4) != 0 )
      {
        v63 = *(_DWORD *)(v61 + 24);
        v64 = (v62 & 1) != 0 ? v63 | 8 : v63 & 0xFFFFFFF7;
        *(_DWORD *)(v61 + 24) = v64;
        v65 = *(_QWORD *)(*(_QWORD *)(v14 + 528) + 56LL);
        if ( v65 )
        {
          while ( *(_WORD *)(v65 + 304) != *(_WORD *)(a3 + 168) )
          {
            _InterlockedOr((volatile signed __int32 *)(v65 + 8), 0x2000u);
            v65 = *(_QWORD *)(v65 + 32);
          }
          if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
            _InterlockedOr((volatile signed __int32 *)(v65 + 8), 4u);
          else
            _InterlockedAnd((volatile signed __int32 *)(v65 + 8), 0xFFFFFFFB);
          *(_QWORD *)(v65 + 88) = *(_QWORD *)(a3 + 152);
          *(_QWORD *)(v65 + 96) = *(_QWORD *)(a3 + 144);
        }
      }
    }
    goto LABEL_179;
  }
  NtfsAcquireExclusiveScbEx(a1, v14, 0);
  TxfRebuildTxfStructuresForRecovery(a1, v14, a2, &v72);
  v20 = *(_QWORD **)(*(_QWORD *)(v14 + 528) + 56LL);
  v21 = v20 + 10;
  v22 = v88;
  if ( (*(_DWORD *)(v14 + 200) & 8) != 0 )
    *v21 = (v88 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  else
    *v21 = -*(_DWORD *)(*(_QWORD *)(v14 + 192) + 356LL) & (unsigned __int64)(v88
                                                                           + *(_DWORD *)(*(_QWORD *)(v14 + 192) + 356LL)
                                                                           - 1);
  v23 = *(_QWORD *)(a3 + 160);
  if ( v23 )
  {
    TxfChargeQuotaToTxfFcb(a1, *(_QWORD **)(v14 + 184), 0LL, v23);
    NtfsCheckpointCurrentTransaction(a1);
  }
  v20[12] = a5;
  v20[11] = v22;
  v20[33] = v21;
  ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
  v24 = 0LL;
  v72 = 0LL;
LABEL_180:
  if ( v24 )
    ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
  if ( P )
    ExFreePoolWithTag(P, 0);
}
