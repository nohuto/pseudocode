/*
 * XREFs of TxfTransSetAttrSizes @ 0x1C01D9D84
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAlreadyWroteClr @ 0x1C0047EE4 (TxfAlreadyWroteClr.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00FBF4C (NtfsAddPagingIoToFcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsFlushFcb @ 0x1C01760C8 (NtfsFlushFcb.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C01ABACC (TxfChargeQuotaToTxfFcb.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C01B4284 (TxfRaiseBoundsCheckFailure.c)
 *     TxfUnchargeQuotaFromTxfFcb @ 0x1C01B831C (TxfUnchargeQuotaFromTxfFcb.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfFloatNonpagedScb @ 0x1C01C3CE8 (TxfFloatNonpagedScb.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 */

void __fastcall TxfTransSetAttrSizes(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        CLFS_LSN *a6,
        int a7)
{
  _WORD *PoolWithTag; // r12
  CLFS_LSN *v11; // rbx
  BOOLEAN v12; // al
  CLFS_LSN *v13; // rcx
  __int64 v14; // rcx
  NTSTATUS v15; // ebx
  __int64 v16; // r14
  const CLFS_LSN **v17; // rsi
  __int64 v18; // rdx
  __int64 i; // rdx
  const CLFS_LSN *v20; // rcx
  int v21; // r8d
  const CLFS_LSN *v22; // rbx
  _QWORD *v23; // rbx
  _QWORD *v24; // r14
  int v25; // ecx
  __int64 v26; // r9
  __int64 v27; // rcx
  unsigned int v28; // ecx
  unsigned __int16 v29; // dx
  unsigned int v30; // ecx
  int v31; // r9d
  __int64 j; // rcx
  NTSTATUS v33; // eax
  __int64 k; // rdx
  const CLFS_LSN *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 m; // rcx
  __int64 n; // rdx
  const CLFS_LSN *v40; // rcx
  _QWORD *v41; // r12
  CLFS_LSN *v42; // rbx
  _QWORD *v43; // rdx
  __int64 v44; // r9
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rbx
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int16 v50; // r8
  __int64 v51; // rcx
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // ecx
  int v57; // [rsp+20h] [rbp-118h]
  char v58; // [rsp+70h] [rbp-C8h] BYREF
  char v59; // [rsp+71h] [rbp-C7h]
  __int64 ullOffset; // [rsp+78h] [rbp-C0h] BYREF
  _WORD *v61; // [rsp+80h] [rbp-B8h]
  NTSTATUS Status; // [rsp+88h] [rbp-B0h]
  CLFS_LSN *plsn1; // [rsp+90h] [rbp-A8h]
  int v64; // [rsp+98h] [rbp-A0h]
  int v65; // [rsp+9Ch] [rbp-9Ch]
  int v66; // [rsp+A0h] [rbp-98h]
  int v67; // [rsp+A4h] [rbp-94h]
  int v68; // [rsp+A8h] [rbp-90h]
  PFILE_OBJECT FileObject; // [rsp+B0h] [rbp-88h] BYREF
  _QWORD *v70; // [rsp+B8h] [rbp-80h]
  __int64 v71; // [rsp+C0h] [rbp-78h]
  __int64 FileInformation; // [rsp+C8h] [rbp-70h] BYREF
  _WORD *v73; // [rsp+D0h] [rbp-68h] BYREF
  int v74; // [rsp+D8h] [rbp-60h]
  __int64 v75; // [rsp+E0h] [rbp-58h]
  unsigned int v76; // [rsp+E8h] [rbp-50h]
  _QWORD v77[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v79; // [rsp+150h] [rbp+18h]

  v79 = 0;
  ullOffset = 0LL;
  v58 = 0;
  PoolWithTag = 0LL;
  v61 = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0xB0u )
    TxfRaiseBoundsCheckFailure();
  if ( a7 )
  {
    plsn1 = a6;
  }
  else
  {
    v11 = (CLFS_LSN *)(a3 + 104);
    v12 = ClfsLsnNull((const CLFS_LSN *)(a3 + 104));
    v13 = a6;
    if ( !v12 )
      v13 = v11;
    plsn1 = v13;
  }
  v15 = TxfOpenFileCheckId(
          a1,
          (__int64)a2,
          a3,
          a3 + 80,
          (unsigned __int16 *)(a3 + 96),
          2,
          *(_BYTE *)(a3 + 74) & 8,
          &v58,
          v77,
          &FileObject);
  Status = v15;
  if ( v15 < 0 || v58 )
  {
    if ( (a2[2].offset.idxRecord & 0x10) == 0 )
      goto LABEL_138;
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 31024, "Status", v15);
    if ( v15 == -1073741801
      || (v52 = (unsigned int)(v15 + 1073741697), (unsigned int)v52 <= 0x22)
      && (v53 = 0x408000001LL, _bittest64(&v53, v52)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v15 == -1072037845
           || v15 == -1073741202
           || v15 == -1073741435
           || v15 == -1073741496
           || (v54 = (unsigned int)(v15 + 1073741667), (unsigned int)v54 <= 0x23)
           && (v55 = 0x800000041LL, _bittest64(&v55, v54))
           || (unsigned int)(v15 + 1073741811) <= 0x15 && (v56 = 2097219, _bittest(&v56, v15 + 1073741811))
           || v15 == -2147483626
           || v15 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_137;
    v21 = 3242289;
LABEL_136:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v21);
LABEL_137:
    PoolWithTag = v61;
    goto LABEL_138;
  }
  v16 = *((_QWORD *)FileObject + 3);
  v71 = v16;
  v17 = (const CLFS_LSN **)(v16 + 168);
  v18 = *(_QWORD *)(v16 + 168);
  if ( !*(_QWORD *)(v18 + 104) )
  {
    NtfsAcquireExclusiveFcb(a1, v18, 0LL, 0);
    NtfsAddPagingIoToFcb(a1, (__int64)*v17, 0);
    NtfsReleaseFcb(a1, (__int64)*v17);
  }
  NtfsAcquirePagingResourceExclusive(v14, (__int64)*v17, 1u);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v66 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v20 = *(const CLFS_LSN **)(a1 + 8 * i + 40);
    if ( !v20 || v20 == *v17 )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *v17;
      break;
    }
  }
  v59 = 1;
  if ( (*(_DWORD *)(v16 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3242334);
    ExRaiseStatus(-1073741202);
  }
  if ( v58 )
  {
    if ( ClfsLsnLess(plsn1, *v17 + 27) )
      goto LABEL_138;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_137;
    v21 = 3242352;
    goto LABEL_136;
  }
  v22 = a2;
  if ( (a2[2].offset.idxRecord & 0x1000) != 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v16);
    TxfRebuildTxfStructuresForRecovery(a1, v16, (__int64)a2, &ullOffset);
    v23 = *(_QWORD **)(*(_QWORD *)(v16 + 512) + 56LL);
    if ( (*(_DWORD *)(v16 + 184) & 8) != 0 )
    {
      v24 = v23 + 10;
      v23[10] = (a4 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    else
    {
      v25 = *(_DWORD *)(*(_QWORD *)(v16 + 176) + 340LL);
      v24 = v23 + 10;
      v23[10] = -v25 & (unsigned __int64)(a4 + v25 - 1);
    }
    v26 = *(_QWORD *)(a3 + 160);
    if ( v26 )
    {
      TxfChargeQuotaToTxfFcb(a1, *v17, 0LL, v26);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v23[12] = a5;
    v23[11] = a4;
    v23[33] = v24;
    ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
    ullOffset = 0LL;
  }
  else
  {
    if ( !(*v17)[37].ullOffset )
      TxfRebuildTxfStructuresForRecovery(a1, v16, (__int64)a2, 0LL);
    if ( a7 )
    {
      if ( !TxfAlreadyWroteClr(a1, a2, 9, 1) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xB0uLL, 0x31667854u);
        v61 = PoolWithTag;
        memset(PoolWithTag, 0, 0xB0uLL);
        v28 = *(_DWORD *)(a3 + 64);
        if ( v28 > 0xB0 )
          v28 = 176;
        memmove(PoolWithTag, (const void *)a3, v28);
        v73 = PoolWithTag;
        v74 = 176;
        v29 = 1;
        v30 = 2 * (*(unsigned __int16 *)(a3 + 88) + *(unsigned __int16 *)(a3 + 96)) + 176;
        if ( v30 > 0xB0 )
        {
          v75 = a3 + 176;
          v76 = v30 - 176;
          v29 = 2;
        }
        *PoolWithTag = 65;
        *((_DWORD *)PoolWithTag + 1) = 9;
        *((_QWORD *)PoolWithTag + 16) = a5;
        *((_QWORD *)PoolWithTag + 17) = a4;
        *((_QWORD *)PoolWithTag + 15) = 0LL;
        *((_QWORD *)PoolWithTag + 14) = 0LL;
        v31 = 0;
        if ( (a2[2].offset.idxRecord & 0x20) == 0 )
          v31 = 4;
        TxfTransWriteLogArray((_DWORD)a2, (unsigned int)&v73, v29, v31, a1, 0, 1, 0, 0LL);
      }
    }
    else if ( !ClfsLsnLess(*v17 + 27, plsn1) )
    {
      goto LABEL_138;
    }
    if ( *(_QWORD *)(v16 + 32) != a4 )
    {
      FileInformation = a4;
      NtfsReleasePagingResourcePriv(v27, (__int64)*v17);
      if ( a1 )
      {
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v68 = j;
          if ( (unsigned int)j >= 2 )
            break;
          if ( *(const CLFS_LSN **)(a1 + 8 * j + 40) == *v17 )
            *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
        }
      }
      v59 = 0;
      while ( 1 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        NtfsPurgeFileRecordCache(a1);
        v33 = IoSetInformation(FileObject, FileEndOfFileInformation, 8u, &FileInformation);
        Status = v33;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( !v33 )
          break;
        if ( v33 != -1073741245 || (a2[2].offset.idxRecord & 8) != 0 || (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, Status, 3242621);
          ExRaiseStatus(Status);
        }
        NtfsAcquirePagingResourceExclusive(v27, (__int64)*v17, 1u);
        for ( k = 0LL; ; k = (unsigned int)(k + 1) )
        {
          v64 = k;
          if ( (unsigned int)k >= 2 )
            break;
          v35 = *(const CLFS_LSN **)(a1 + 8 * k + 40);
          if ( !v35 || v35 == *v17 )
          {
            *(_QWORD *)(a1 + 8 * k + 40) = *v17;
            break;
          }
        }
        NtfsAcquireExclusiveFcb(a1, (__int64)*v17, 0LL, 4);
        TxfFloatNonpagedScb(v36, (_QWORD *)v16);
        NtfsReleaseFcb(a1, (__int64)*v17);
        NtfsReleasePagingResourcePriv(v37, (__int64)*v17);
        if ( a1 )
        {
          for ( m = 0LL; ; m = (unsigned int)(m + 1) )
          {
            v65 = m;
            if ( (unsigned int)m >= 2 )
              break;
            if ( *(const CLFS_LSN **)(a1 + 8 * m + 40) == *v17 )
              *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
          }
        }
      }
    }
    if ( !v59 )
    {
      NtfsAcquirePagingResourceExclusive(v27, (__int64)*v17, 1u);
      for ( n = 0LL; ; n = (unsigned int)(n + 1) )
      {
        v67 = n;
        if ( (unsigned int)n >= 2 )
          break;
        v40 = *(const CLFS_LSN **)(a1 + 8 * n + 40);
        if ( !v40 || v40 == *v17 )
        {
          *(_QWORD *)(a1 + 8 * n + 40) = *v17;
          break;
        }
      }
      if ( (*(_DWORD *)(v16 + 496) & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3242642);
        ExRaiseStatus(-1073741202);
      }
    }
    v70 = (_QWORD *)(v16 + 40);
    if ( *(_QWORD *)(v16 + 40) > a5 )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsCreateInternalAttributeStream(a1, v16, 0, 0, 0LL, 0LL);
      v41 = (_QWORD *)(v16 + 32);
      *(_QWORD *)(v16 + 32) = a5;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 3242667);
      *v70 = a5;
      v16 = v71;
      if ( *(_QWORD *)(v71 + 448) > a5 )
        *(_QWORD *)(v71 + 448) = a5;
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v16 + 264), (struct _CC_FILE_SIZES *)(v16 + 24), v16);
      *v41 = a4;
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v16 + 264), (struct _CC_FILE_SIZES *)(v16 + 24), v16);
      NtfsAcquireExclusiveScbEx(a1, v16);
      v79 = 1;
      NtfsWriteFileSizes(a1, v16, 0LL, 0, 1, 1);
      PoolWithTag = v61;
      v22 = a2;
    }
    if ( !v79 )
    {
      NtfsAcquireExclusiveScbEx(a1, v16);
      v79 = 1;
    }
    NtfsFlushFcb(a1, (__int64)*v17, 0);
    if ( a7 )
      v42 = (CLFS_LSN *)&v22[37];
    else
      v42 = plsn1;
    v43 = (_QWORD *)((unsigned __int64)v42 & -(__int64)(ClfsLsnLess(*v17 + 29, v42) != 0));
    if ( !v42 || (v45 = 1, ((*v17)->offset.cidContainer & 0x100000) != 0) )
      v45 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, (__int64)*v17, 0LL, v44, v57, 0, v45, v42, v43, 0LL, 0LL, 0LL, 0LL);
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_BYTE *)(a3 + 170) & 8) != 0 )
    {
      if ( !v79 )
        NtfsAcquireExclusiveScbEx(a1, v16);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)((*v17)[37].ullOffset + 136), 1u);
      v46 = (__int64)*v17;
      ullOffset = (*v17)[37].ullOffset;
      v47 = ullOffset;
      TxfUnchargeQuotaFromTxfFcb(a1, v46, *(_QWORD *)(a3 + 160));
      ExReleaseResourceLite(*(PERESOURCE *)(v47 + 136));
      ullOffset = 0LL;
    }
    NtfsCheckpointCurrentTransaction(a1);
    v48 = *(_QWORD *)(v16 + 512);
    if ( v48 )
    {
      *(_QWORD *)(v48 + 96) = *v70;
      *(_QWORD *)(*(_QWORD *)(v16 + 512) + 104LL) = *(_QWORD *)(v16 + 32);
      *(_DWORD *)(*(_QWORD *)(v16 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v16 + 512) + 24LL);
    }
    v49 = *(_QWORD *)(v16 + 512);
    if ( v49 )
    {
      v50 = *(_WORD *)(a3 + 170);
      if ( (v50 & 4) != 0 && (*(_BYTE *)(a1 + 396) & 0x40) != 0 )
      {
        if ( (v50 & 1) != 0 )
          *(_DWORD *)(v49 + 24) |= 8u;
        else
          *(_DWORD *)(v49 + 24) &= ~8u;
        v51 = *(_QWORD *)(*(_QWORD *)(v16 + 512) + 56LL);
        if ( v51 )
        {
          while ( *(_WORD *)(v51 + 304) != *(_WORD *)(a3 + 168) )
          {
            _InterlockedOr((volatile signed __int32 *)(v51 + 8), 0x2000u);
            v51 = *(_QWORD *)(v51 + 32);
          }
          if ( (*(_BYTE *)(a3 + 170) & 2) != 0 )
            _InterlockedOr((volatile signed __int32 *)(v51 + 8), 4u);
          else
            _InterlockedAnd((volatile signed __int32 *)(v51 + 8), 0xFFFFFFFB);
          *(_QWORD *)(v51 + 88) = *(_QWORD *)(a3 + 152);
          *(_QWORD *)(v51 + 96) = *(_QWORD *)(a3 + 144);
          goto LABEL_137;
        }
      }
    }
  }
LABEL_138:
  if ( ullOffset )
    ExReleaseResourceLite(*(PERESOURCE *)(ullOffset + 136));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
