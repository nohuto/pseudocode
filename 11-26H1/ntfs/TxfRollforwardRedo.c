/*
 * XREFs of TxfRollforwardRedo @ 0x14023E538
 * Callers:
 *     TxfFsctlRollforwardRedo @ 0x14010128C (TxfFsctlRollforwardRedo.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     TxfHandleRecoveryError @ 0x140036194 (TxfHandleRecoveryError.c)
 *     TxfRmInForcedRecovery @ 0x1400366E0 (TxfRmInForcedRecovery.c)
 *     TxfUpdateHighestFlushedLsn @ 0x14004135C (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfProcessTransactionSummaryRecord @ 0x140104818 (TxfProcessTransactionSummaryRecord.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x140190628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfDeleteLinks @ 0x1401E632C (TxfDeleteLinks.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1401E73DC (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfTransDoNextRedo @ 0x1401EA7F0 (TxfTransDoNextRedo.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfCreateIrpContextForRecovery @ 0x14023E490 (TxfCreateIrpContextForRecovery.c)
 *     TxfValidateLogRecord @ 0x1402404BC (TxfValidateLogRecord.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *a2, CLFS_LSN *a3)
{
  __int64 v6; // rbx
  int v7; // eax
  int IrpContextForRecovery; // ecx
  int Redo; // edi
  unsigned int v10; // r9d
  int v11; // r15d
  __int16 v12; // cx
  int v13; // eax
  unsigned int v14; // edi
  volatile signed __int64 *v15; // rdi
  PVOID v16; // r15
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // ecx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // ecx
  signed __int64 v33; // rdx
  int v34; // edi
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // ecx
  int v46; // edi
  int v47; // ecx
  unsigned int v48; // ecx
  unsigned __int64 v49; // rax
  __int64 v50; // rcx
  unsigned __int64 v51; // rax
  __int64 v52; // rcx
  CLS_RECORD_TYPE peRecordType; // [rsp+94h] [rbp-3B4h] BYREF
  char v54; // [rsp+95h] [rbp-3B3h]
  char v55; // [rsp+96h] [rbp-3B2h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-3B0h] BYREF
  int v57[2]; // [rsp+A0h] [rbp-3A8h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-3A0h] BYREF
  CLFS_LSN plsnRecord; // [rsp+B0h] [rbp-398h] BYREF
  PVOID pvReadContext; // [rsp+B8h] [rbp-390h] BYREF
  CLFS_LSN plsn1; // [rsp+C0h] [rbp-388h] BYREF
  CLFS_LSN plsnFirst; // [rsp+C8h] [rbp-380h] BYREF
  int *v63; // [rsp+D0h] [rbp-378h]
  __int64 v64; // [rsp+D8h] [rbp-370h]
  CLFS_LSN plsnUndoNext; // [rsp+E0h] [rbp-368h] BYREF
  __int64 v66; // [rsp+E8h] [rbp-360h]
  CLFS_LSN *plsn2; // [rsp+F0h] [rbp-358h]
  CLFS_LSN *v68; // [rsp+F8h] [rbp-350h]
  ULONGLONG *p_ullOffset; // [rsp+100h] [rbp-348h]
  CLFS_LSN plsnPrevious; // [rsp+108h] [rbp-340h] BYREF
  CLFS_LSN v71[4]; // [rsp+110h] [rbp-338h] BYREF
  __int64 v72; // [rsp+130h] [rbp-318h]
  CLFS_LSN v73; // [rsp+140h] [rbp-308h] BYREF
  _OWORD v74[2]; // [rsp+148h] [rbp-300h] BYREF
  __int64 v75; // [rsp+168h] [rbp-2E0h]
  int v76[164]; // [rsp+170h] [rbp-2D8h] BYREF

  p_ullOffset = &a3->ullOffset;
  plsn2 = a2;
  v71[3].ullOffset = (ULONGLONG)a3;
  v64 = a1;
  v72 = a1;
  v71[1].ullOffset = (ULONGLONG)a2;
  v68 = a3;
  memset(v74, 0, sizeof(v74));
  v75 = 0LL;
  memset(v76, 0, sizeof(v76));
  v63 = v76;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsnRecord.ullOffset = CLFS_LSN_NULL_EXT;
  v71[0].ullOffset = CLFS_LSN_NULL_EXT;
  v73.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  peRecordType = 0;
  *(_QWORD *)v57 = 0LL;
  v55 = 0;
  v54 = 0;
  v6 = 0LL;
  v66 = 0LL;
  v71[2].ullOffset = a1 + 128;
  v7 = *(_DWORD *)(a1 + 128);
  if ( (v7 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3000E5u);
    return 3221225485LL;
  }
  if ( (v7 & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x3000EDu);
    return 1075380276LL;
  }
  IrpContextForRecovery = TxfCreateIrpContextForRecovery(a1, (__int64)v76, (__int64)v74);
  if ( a2 || a3 )
  {
    if ( IrpContextForRecovery == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v76);
    NtfsAcquireExclusiveScbEx((__int64)v76, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (__int64)v76,
      *(_QWORD *)(a1 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      a3,
      a2,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)v76);
    NtfsCleanupIrpContext((__int64)v76, 0);
    IrpContextForRecovery = 0;
    *(_DWORD *)(*(_QWORD *)&v76[36] + 24LL) = 0;
    if ( a2 )
      *(CLFS_LSN *)(a1 + 432) = *a2;
    else
      *(CLFS_LSN *)(a1 + 440) = *a3;
  }
  *(_DWORD *)(a1 + 128) |= 4u;
  if ( IrpContextForRecovery < 0 )
    return (unsigned int)IrpContextForRecovery;
  if ( ClfsLsnNull((const CLFS_LSN *)(a1 + 448)) )
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 408);
  }
  else
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 448);
    v54 = 1;
  }
  v76[109] |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)v76);
  v76[1] |= 0x200u;
  peRecordType = 3;
  Redo = ClfsReadLogRecord(
           *(PVOID *)(a1 + 512),
           &plsnFirst,
           ClfsContextForward,
           &ppvReadBuffer,
           &pcbBuffer,
           &peRecordType,
           &plsnUndoNext,
           &plsnPrevious,
           &pvReadContext);
  v76[1] &= ~0x200u;
  v76[109] &= ~0x10u;
  if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( Redo == -1073741801
      || (v17 = (unsigned int)(Redo + 1073741697), (unsigned int)v17 <= 0x22)
      && (v18 = 0x408000001LL, _bittest64(&v18, v17)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v11 = 2097219;
      goto LABEL_72;
    }
    if ( Redo == -1072037845
      || Redo == -1073741202
      || Redo == -1073741435
      || Redo == -1073741496
      || (v19 = (unsigned int)(Redo + 1073741667), (unsigned int)v19 <= 0x23)
      && (v20 = 0x800000041LL, _bittest64(&v20, v19)) )
    {
      v11 = 2097219;
    }
    else
    {
      v11 = 2097219;
      if ( ((unsigned int)(Redo + 1073741811) > 0x15 || !_bittest(&v11, Redo + 1073741811))
        && Redo != -2147483626
        && Redo != -1072037841 )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 389, "Status", Redo);
LABEL_72:
        Redo = TxfHandleRecoveryError((__int64)v76, a1, 2LL, (unsigned int)Redo, 0LL);
        goto LABEL_191;
      }
    }
    ++*((_DWORD *)TxfData + 4);
    goto LABEL_72;
  }
  if ( Redo < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Redo < 0xFFFFFFED
      && Redo != -1073741802
      && Redo != -1073741807
      && (unsigned int)(Redo + 2147483643) > 1
      && Redo != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Redo, 0x300192u);
    }
    v10 = 3146131;
LABEL_12:
    TxfHardErrorFcn((__int64)v76, a1, Redo, v10);
    goto LABEL_13;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsnRecord = plsnFirst;
  if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x30019Du);
    v10 = 3146142;
LABEL_190:
    Redo = -1072103376;
    goto LABEL_12;
  }
  while ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 3 )
  {
    if ( v54 )
    {
      v54 = 0;
      goto LABEL_39;
    }
    if ( plsn2 && ClfsLsnGreater(&plsnRecord, plsn2)
      || ((v12 = *(_WORD *)ppvReadBuffer, *(_WORD *)ppvReadBuffer == 4) || ((v12 - 8) & 0xFFF7) == 0)
      && v68
      && *((_QWORD *)ppvReadBuffer + 10) > (signed __int64)*p_ullOffset )
    {
      if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001D4u);
        Redo = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_13;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          472,
          "Status",
          -1073741811);
        goto LABEL_87;
      }
      if ( v6 >= *(_QWORD *)(a1 + 440) )
      {
        if ( !ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a1 + 408)) || !TxfRmInForcedRecovery(a1) )
        {
          v55 = 1;
          *(CLFS_LSN *)(a1 + 456) = plsn1;
LABEL_45:
          Redo = 0;
          goto LABEL_13;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001F9u);
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          507,
          "Status",
          -1073741811);
LABEL_87:
        v21 = 128LL;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001E2u);
        Redo = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_13;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          486,
          "Status",
          -1073741811);
        v21 = 0x2000LL;
      }
      ++*((_DWORD *)TxfData + 4);
      v22 = 3221225485LL;
LABEL_91:
      TxfHandleRecoveryError((__int64)v76, a1, v21, v22, (__int64)ppvReadBuffer);
      goto LABEL_39;
    }
    if ( v12 == 32 || (v13 = *((_DWORD *)ppvReadBuffer + 1), v13 == 24) )
    {
      *(CLFS_LSN *)(a1 + 448) = plsnRecord;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v15 = (volatile signed __int64 *)(a1 + 464);
      if ( ClfsLsnGreater(&plsnRecord, (const CLFS_LSN *)(a1 + 464)) )
      {
        do
          v33 = _InterlockedCompareExchange64(v15, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v33 != _InterlockedCompareExchange64(v15, plsnRecord.ullOffset, v33) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v16 = ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v34 = TxfActOnAllDirtyFilesInRm((__int64)v76, a1, 6, (CLFS_LSN *)ppvReadBuffer + 10, 0LL, 0LL);
        if ( v34 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 564, "Status", v34);
            if ( v34 == -1073741801
              || (v35 = (unsigned int)(v34 + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v34 == -1072037845
                   || v34 == -1073741202
                   || v34 == -1073741435
                   || v34 == -1073741496
                   || (v37 = (unsigned int)(v34 + 1073741667), (unsigned int)v37 <= 0x23)
                   && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                   || (unsigned int)(v34 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v34 + 1073741811))
                   || v34 == -2147483626
                   || v34 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)v76, a1, 64LL, (unsigned int)v34, (__int64)v16);
          }
        }
      }
    }
    else if ( v12 == 1 && v13 == 22 )
    {
      Redo = TxfProcessTransactionSummaryRecord((__int64)v76, a1, (unsigned __int16 *)ppvReadBuffer, &plsnRecord);
      if ( Redo )
        goto LABEL_13;
    }
    else
    {
      Redo = TxfTransMgrSearchAddTrans(a1, (__int64)ppvReadBuffer + 32, 0LL, 19, 0LL, (__int64 *)v57);
      if ( (Redo < 0 || !*(_QWORD *)v57) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 603, "Status", Redo);
        if ( Redo == -1073741801
          || (v23 = (unsigned int)(Redo + 1073741697), (unsigned int)v23 <= 0x22)
          && (v24 = 0x408000001LL, _bittest64(&v24, v23)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v25 = (unsigned int)(Redo + 1073741667), (unsigned int)v25 <= 0x23)
               && (v26 = 0x800000041LL, _bittest64(&v26, v25))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, Redo + 1073741811))
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v22 = (unsigned int)Redo;
        v21 = 256LL;
        goto LABEL_91;
      }
      if ( Redo )
      {
        v10 = 3146339;
        goto LABEL_12;
      }
      v14 = ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24);
      if ( (*((_WORD *)ppvReadBuffer + 36) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v57 + 16LL), 0x40000u);
      ClfsLsnNull((const CLFS_LSN *)(*(_QWORD *)v57 + 40LL));
      _InterlockedAnd((volatile signed __int32 *)(*(_QWORD *)v57 + 16LL), 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v57 + 16LL), v14);
      Redo = TxfTransDoNextRedo((__int64)v76, *(__int64 *)v57, plsnRecord, plsnUndoNext.ullOffset, ppvReadBuffer);
      if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( Redo == -1073741801
          || (v28 = (unsigned int)(Redo + 1073741697), (unsigned int)v28 <= 0x22)
          && (v29 = 0x408000001LL, _bittest64(&v29, v28)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v30 = (unsigned int)(Redo + 1073741667), (unsigned int)v30 <= 0x23)
               && (v31 = 0x800000041LL, _bittest64(&v31, v30))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && (v32 = 2097219, _bittest(&v32, Redo + 1073741811))
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 725, "Status", Redo);
        }
        Redo = TxfHandleRecoveryError((__int64)v76, a1, 4096LL, (unsigned int)Redo, (__int64)ppvReadBuffer);
      }
      if ( Redo < 0 )
      {
        v10 = 3146468;
        goto LABEL_12;
      }
      TxfDereferenceTransaction((__int64 *)v57, 1);
    }
    plsn1 = plsnRecord;
    if ( *(_WORD *)ppvReadBuffer == 4 || ((*(_WORD *)ppvReadBuffer - 8) & 0xFFF7) == 0 )
    {
      if ( *((_QWORD *)ppvReadBuffer + 10) > v6 )
        v6 = *((_QWORD *)ppvReadBuffer + 10);
      v66 = v6;
    }
LABEL_39:
    v76[109] |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)v76);
    v76[1] |= 0x200u;
    peRecordType = 3;
    Redo = ClfsReadNextLogRecord(
             pvReadContext,
             &ppvReadBuffer,
             &pcbBuffer,
             &peRecordType,
             0LL,
             &plsnUndoNext,
             &plsnPrevious,
             &plsnRecord);
    v76[1] &= ~0x200u;
    v76[109] &= ~0x10u;
    if ( (int)(Redo + 0x80000000) >= 0 )
    {
      if ( Redo == -1073741807 )
        goto LABEL_45;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( Redo == -1073741801
          || (v40 = (unsigned int)(Redo + 1073741697), (unsigned int)v40 <= 0x22)
          && (v41 = 0x408000001LL, _bittest64(&v41, v40)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v42 = (unsigned int)(Redo + 1073741667), (unsigned int)v42 <= 0x23)
               && (v43 = 0x800000041LL, _bittest64(&v43, v42))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && (v44 = 2097219, _bittest(&v44, Redo + 1073741811))
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 803, "Status", Redo);
        }
        Redo = TxfHandleRecoveryError((__int64)v76, a1, 512LL, (unsigned int)Redo, 0LL);
      }
    }
    if ( Redo == -1073741807 )
      goto LABEL_45;
    if ( Redo < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)Redo < 0xFFFFFFED
        && Redo != -1073741802
        && (unsigned int)(Redo + 2147483643) > 1
        && Redo != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Redo, 0x300335u);
      }
      v10 = 3146550;
      goto LABEL_12;
    }
    if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x30033Eu);
      v10 = 3146559;
      goto LABEL_190;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3001B0u);
  Redo = -1072103419;
LABEL_13:
  v11 = 2097219;
LABEL_191:
  v76[109] &= ~0x10u;
  if ( *(_QWORD *)v57 )
    TxfDereferenceTransaction((__int64 *)v57, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)v76);
    v76[1] |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    v76[1] &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
  }
  if ( Redo >= 0 )
  {
    TxfUpdateHighestFlushedLsn(a1, &plsn1);
    v46 = TxfActOnAllDirtyFilesInRm((__int64)v76, a1, 6, 0LL, &plsn1, 0LL);
    if ( v46 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 927, "Status", v46);
      if ( v46 == -1073741801
        || (v49 = (unsigned int)(v46 + 1073741697), (unsigned int)v49 <= 0x22)
        && (v50 = 0x408000001LL, _bittest64(&v50, v49)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v46 == -1072037845
             || v46 == -1073741202
             || v46 == -1073741435
             || v46 == -1073741496
             || (v51 = (unsigned int)(v46 + 1073741667), (unsigned int)v51 <= 0x23)
             && (v52 = 0x800000041LL, _bittest64(&v52, v51))
             || (unsigned int)(v46 + 1073741811) <= 0x15 && _bittest(&v11, v46 + 1073741811)
             || v46 == -2147483626
             || v46 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v46 = TxfHandleRecoveryError((__int64)v76, a1, 1024LL, (unsigned int)v46, 0LL);
    }
    if ( v46 < 0 )
      TxfHardErrorFcn((__int64)v76, a1, v46, 0x3003ADu);
    else
      *(_DWORD *)(a1 + 128) &= ~4u;
    v47 = *(_DWORD *)(v72 + 128);
    if ( v55 )
      v48 = v47 | 0x200;
    else
      v48 = v47 & 0xFFFFFDFF;
    *(_DWORD *)(v72 + 128) = v48;
    TxfComputeTargetLsnsForCheckpoint(a1, 1, v71, &v73);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v6 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v6;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    Redo = TxfTransMgrCheckpoint((__int64)v76, a1, v71, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
      Redo = TxfHandleRecoveryError((__int64)v76, a1, 2048LL, (unsigned int)Redo, 0LL);
    *(_QWORD *)(a1 + 440) = v6;
    TxfDeleteLinks(a1, 0, 0, 0);
  }
  else if ( Redo != -1072103419 )
  {
    TxfHardErrorFcn((__int64)v76, a1, Redo, 0x30040Bu);
  }
  v76[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v76, 0);
  return (unsigned int)Redo;
}
