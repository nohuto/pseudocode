/*
 * XREFs of TxfWriteUsnRecordsAtCommit @ 0x1402A4540
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     Feature_4273454394__private_IsEnabledDeviceUsageNoInline @ 0x140054364 (Feature_4273454394__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfValidateLogRecord @ 0x1402404BC (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommit(__int64 a1, __int64 a2)
{
  const CLFS_LSN *v2; // rbx
  unsigned int v5; // r12d
  char v6; // r14
  __int64 v7; // rax
  CLFS_LSN *PoolWithTag; // r15
  unsigned int v10; // ebx
  NTSTATUS v11; // eax
  PVOID v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // r8
  __int64 v17; // rdx
  CLFS_LSN *v18; // rax
  CLFS_LSN *v19; // rbx
  __int64 v20; // rcx
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rax
  PVOID v25; // rcx
  unsigned int v26; // r14d
  CLFS_LSN v27; // rcx
  NTSTATUS v28; // eax
  int v29; // eax
  PVOID v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // edx
  unsigned __int64 v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  int v38; // edx
  unsigned __int64 v39; // rax
  __int64 v40; // rdx
  PVOID v41; // rcx
  PVOID pvReadContext; // [rsp+50h] [rbp-29h] BYREF
  CLFS_LSN plsnFirst; // [rsp+58h] [rbp-21h] BYREF
  PVOID ppvReadBuffer; // [rsp+60h] [rbp-19h] BYREF
  ULONG pcbReadBuffer; // [rsp+68h] [rbp-11h] BYREF
  _DWORD plsnUndoNext[3]; // [rsp+6Ch] [rbp-Dh] BYREF
  PVOID v47; // [rsp+78h] [rbp-1h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+80h] [rbp+7h] BYREF
  CLFS_LSN v49; // [rsp+88h] [rbp+Fh] BYREF
  CLFS_LSN v50; // [rsp+90h] [rbp+17h] BYREF
  CLS_RECORD_TYPE peRecordType; // [rsp+E8h] [rbp+6Fh] BYREF
  CLS_RECORD_TYPE v52; // [rsp+F0h] [rbp+77h] BYREF
  ULONG pcbBuffer; // [rsp+F8h] [rbp+7Fh] BYREF

  v2 = (const CLFS_LSN *)(a2 + 384);
  plsnUndoNext[0] = 0;
  pvReadContext = 0LL;
  v5 = 0;
  v6 = 0;
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 384))
    || ClfsLsnInvalid(v2)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) & 0x80000) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
    *(_WORD *)(a2 + 414) += 5;
  v7 = *(unsigned __int16 *)(a2 + 414);
  if ( (_WORD)v7 == 1 )
    return TxfWriteUsnRecordsAtCommitHelper(
             a1,
             (const CLFS_LSN *)a2,
             *(_QWORD **)(a2 + 400),
             *(_WORD *)(a2 + 410),
             plsnUndoNext);
  PoolWithTag = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 8 * v7, 0x31667854u);
  if ( PoolWithTag )
  {
    plsnFirst = *(CLFS_LSN *)(a2 + 384);
    while ( 1 )
    {
      ppvReadBuffer = 0LL;
      pcbBuffer = 0;
      peRecordType = 0;
      *(_QWORD *)&plsnUndoNext[1] = 0LL;
      plsnPrevious.ullOffset = 0LL;
      *(_DWORD *)(a1 + 436) |= 0x10u;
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
                (PCLFS_LSN)&plsnUndoNext[1],
                &plsnPrevious,
                (PCLFS_LSN)&plsnUndoNext[1]);
        *(_DWORD *)(a1 + 436) &= ~0x10u;
        v10 = v13;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      else
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        v11 = ClfsReadLogRecord(
                *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
                &plsnFirst,
                ClfsContextPrevious,
                &ppvReadBuffer,
                &pcbBuffer,
                &peRecordType,
                (PCLFS_LSN)&plsnUndoNext[1],
                &plsnPrevious,
                &pvReadContext);
        *(_DWORD *)(a1 + 436) &= ~0x10u;
        v10 = v11;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v11 >= 0 )
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      }
      v14 = 0x408000001LL;
      v15 = 2097219;
      v16 = 0x800000041LL;
      if ( v10 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        {
          v10 = 0;
        }
        else if ( v10 == -1073741801 || (v23 = v10 + 1073741697, (unsigned int)v23 <= 0x22) && _bittest64(&v14, v23) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037841
               || v10 == -1072037845
               || v10 == -1073741496
               || v10 + 1073741811 <= 0x15 && _bittest(&v15, v10 + 1073741811)
               || (v24 = v10 + 1073741667, (unsigned int)v24 <= 0x23) && _bittest64(&v16, v24)
               || v10 == -1073741202
               || v10 == -2147483626
               || v10 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_58;
      }
      if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer)
        || !ClfsLsnLess((const CLFS_LSN *)ppvReadBuffer + 10, &plsnFirst)
        || (*(_BYTE *)ppvReadBuffer & 1) == 0
        || *((_DWORD *)ppvReadBuffer + 1) != 23 )
      {
        break;
      }
      v17 = *(unsigned __int16 *)(a2 + 414);
      if ( (_DWORD)v17 == v5 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
        {
          v10 = -1073741595;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_58;
          v21 = 3227135;
          goto LABEL_34;
        }
        v18 = (CLFS_LSN *)ExAllocatePoolWithTag(PoolType, 16 * v17, 0x31667854u);
        v19 = v18;
        if ( !v18 )
        {
          v10 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_58;
          v21 = 3227143;
LABEL_34:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v21);
          goto LABEL_58;
        }
        memmove(v18, PoolWithTag, 8LL * *(unsigned __int16 *)(a2 + 414));
        ExFreePoolWithTag(PoolWithTag, 0);
        PoolWithTag = v19;
        *(_WORD *)(a2 + 414) *= 2;
      }
      if ( (unsigned int)Feature_4273454394__private_IsEnabledDeviceUsageNoInline()
        && v5 >= *(unsigned __int16 *)(a2 + 414) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 3227162;
          goto LABEL_39;
        }
        goto LABEL_40;
      }
      v10 = 0;
      v20 = v5++;
      PoolWithTag[v20] = plsnFirst;
      plsnFirst = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
      if ( ClfsLsnNull(&plsnFirst) )
      {
        v6 = 1;
        goto LABEL_58;
      }
    }
    if ( NtfsStatusDebugFlags )
    {
      v22 = 3227120;
LABEL_39:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v22);
    }
LABEL_40:
    v10 = -1072103376;
LABEL_58:
    if ( pvReadContext )
    {
      NtfsPurgeFileRecordCache(a1);
      v25 = pvReadContext;
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ClfsTerminateReadLog(v25);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      pvReadContext = 0LL;
    }
    if ( v6 )
    {
      v26 = 0;
      if ( v5 )
      {
        while ( 1 )
        {
          v47 = 0LL;
          pcbReadBuffer = 0;
          v52 = 0;
          v50.ullOffset = 0LL;
          v49.ullOffset = 0LL;
          v27 = PoolWithTag[v5 - v26 - 1];
          *(_DWORD *)(a1 + 436) |= 0x10u;
          plsnFirst = v27;
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          v28 = ClfsReadLogRecord(
                  *(PVOID *)(*(_QWORD *)(a2 + 208) + 512LL),
                  &plsnFirst,
                  ClfsContextForward,
                  &v47,
                  &pcbReadBuffer,
                  &v52,
                  &v50,
                  &v49,
                  &pvReadContext);
          *(_DWORD *)(a1 + 436) &= ~0x10u;
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          v10 = v28;
          if ( v28 >= 0 )
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL), 1u);
          if ( v28 )
            break;
          if ( !TxfValidateLogRecord((unsigned __int16 *)v47, pcbReadBuffer)
            || (*(_BYTE *)v47 & 1) == 0
            || *((_DWORD *)v47 + 1) != 23 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313EA6u);
            v10 = -1072103376;
            goto LABEL_108;
          }
          v29 = TxfWriteUsnRecordsAtCommitHelper(
                  a1,
                  (const CLFS_LSN *)a2,
                  (char *)v47 + *((unsigned int *)v47 + 22),
                  *((_WORD *)v47 + 46),
                  plsnUndoNext);
          v10 = v29;
          if ( v29 < 0 )
          {
            if ( v29 == -1073741801
              || (v31 = (unsigned int)(v29 + 1073741697), (unsigned int)v31 <= 0x22)
              && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v10 == -1072037841
                   || v10 == -1072037845
                   || v10 == -1073741496
                   || v10 + 1073741811 <= 0x15 && (v33 = 2097219, _bittest(&v33, v10 + 1073741811))
                   || (v34 = v10 + 1073741667, (unsigned int)v34 <= 0x23)
                   && (v35 = 0x800000041LL, _bittest64(&v35, v34))
                   || v10 == -1073741202
                   || v10 == -2147483626
                   || v10 == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_108;
          }
          NtfsPurgeFileRecordCache(a1);
          v30 = pvReadContext;
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ClfsTerminateReadLog(v30);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
          ++v26;
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
          pvReadContext = 0LL;
          if ( v26 >= v5 )
            goto LABEL_61;
        }
        if ( (*(_DWORD *)(a2 + 16) & 0x20) != 0 )
        {
          v10 = 0;
        }
        else if ( v28 == -1073741801
               || (v36 = (unsigned int)(v28 + 1073741697), (unsigned int)v36 <= 0x22)
               && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v10 == -1072037841
               || v10 == -1072037845
               || v10 == -1073741496
               || v10 + 1073741811 <= 0x15 && (v38 = 2097219, _bittest(&v38, v10 + 1073741811))
               || (v39 = v10 + 1073741667, (unsigned int)v39 <= 0x23) && (v40 = 0x800000041LL, _bittest64(&v40, v39))
               || v10 == -1073741202
               || v10 == -2147483626
               || v10 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
LABEL_108:
      if ( pvReadContext )
      {
        NtfsPurgeFileRecordCache(a1);
        v41 = pvReadContext;
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ClfsTerminateReadLog(v41);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a2 + 208) + 528LL));
      }
    }
LABEL_61:
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
  }
  else
  {
    v10 = -1073741670;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x313D7Eu);
  }
  return v10;
}
