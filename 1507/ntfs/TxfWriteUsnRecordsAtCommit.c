/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1C01DF4E8
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfValidateLogRecord @ 0x1C01170F0 (TxfValidateLogRecord.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  CLFS_LSN *v2; // rbx
  __int64 v5; // r12
  char v6; // r15
  unsigned __int16 v7; // ax
  CLFS_LSN *PoolWithTag; // r14
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  PVOID v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // r8d
  const CLFS_LSN *v17; // r11
  CLFS_LSN *v18; // rax
  CLFS_LSN *v19; // rbx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  PVOID v22; // rcx
  unsigned int v23; // r15d
  CLFS_LSN v24; // rcx
  NTSTATUS v25; // eax
  __int64 v26; // r11
  int v27; // eax
  PVOID v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  PVOID v34; // rcx
  PVOID pvReadContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  __int64 v37; // [rsp+60h] [rbp-19h] BYREF
  PVOID ppvReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  ULONG pcbReadBuffer; // [rsp+70h] [rbp-9h] BYREF
  CLFS_LSN plsnRecord; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  PVOID v42; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v43; // [rsp+90h] [rbp+17h] BYREF
  CLFS_LSN plsnUndoNext; // [rsp+98h] [rbp+1Fh] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v46; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  LODWORD(v37) = 0;
  v2 = (CLFS_LSN *)(a2 + 384);
  pvReadContext = 0LL;
  v5 = 0LL;
  v6 = 0;
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 384))
    || ClfsLsnInvalid(v2)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL) & 0x80000) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
    *(_WORD *)(a2 + 414) += 5;
  v7 = *(_WORD *)(a2 + 414);
  if ( v7 == 1 )
    return TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v37);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 8LL * v7, 0x31667854u);
  if ( !PoolWithTag )
    return 3221225626LL;
  plsnFirst = *v2;
  while ( 1 )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    if ( pvReadContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v12 = pvReadContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v13 = ClfsReadNextLogRecord(
              v12,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnFirst,
              &plsnRecord,
              &plsnPrevious,
              &plsnRecord);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v11 = v13;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v10 = ClfsReadLogRecord(
              *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
              &plsnFirst,
              ClfsContextPrevious,
              &ppvReadBuffer,
              &pcbBuffer,
              &peRecordType,
              &plsnRecord,
              &plsnPrevious,
              &pvReadContext);
      *(_DWORD *)(a1 + 396) &= ~0x10u;
      v11 = v10;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( v10 >= 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    }
    v14 = 0x408000001LL;
    v15 = 0x800000041LL;
    v16 = 2097219;
    if ( v11 )
      break;
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer)
      || !ClfsLsnLess(v17 + 10, &plsnFirst)
      || (*(_BYTE *)ppvReadBuffer & 1) == 0
      || *((_DWORD *)ppvReadBuffer + 1) != 23 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3227094);
      v11 = -1072103376;
      goto LABEL_49;
    }
    if ( *(unsigned __int16 *)(a2 + 414) == (_DWORD)v5 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      {
        v11 = -1073741595;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741595, 3227108);
        goto LABEL_49;
      }
      v18 = (CLFS_LSN *)ExAllocatePoolWithTag(PagedPool, 16LL * *(unsigned __int16 *)(a2 + 414), 0x31667854u);
      v19 = v18;
      if ( !v18 )
      {
        v11 = -1073741670;
        goto LABEL_49;
      }
      memmove(v18, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
      ExFreePoolWithTag(PoolWithTag, 0);
      PoolWithTag = v19;
      *(_WORD *)(a2 + 414) *= 2;
    }
    v11 = 0;
    PoolWithTag[v5] = plsnFirst;
    v5 = (unsigned int)(v5 + 1);
    plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    if ( ClfsLsnNull(&plsnFirst) )
    {
      v6 = 1;
      goto LABEL_49;
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
  {
    v11 = 0;
  }
  else if ( v11 == -1073741801 || (v20 = v11 + 1073741697, (unsigned int)v20 <= 0x22) && _bittest64(&v14, v20) )
  {
    ++*((_DWORD *)TxfData + 3);
  }
  else if ( v11 == -1072037845
         || v11 == -1073741202
         || v11 == -1073741435
         || v11 == -1073741496
         || (v21 = v11 + 1073741667, (unsigned int)v21 <= 0x23) && _bittest64(&v15, v21)
         || v11 + 1073741811 <= 0x15 && _bittest(&v16, v11 + 1073741811)
         || v11 == -2147483626
         || v11 == -1072037841 )
  {
    ++*((_DWORD *)TxfData + 4);
  }
LABEL_49:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v22 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v22);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
  }
  if ( !v6 )
    goto LABEL_52;
  v23 = 0;
  if ( !(_DWORD)v5 )
    goto LABEL_88;
  while ( 1 )
  {
    v24 = PoolWithTag[(unsigned int)v5 - v23 - 1];
    *(_DWORD *)(a1 + 396) |= 0x10u;
    plsnFirst = v24;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v25 = ClfsReadLogRecord(
            *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
            &plsnFirst,
            ClfsContextForward,
            &v42,
            &pcbReadBuffer,
            &v46,
            &plsnUndoNext,
            &v43,
            &pvReadContext);
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    v11 = v25;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v25 >= 0 )
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    if ( v25 )
    {
      if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
      {
        v11 = 0;
        goto LABEL_88;
      }
      if ( v25 == -1073741801 )
        goto LABEL_87;
      v29 = (unsigned int)(v25 + 1073741697);
      goto LABEL_74;
    }
    if ( !TxfValidateLogRecord((unsigned __int16 *)v42, pcbReadBuffer)
      || (*(_BYTE *)v26 & 1) == 0
      || *(_DWORD *)(v26 + 4) != 23 )
    {
      break;
    }
    v27 = TxfWriteUsnRecordsAtCommitHelper(a1, (__int64)&v37);
    v11 = v27;
    if ( v27 < 0 )
    {
      if ( v27 == -1073741801 )
        goto LABEL_87;
      v29 = (unsigned int)(v27 + 1073741697);
LABEL_74:
      if ( (unsigned int)v29 > 0x22 || (v30 = 0x408000001LL, !_bittest64(&v30, v29)) )
      {
        if ( v11 == -1072037845
          || v11 == -1073741202
          || v11 == -1073741435
          || v11 == -1073741496
          || (v31 = v11 + 1073741667, (unsigned int)v31 <= 0x23) && (v32 = 0x800000041LL, _bittest64(&v32, v31))
          || v11 + 1073741811 <= 0x15 && (v33 = 2097219, _bittest(&v33, v11 + 1073741811))
          || v11 == -2147483626
          || v11 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_88;
      }
LABEL_87:
      ++*((_DWORD *)TxfData + 3);
      goto LABEL_88;
    }
    NtfsPurgeFileRecordCache(a1);
    v28 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v28);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    ++v23;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
    pvReadContext = 0LL;
    if ( v23 >= (unsigned int)v5 )
      goto LABEL_52;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3227247);
  v11 = -1072103376;
LABEL_88:
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache(a1);
    v34 = pvReadContext;
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsTerminateReadLog(v34);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
  }
LABEL_52:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v11;
}
