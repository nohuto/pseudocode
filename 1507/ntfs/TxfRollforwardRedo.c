/*
 * XREFs of TxfRollforwardRedo @ 0x1C0115AD0
 * Callers:
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01BCE58 (TxfFsctlRollforwardRedo.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0023EC0 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0041EC0 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0044D40 (TxfHandleRecoveryError.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01137BC (TxfTransMgrSearchAddTrans.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01152A8 (TxfUpdateTopsMetadataStream.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0116C94 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfValidateLogRecord @ 0x1C01170F0 (TxfValidateLogRecord.c)
 *     TxfDeleteLinks @ 0x1C0117134 (TxfDeleteLinks.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0117968 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0117A70 (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessTransactionSummaryRecord @ 0x1C01C1DC0 (TxfProcessTransactionSummaryRecord.c)
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, CLFS_LSN *a3)
{
  int v6; // eax
  int v7; // ecx
  int v8; // ebx
  int v9; // r15d
  __int16 v10; // cx
  volatile signed __int64 *v11; // rbx
  signed __int64 v12; // rdx
  __int16 *v13; // r15
  signed __int32 v14; // ebx
  __int64 v15; // r13
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // r9d
  unsigned __int32 v19; // r9d
  int v20; // r8d
  int v21; // eax
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int v26; // r9d
  __int16 v27; // cx
  unsigned int v28; // r15d
  GUID *v29; // rbx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // ecx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  __int64 v40; // rax
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // ebx
  unsigned __int64 v47; // rax
  __int64 v48; // rcx
  int v49; // [rsp+90h] [rbp-348h]
  CLS_RECORD_TYPE peRecordType; // [rsp+94h] [rbp-344h] BYREF
  char v51; // [rsp+95h] [rbp-343h]
  char v52; // [rsp+96h] [rbp-342h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-340h] BYREF
  GUID *v54; // [rsp+A0h] [rbp-338h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-330h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-328h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-318h] BYREF
  CLFS_LSN v58; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-308h]
  CLFS_LSN plsnFirst; // [rsp+D8h] [rbp-300h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-2F8h]
  int *p_Context; // [rsp+E8h] [rbp-2F0h]
  CLFS_LSN plsnUndoNext; // [rsp+F0h] [rbp-2E8h] BYREF
  int v64[2]; // [rsp+F8h] [rbp-2E0h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+100h] [rbp-2D8h] BYREF
  ULONGLONG *p_ullOffset; // [rsp+108h] [rbp-2D0h]
  CLFS_LSN *plsn2; // [rsp+110h] [rbp-2C8h]
  CLFS_LSN *v68; // [rsp+118h] [rbp-2C0h]
  CLFS_LSN *v69; // [rsp+120h] [rbp-2B8h]
  __int64 v70; // [rsp+128h] [rbp-2B0h] BYREF
  _BYTE v71[40]; // [rsp+138h] [rbp-2A0h] BYREF
  int Context; // [rsp+160h] [rbp-278h] BYREF
  int v73; // [rsp+164h] [rbp-274h]
  int v74; // [rsp+168h] [rbp-270h]
  __int64 v75; // [rsp+1C8h] [rbp-210h]
  int v76; // [rsp+2ECh] [rbp-ECh]

  p_ullOffset = &a3->ullOffset;
  plsn2 = plsn1;
  v61 = a1;
  v69 = plsn1;
  v68 = a3;
  memset(v71, 0, sizeof(v71));
  p_Context = &Context;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v64 = CLFS_LSN_NULL_EXT;
  v70 = CLFS_LSN_NULL_EXT;
  v58.ullOffset = CLFS_LSN_NULL_EXT;
  v54 = 0LL;
  v52 = 0;
  v51 = 0;
  v59 = 0LL;
  v6 = *(_DWORD *)(a1 + 128);
  if ( (v6 & 4) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3145963);
    return 3221225485LL;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276, 3145971);
    return 1075380276LL;
  }
  v7 = TxfCreateIrpContextForRecovery(a1, &Context, v71);
  if ( plsn1 || a3 )
  {
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)&Context);
    NtfsAcquireExclusiveScbEx((__int64)&Context, *(_QWORD *)(a1 + 288));
    TxfUpdateTopsMetadataStream(
      (__int64)&Context,
      *(_QWORD *)(a1 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      a3,
      plsn1,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)&Context);
    NtfsCleanupIrpContext((__int64)&Context, 0LL);
    v7 = 0;
    *(_DWORD *)(v75 + 16) = 0;
    if ( plsn1 )
      *(CLFS_LSN *)(a1 + 432) = *plsn1;
    else
      *(CLFS_LSN *)(a1 + 440) = *a3;
  }
  *(_DWORD *)(a1 + 128) |= 4u;
  if ( v7 < 0 )
    return (unsigned int)v7;
  if ( ClfsLsnNull((const CLFS_LSN *)(a1 + 448)) )
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 408);
  }
  else
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 448);
    v51 = 1;
  }
  v76 |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)&Context);
  v73 |= 0x200u;
  peRecordType = 3;
  v8 = ClfsReadLogRecord(
         *(PVOID *)(a1 + 512),
         &plsnFirst,
         ClfsContextForward,
         &ppvReadBuffer,
         &pcbBuffer,
         &peRecordType,
         &plsnUndoNext,
         &plsnPrevious,
         &pvReadContext);
  v49 = v8;
  v73 &= ~0x200u;
  v76 &= ~0x10u;
  if ( v8 < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( v8 == -1073741801
      || (v16 = (unsigned int)(v8 + 1073741697), (unsigned int)v16 <= 0x22)
      && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v15 = 0x800000041LL;
      v9 = 2097219;
      goto LABEL_56;
    }
    if ( v8 == -1072037845 || v8 == -1073741202 || v8 == -1073741435 || v8 == -1073741496 )
    {
      v15 = 0x800000041LL;
    }
    else
    {
      v15 = 0x800000041LL;
      if ( (unsigned int)(v8 + 1073741667) > 0x23 || !_bittest64(&v15, v8 + 1073741667) )
      {
        v9 = 2097219;
        if ( ((unsigned int)(v8 + 1073741811) > 0x15 || !_bittest(&v9, v8 + 1073741811))
          && v8 != -2147483626
          && v8 != -1072037841 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 390, "Status", v8);
LABEL_56:
          v8 = TxfHandleRecoveryError((__int64)&Context, a1, 2, v8, 0LL);
          v49 = v8;
          goto LABEL_181;
        }
LABEL_54:
        ++*((_DWORD *)TxfData + 4);
        goto LABEL_56;
      }
    }
    v9 = 2097219;
    goto LABEL_54;
  }
  if ( v8 < 0 )
  {
    v18 = 3146131;
    goto LABEL_59;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a = plsnFirst;
  if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3146140);
    v8 = -1072103376;
    v49 = -1072103376;
    v18 = 3146141;
LABEL_59:
    TxfHardErrorFcn((__int64)&Context, a1, v8, v18);
    v9 = 2097219;
    goto LABEL_31;
  }
  v9 = 2097219;
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 3146159);
      v8 = -1072103419;
      goto LABEL_30;
    }
    if ( v51 )
    {
      v51 = 0;
      goto LABEL_23;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v10 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v10 != 12
      && p_ullOffset
      && *((_QWORD *)ppvReadBuffer + 10) > (signed __int64)*p_ullOffset )
    {
      if ( ClfsLsnLess(&v58, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3146194);
        v8 = -1073741811;
        v49 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          470,
          "Status",
          -1073741811);
        goto LABEL_77;
      }
      if ( v59 < *(_QWORD *)(a1 + 440) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3146208);
        v8 = -1073741811;
        v49 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_31;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          484,
          "Status",
          -1073741811);
        ++*((_DWORD *)TxfData + 4);
        v19 = -1073741811;
        v20 = 0x2000;
        goto LABEL_80;
      }
      if ( ClfsLsnLess(&v58, (const CLFS_LSN *)(a1 + 408)) && TxfRmInForcedRecovery(a1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 3146231);
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          505,
          "Status",
          -1073741811);
LABEL_77:
        ++*((_DWORD *)TxfData + 4);
        v19 = -1073741811;
        v20 = 128;
LABEL_80:
        TxfHandleRecoveryError((__int64)&Context, a1, v20, v19, (__int16 *)ppvReadBuffer);
        goto LABEL_23;
      }
      v52 = 1;
      *(CLFS_LSN *)(a1 + 456) = v58;
LABEL_29:
      v8 = 0;
LABEL_30:
      v49 = v8;
      goto LABEL_31;
    }
    if ( v10 == 32 || (v21 = *((_DWORD *)ppvReadBuffer + 1), v21 == 24) )
    {
      *(CLFS_LSN *)(a1 + 448) = plsn1a;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v11 = (volatile signed __int64 *)(a1 + 464);
      if ( ClfsLsnGreater(&plsn1a, (const CLFS_LSN *)(a1 + 464)) )
      {
        do
          v12 = _InterlockedCompareExchange64(v11, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v12 != _InterlockedCompareExchange64(v11, plsn1a.ullOffset, v12) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v13 = (__int16 *)ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v14 = TxfActOnAllDirtyFilesInRm((unsigned int)&Context, a1, 0LL, 0LL);
        if ( v14 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 562, "Status", v14);
            if ( v14 == -1073741801
              || (v35 = (unsigned int)(v14 + 1073741697), (unsigned int)v35 <= 0x22)
              && (v36 = 0x408000001LL, _bittest64(&v36, v35)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v14 == -1072037845
                   || v14 == -1073741202
                   || v14 == -1073741435
                   || v14 == -1073741496
                   || (v37 = (unsigned int)(v14 + 1073741667), (unsigned int)v37 <= 0x23)
                   && (v38 = 0x800000041LL, _bittest64(&v38, v37))
                   || (unsigned int)(v14 + 1073741811) <= 0x15 && (v39 = 2097219, _bittest(&v39, v14 + 1073741811))
                   || v14 == -2147483626
                   || v14 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)&Context, a1, 64, v14, v13);
          }
        }
      }
    }
    else if ( v10 == 1 && v21 == 22 )
    {
      v8 = TxfProcessTransactionSummaryRecord(&Context, a1, ppvReadBuffer, &plsn1a);
      v49 = v8;
      if ( v8 )
        goto LABEL_31;
    }
    else
    {
      v8 = TxfTransMgrSearchAddTrans((volatile signed __int32 *)a1, (GUID *)ppvReadBuffer + 2, 0LL, 0x13u, 0LL, &v54);
      v49 = v8;
      if ( (v8 < 0 || !v54) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 601, "Status", v8);
        if ( v8 == -1073741801
          || (v22 = (unsigned int)(v8 + 1073741697), (unsigned int)v22 <= 0x22)
          && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v24 = (unsigned int)(v8 + 1073741667), (unsigned int)v24 <= 0x23)
               && (v25 = 0x800000041LL, _bittest64(&v25, v24))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && _bittest(&v9, v8 + 1073741811)
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v19 = v8;
        v20 = 256;
        goto LABEL_80;
      }
      if ( v8 )
      {
        v26 = 3146337;
        goto LABEL_180;
      }
      v27 = *((_WORD *)ppvReadBuffer + 36);
      v28 = ((v27 & 2) << 24) | ((v27 & 1) << 24);
      if ( (v27 & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v54[1], 0x40000u);
      v29 = v54;
      ClfsLsnNull((const CLFS_LSN *)v54[2].Data4);
      _InterlockedAnd((volatile signed __int32 *)&v29[1], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v29[1], v28);
      v8 = TxfTransDoNextRedo(&Context, (__int64)ppvReadBuffer);
      v49 = v8;
      if ( v8 < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( v8 == -1073741801
          || (v30 = (unsigned int)(v8 + 1073741697), (unsigned int)v30 <= 0x22)
          && (v31 = 0x408000001LL, _bittest64(&v31, v30)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v32 = (unsigned int)(v8 + 1073741667), (unsigned int)v32 <= 0x23)
               && (v33 = 0x800000041LL, _bittest64(&v33, v32))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && (v34 = 2097219, _bittest(&v34, v8 + 1073741811))
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 723, "Status", v8);
        }
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 4096, v8, (__int16 *)ppvReadBuffer);
        v49 = v8;
      }
      if ( v8 < 0 )
      {
        v18 = 3146466;
        goto LABEL_59;
      }
      TxfDereferenceTransaction((__int64 *)&v54, 1);
    }
    v58 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v40 = v59;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v59 )
        v40 = *((_QWORD *)ppvReadBuffer + 10);
      v59 = v40;
    }
    v9 = 2097219;
LABEL_23:
    v76 |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)&Context);
    v73 |= 0x200u;
    peRecordType = 3;
    v8 = ClfsReadNextLogRecord(
           pvReadContext,
           &ppvReadBuffer,
           &pcbBuffer,
           &peRecordType,
           0LL,
           &plsnUndoNext,
           &plsnPrevious,
           &plsn1a);
    v49 = v8;
    v73 &= ~0x200u;
    v76 &= ~0x10u;
    if ( (int)(v8 + 0x80000000) >= 0 )
    {
      if ( v8 == -1073741807 )
        goto LABEL_29;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( v8 == -1073741801
          || (v41 = (unsigned int)(v8 + 1073741697), (unsigned int)v41 <= 0x22)
          && (v42 = 0x408000001LL, _bittest64(&v42, v41)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v43 = (unsigned int)(v8 + 1073741667), (unsigned int)v43 <= 0x23)
               && (v44 = 0x800000041LL, _bittest64(&v44, v43))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && _bittest(&v9, v8 + 1073741811)
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 797, "Status", v8);
        }
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 512, v8, 0LL);
        v49 = v8;
      }
    }
    if ( v8 == -1073741807 )
      goto LABEL_29;
    if ( v8 < 0 )
    {
      v26 = 3146543;
      goto LABEL_180;
    }
  }
  while ( (unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) );
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3146550);
  v8 = -1072103376;
  v49 = -1072103376;
  v26 = 3146551;
LABEL_180:
  TxfHardErrorFcn((__int64)&Context, a1, v8, v26);
LABEL_31:
  v15 = 0x800000041LL;
LABEL_181:
  v76 &= ~0x10u;
  if ( v54 )
    TxfDereferenceTransaction((__int64 *)&v54, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)&Context);
    v73 |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    v73 &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    v8 = v49;
  }
  if ( v8 < 0 )
  {
    if ( v8 != -1072103419 )
      TxfHardErrorFcn((__int64)&Context, a1, v8, 0x3003FDu);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v58);
    v45 = TxfActOnAllDirtyFilesInRm((unsigned int)&Context, a1, (__int64)&v58, 0LL);
    if ( v45 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 914, "Status", v45);
      if ( v45 == -1073741801
        || (v47 = (unsigned int)(v45 + 1073741697), (unsigned int)v47 <= 0x22)
        && (v48 = 0x408000001LL, _bittest64(&v48, v47)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v45 == -1072037845
             || v45 == -1073741202
             || v45 == -1073741435
             || v45 == -1073741496
             || (unsigned int)(v45 + 1073741667) <= 0x23 && _bittest64(&v15, v45 + 1073741667)
             || (unsigned int)(v45 + 1073741811) <= 0x15 && _bittest(&v9, v45 + 1073741811)
             || v45 == -2147483626
             || v45 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v45 = TxfHandleRecoveryError((__int64)&Context, a1, 1024, v45, 0LL);
    }
    if ( v45 < 0 )
      TxfHardErrorFcn((__int64)&Context, a1, v45, 0x30039Fu);
    else
      *(_DWORD *)(a1 + 128) &= ~4u;
    if ( v52 )
      *(_DWORD *)(a1 + 128) |= 0x200u;
    else
      *(_DWORD *)(a1 + 128) &= ~0x200u;
    TxfComputeTargetLsnsForCheckpoint(a1, 1LL, v64, &v70);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v59 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v59;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    v8 = TxfTransMgrCheckpoint((__int64)&Context, a1, (CLFS_LSN *)v64, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( v8 < 0 )
    {
      if ( TxfRmInForcedRecovery(a1) )
        v8 = TxfHandleRecoveryError((__int64)&Context, a1, 2048, v8, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v59;
    TxfDeleteLinks(a1, 0LL, 0LL, 0LL);
  }
  v74 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&Context, 0LL);
  return (unsigned int)v8;
}
