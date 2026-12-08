/*
 * XREFs of TxfTransSetAttrSizes
 * Callers:
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddPagingIoToFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateInternalAttributeStream
 *     NtfsFlushFcb
 *     NtfsPurgeFileRecordCache
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteFileSizes
 *     TxfAlreadyWroteClr
 *     TxfChargeQuotaToTxfFcb
 *     TxfFloatNonpagedScb
 *     TxfOpenFileCheckId
 *     TxfRaiseBoundsCheckFailure
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfTransWriteLogArray
 *     TxfUnchargeQuotaFromTxfFcb
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER a4,
        __int64 a5,
        CLFS_LSN *a6,
        int a7)
{
  __int64 v10; // rbx
  BOOLEAN v11; // al
  CLFS_LSN *v12; // rcx
  int v13; // ebx
  _CC_FILE_SIZES *FsContext; // rbx
  __int64 QuadPart; // rdx
  __int64 v16; // rsi
  __int64 i; // rax
  __int64 v18; // rcx
  char v19; // si
  _QWORD *v20; // rsi
  _QWORD *v21; // r14
  LARGE_INTEGER v22; // r12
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
  ULONG LowPart; // edx
  signed __int64 v45; // r8
  signed __int64 v46; // r9
  ULONG v47; // ecx
  signed __int64 v48; // r8
  signed __int64 v49; // rdx
  LARGE_INTEGER FileSize; // rcx
  ULONG v51; // edx
  signed __int64 v52; // r8
  signed __int64 v53; // r9
  char v54; // r15
  CLFS_LSN *v55; // rsi
  _QWORD *v56; // rdx
  __int64 v57; // r8
  __int64 v58; // r9
  BOOL v59; // eax
  LARGE_INTEGER AllocationSize; // rcx
  LARGE_INTEGER v61; // rdx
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
  LARGE_INTEGER FileInformation; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v82; // [rsp+B8h] [rbp-60h] BYREF
  CLFS_WRITE_ENTRY v83; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v84; // [rsp+D0h] [rbp-48h]
  int v85; // [rsp+D8h] [rbp-40h]
  char v87; // [rsp+130h] [rbp+18h] BYREF
  LARGE_INTEGER v88; // [rsp+138h] [rbp+20h]

  v88 = a4;
  v82 = 0LL;
  FileObject = 0LL;
  FileInformation.QuadPart = 0LL;
  v72 = 0LL;
  v87 = 0;
  P = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
  {
    TxfRaiseBoundsCheckFailure();
  }
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v10 = a3 + 104;
    v11 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v12 = a6;
    if ( !v11 )
    {
      v12 = (CLFS_LSN *)v10;
    }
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0x3179CBu);
      }
    }
    goto LABEL_179;
  }
  FsContext = (_CC_FILE_SIZES *)FileObject->FsContext;
  QuadPart = FsContext[7].ValidDataLength.QuadPart;
  if ( !*(_QWORD *)(QuadPart + 112) )
  {
    NtfsAcquireExclusiveFcb(a1, QuadPart, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, FsContext[7].ValidDataLength.QuadPart, 0);
    NtfsReleaseFcbEx(a1, FsContext[7].ValidDataLength.QuadPart, 0);
  }
  v16 = FsContext[7].ValidDataLength.QuadPart;
  if ( NtfsAcquirePagingResourceExclusive(a1, v16, 1u) )
  {
    v73 = 0;
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v73 = i;
      if ( (unsigned int)i >= 2 )
      {
        break;
      }
      v18 = *(_QWORD *)(a1 + 8 * i + 48);
      if ( !v18 || v18 == v16 )
      {
        *(_QWORD *)(a1 + 8 * i + 48) = v16;
        break;
      }
    }
  }
  v19 = 1;
  if ( (FsContext[21].FileSize.LowPart & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x3179F8u);
    }
    ExRaiseStatus(STATUS_VOLUME_DISMOUNTED);
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    if ( !*(_QWORD *)(FsContext[7].ValidDataLength.QuadPart + 328) )
    {
      TxfRebuildTxfStructuresForRecovery(a1, (__int64)FsContext, a2, 0LL);
    }
    if ( !a7 )
    {
      if ( !ClfsLsnLess((const CLFS_LSN *)(FsContext[7].ValidDataLength.QuadPart + 240), plsn1) )
      {
LABEL_179:
        v24 = v72;
        goto LABEL_180;
      }
      if ( !a7 )
      {
        goto LABEL_41;
      }
    }
    if ( !TxfAlreadyWroteClr(a1, (const CLFS_LSN *)a2, 9, 1) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB0uLL, '1fxT');
      P = PoolWithTag;
      memset(PoolWithTag, 0, 0xB0uLL);
      v27 = *(_DWORD *)(a3 + 64);
      if ( v27 > 0xB0 )
      {
        v27 = 176;
      }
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
      v31[17] = v88.QuadPart;
      v31[15] = 0LL;
      v31[14] = 0LL;
      TxfTransWriteLogArray(a2, &v83, v29, ~(unsigned __int8)(*(_DWORD *)(a2 + 16) >> 3) & 4, a1, 0, 1, 0, 0LL);
    }
    else
    {
LABEL_41:
      v30 = a5;
    }
    if ( FsContext[1].FileSize.QuadPart != v88.QuadPart )
    {
      FileInformation = v88;
      NtfsReleasePagingResourcePriv(v25, FsContext[7].ValidDataLength.QuadPart);
      if ( a1 )
      {
        v74 = 0;
        for ( j = 0; ; ++j )
        {
          v74 = j;
          if ( j >= 2 )
          {
            break;
          }
          if ( *(_QWORD *)(a1 + 8LL * j + 48) == FsContext[7].ValidDataLength.QuadPart )
          {
            *(_QWORD *)(a1 + 8LL * j + 48) = 0LL;
          }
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
        {
          break;
        }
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
        v35 = FsContext[7].ValidDataLength.QuadPart;
        if ( NtfsAcquirePagingResourceExclusive(a1, v35, 1u) )
        {
          v75 = 0;
          for ( k = 0LL; ; k = (unsigned int)(k + 1) )
          {
            v75 = k;
            if ( (unsigned int)k >= 2 )
            {
              break;
            }
            v37 = *(_QWORD *)(a1 + 8 * k + 48);
            if ( !v37 || v37 == v35 )
            {
              *(_QWORD *)(a1 + 8 * k + 48) = v35;
              break;
            }
          }
        }
        NtfsAcquireExclusiveFcb(a1, FsContext[7].ValidDataLength.QuadPart, 0LL, 4);
        TxfFloatNonpagedScb(a1, FsContext);
        NtfsReleaseFcbEx(a1, FsContext[7].ValidDataLength.QuadPart, 0);
        NtfsReleasePagingResourcePriv(v38, FsContext[7].ValidDataLength.QuadPart);
        if ( a1 )
        {
          v76 = 0;
          for ( m = 0LL; ; m = (unsigned int)(m + 1) )
          {
            v76 = m;
            if ( (unsigned int)m >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8 * m + 48) == FsContext[7].ValidDataLength.QuadPart )
            {
              *(_QWORD *)(a1 + 8 * m + 48) = 0LL;
            }
          }
        }
      }
      v19 = v87;
    }
    if ( !v19 )
    {
      v40 = FsContext[7].ValidDataLength.QuadPart;
      if ( NtfsAcquirePagingResourceExclusive(a1, v40, 1u) )
      {
        v77 = 0;
        for ( n = 0LL; ; n = (unsigned int)(n + 1) )
        {
          v77 = n;
          if ( (unsigned int)n >= 2 )
          {
            break;
          }
          v42 = *(_QWORD *)(a1 + 8 * n + 48);
          if ( !v42 || v42 == v40 )
          {
            *(_QWORD *)(a1 + 8 * n + 48) = v40;
            break;
          }
        }
      }
      if ( (FsContext[21].FileSize.LowPart & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x317B2Cu);
        }
        ExRaiseStatus(STATUS_VOLUME_DISMOUNTED);
      }
    }
    if ( FsContext[1].ValidDataLength.QuadPart <= v30 )
    {
      v54 = 0;
      goto LABEL_135;
    }
    NtfsPurgeFileRecordCache(a1);
    NtfsCreateInternalAttributeStream(a1, (__int64)FsContext, 0, 0, 0LL, 0LL);
    if ( (FsContext[8].FileSize.LowPart & 0x20000) == 0 || FsContext[1].FileSize.QuadPart >= v30 )
    {
      goto LABEL_109;
    }
    v43 = FsContext[19].FileSize.QuadPart;
    if ( v30 < v43 )
    {
      v43 = v30;
    }
    if ( v43 <= FsContext[1].ValidDataLength.QuadPart )
    {
      goto LABEL_109;
    }
    LowPart = FsContext[8].FileSize.LowPart;
    if ( (LowPart & 0x20000) != 0 )
    {
      v45 = FsContext[19].FileSize.QuadPart;
      if ( v45 < v43 )
      {
LABEL_107:
        FsContext[19].FileSize.QuadPart = v43;
        goto LABEL_108;
      }
      if ( FsContext[1].ValidDataLength.QuadPart > v43 )
      {
        if ( *(_QWORD *)(FsContext[12].AllocationSize.QuadPart + 16) )
        {
          if ( v43 == 0x7FFFFFFFFFFFFFFFLL )
          {
            FsContext[19].FileSize.QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v46 = (v43 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v46 < v45 )
            {
              FsContext[19].FileSize.QuadPart = v46;
            }
          }
          goto LABEL_108;
        }
        goto LABEL_107;
      }
    }
LABEL_108:
    FsContext[1].ValidDataLength.QuadPart = v43;
LABEL_109:
    FsContext[1].FileSize.QuadPart = v30;
    v47 = FsContext[8].FileSize.LowPart;
    if ( (v47 & 0x20000) == 0 )
    {
      goto LABEL_117;
    }
    v48 = FsContext[19].FileSize.QuadPart;
    if ( v48 < v30 )
    {
      goto LABEL_116;
    }
    if ( FsContext[1].ValidDataLength.QuadPart <= v30 )
    {
      goto LABEL_117;
    }
    if ( !*(_QWORD *)(FsContext[12].AllocationSize.QuadPart + 16) || v30 == 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_116:
      FsContext[19].FileSize.QuadPart = v30;
    }
    else
    {
      v49 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v49 < v48 )
      {
        FsContext[19].FileSize.QuadPart = v49;
      }
    }
LABEL_117:
    FsContext[1].ValidDataLength.QuadPart = v30;
    if ( FsContext[19].FileSize.QuadPart > v30 )
    {
      FsContext[19].FileSize.QuadPart = v30;
    }
    NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)FsContext[11].ValidDataLength.QuadPart, FsContext + 1, (__int64)FsContext);
    if ( (FsContext[8].FileSize.LowPart & 0x20000) == 0 || FsContext[1].FileSize.QuadPart >= v88.QuadPart )
    {
      goto LABEL_133;
    }
    FileSize = FsContext[19].FileSize;
    if ( v88.QuadPart < FileSize.QuadPart )
    {
      FileSize = v88;
    }
    if ( FileSize.QuadPart <= FsContext[1].ValidDataLength.QuadPart )
    {
      goto LABEL_133;
    }
    v51 = FsContext[8].FileSize.LowPart;
    if ( (v51 & 0x20000) != 0 )
    {
      v52 = FsContext[19].FileSize.QuadPart;
      if ( v52 < FileSize.QuadPart )
      {
LABEL_131:
        FsContext[19].FileSize = FileSize;
        goto LABEL_132;
      }
      if ( FsContext[1].ValidDataLength.QuadPart > FileSize.QuadPart )
      {
        if ( *(_QWORD *)(FsContext[12].AllocationSize.QuadPart + 16) && FileSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v53 = (FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v53 < v52 )
          {
            FsContext[19].FileSize.QuadPart = v53;
          }
          goto LABEL_132;
        }
        goto LABEL_131;
      }
    }
LABEL_132:
    FsContext[1].ValidDataLength = FileSize;
LABEL_133:
    FsContext[1].FileSize = v88;
    NtfsSetBothCacheSizes(a1, (_FILE_OBJECT *)FsContext[11].ValidDataLength.QuadPart, FsContext + 1, (__int64)FsContext);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
    v54 = 1;
    NtfsWriteFileSizes(a1, (__int64)FsContext, 0LL, 0, 1, 1);
LABEL_135:
    if ( !v54 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
    }
    NtfsFlushFcb((_QWORD *)a1, FsContext[7].ValidDataLength.QuadPart, 0);
    if ( a7 )
    {
      v55 = (CLFS_LSN *)(a2 + 296);
    }
    else
    {
      v55 = plsn1;
    }
    v56 = (_QWORD *)((unsigned __int64)v55 & -(__int64)(ClfsLsnLess(
                                                          (const CLFS_LSN *)(FsContext[7].ValidDataLength.QuadPart + 256),
                                                          v55) != 0));
    v59 = v55 && (*(_DWORD *)(FsContext[7].ValidDataLength.QuadPart + 4) & 0x100000) == 0;
    TxfUpdateTxfDataAttributeMembers(
      (_DWORD *)a1,
      (LARGE_INTEGER *)FsContext[7].ValidDataLength.QuadPart,
      v57,
      v58,
      v71,
      0,
      v59,
      v55,
      v56,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
    {
      TxfUnchargeQuotaFromTxfFcb(a1, FsContext[7].ValidDataLength.QuadPart, *(_QWORD *)(a3 + 160));
    }
    NtfsCheckpointCurrentTransaction(a1);
    AllocationSize = FsContext[22].AllocationSize;
    if ( AllocationSize.QuadPart )
    {
      *(_QWORD *)(AllocationSize.QuadPart + 96) = FsContext[1].ValidDataLength.QuadPart;
      *(_QWORD *)(FsContext[22].AllocationSize.QuadPart + 104) = FsContext[1].FileSize.QuadPart;
      *(_DWORD *)(FsContext[22].AllocationSize.QuadPart + 24) = *(_DWORD *)(FsContext[22].AllocationSize.QuadPart + 24);
    }
    v61 = FsContext[22].AllocationSize;
    if ( v61.QuadPart )
    {
      v62 = *(_WORD *)(a3 + 170);
      if ( (*(_BYTE *)(a1 + 436) & 0x40) != 0 && (v62 & 4) != 0 )
      {
        v63 = *(_DWORD *)(v61.QuadPart + 24);
        v64 = (v62 & 1) != 0 ? v63 | 8 : v63 & 0xFFFFFFF7;
        *(_DWORD *)(v61.QuadPart + 24) = v64;
        v65 = *(_QWORD *)(FsContext[22].AllocationSize.QuadPart + 56);
        if ( v65 )
        {
          while ( *(_WORD *)(v65 + 304) != *(_WORD *)(a3 + 168) )
          {
            _InterlockedOr((volatile signed __int32 *)(v65 + 8), 0x2000u);
            v65 = *(_QWORD *)(v65 + 32);
          }
          if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v65 + 8), 4u);
          }
          else
          {
            _InterlockedAnd((volatile signed __int32 *)(v65 + 8), 0xFFFFFFFB);
          }
          *(_QWORD *)(v65 + 88) = *(_QWORD *)(a3 + 152);
          *(_QWORD *)(v65 + 96) = *(_QWORD *)(a3 + 144);
        }
      }
    }
    goto LABEL_179;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
  TxfRebuildTxfStructuresForRecovery(a1, (__int64)FsContext, a2, &v72);
  v20 = *(_QWORD **)(FsContext[22].AllocationSize.QuadPart + 56);
  v21 = v20 + 10;
  v22 = v88;
  if ( (FsContext[8].FileSize.LowPart & 8) != 0 )
  {
    *v21 = (v88.QuadPart + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  else
  {
    *v21 = -*(_DWORD *)(FsContext[8].AllocationSize.QuadPart + 356) & (v88.QuadPart
                                                                     + *(_DWORD *)(FsContext[8].AllocationSize.QuadPart
                                                                                 + 356)
                                                                     - 1);
  }
  v23 = *(_QWORD *)(a3 + 160);
  if ( v23 )
  {
    TxfChargeQuotaToTxfFcb(a1, (_QWORD *)FsContext[7].ValidDataLength.QuadPart, 0LL, v23);
    NtfsCheckpointCurrentTransaction(a1);
  }
  v20[12] = a5;
  v20[11] = v22.QuadPart;
  v20[33] = v21;
  ExReleaseResourceLite(*(PERESOURCE *)(v72 + 136));
  v24 = 0LL;
  v72 = 0LL;
LABEL_180:
  if ( v24 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
