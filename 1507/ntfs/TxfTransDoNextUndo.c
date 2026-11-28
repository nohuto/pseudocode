/*
 * XREFs of TxfTransDoNextUndo @ 0x1C01D7CCC
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x1C01C210C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0041EC0 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C0044D40 (TxfHandleRecoveryError.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00470EC (ProcessSavepointListForCurrentLogRec.c)
 *     TxfFindRecordInCancelList @ 0x1C0048184 (TxfFindRecordInCancelList.c)
 *     TxfGetRequiredAbortReservation @ 0x1C0048228 (TxfGetRequiredAbortReservation.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x1C0048D5C (TxfMarkTempTxLockAsDoomed.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0048F68 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReleaseTempTxLock @ 0x1C0049024 (TxfReleaseTempTxLock.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C0049060 (TxfReserveSpaceForAbortPriv.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfValidateLogRecord @ 0x1C01170F0 (TxfValidateLogRecord.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01B5E24 (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1C01BFB94 (TxfUndoAddTxfFileId.c)
 *     TxfCloseHandlesForTransaction @ 0x1C01C369C (TxfCloseHandlesForTransaction.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01C72F4 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x1C01C7FA8 (TxfCLRAndUndoWriteFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfUndoAddFileName @ 0x1C01DBB24 (TxfUndoAddFileName.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoCreateBackupFile @ 0x1C01DC684 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x1C01DC8D8 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x1C01DC9B4 (TxfUndoDeleteFile.c)
 *     TxfUndoModifySecurityFile @ 0x1C01DCB24 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C01DF0C0 (TxfUndoTempBitChangeFile.c)
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, __int64 a2, CLFS_LSN *a3)
{
  __int64 v6; // r14
  PVOID *ppvReadContext; // r15
  CLFS_LSN *plsnUndoNext; // r12
  CLFS_LSN v10; // rax
  ULONGLONG ullOffset; // rax
  int appended; // r15d
  unsigned int v13; // r9d
  __int64 v14; // rcx
  int v15; // r8d
  __int64 v16; // rdx
  _QWORD *v17; // r11
  _QWORD *v18; // rcx
  int v19; // r8d
  int v20; // r10d
  _BYTE *v21; // r11
  unsigned int v22; // edx
  PVOID v23; // rcx
  int v24; // r12d
  int v25; // r9d
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  CLFS_LSN *v42; // r8
  CLFS_LSN *v43; // rdx
  _QWORD *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  int pcbReadBuffer; // [rsp+20h] [rbp-F8h]
  int peRecordType; // [rsp+28h] [rbp-F0h]
  unsigned int v49; // [rsp+50h] [rbp-C8h]
  CLS_RECORD_TYPE v50[4]; // [rsp+54h] [rbp-C4h] BYREF
  PVOID ppvReadBuffer; // [rsp+58h] [rbp-C0h] BYREF
  CLFS_LSN plsnFirst; // [rsp+60h] [rbp-B8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-A8h] BYREF
  HANDLE v55; // [rsp+78h] [rbp-A0h] BYREF
  CLFS_LSN v56; // [rsp+80h] [rbp-98h]
  int v57; // [rsp+88h] [rbp-90h]
  LONGLONG rgcbReservation[2]; // [rsp+90h] [rbp-88h] BYREF
  unsigned __int64 v59; // [rsp+A0h] [rbp-78h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+A8h] [rbp-70h] BYREF
  LONGLONG v61; // [rsp+B0h] [rbp-68h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+B8h] [rbp-60h] BYREF
  LONGLONG v63; // [rsp+C0h] [rbp-58h] BYREF
  CLFS_LSN v64; // [rsp+C8h] [rbp-50h] BYREF

  v50[0] = 0;
  ppvReadBuffer = 0LL;
  v57 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v6;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 3224274);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *(_DWORD *)(a1 + 396) |= 0x10u;
    plsnUndoNext = (CLFS_LSN *)(a2 + 48);
    if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 48)) )
      v10 = *(CLFS_LSN *)(a2 + 40);
    else
      v10 = *plsnUndoNext;
    plsnFirst = v10;
    ullOffset = plsnUndoNext->ullOffset;
    *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
    v56.ullOffset = ullOffset;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v6 + 512),
                 &plsnFirst,
                 ClfsContextUndoNext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v50,
                 plsnUndoNext,
                 &plsnPrevious,
                 ppvReadContext);
    v49 = appended;
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        appended = TxfHandleRecoveryError(a1, v6, 512, appended, (__int16 *)a2);
        v49 = appended;
        if ( appended == -1073741807 )
          goto LABEL_12;
      }
    }
    if ( appended < 0 )
    {
      if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
      {
        pcbReadBuffer = 13115;
LABEL_17:
        *plsnUndoNext = v56;
        TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", pcbReadBuffer);
        return (unsigned int)appended;
      }
      v13 = 3224383;
      goto LABEL_19;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
    if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313349u);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return (unsigned int)appended;
      v15 = 3224394;
LABEL_169:
      NtfsStatusTraceAndDebugInternal(0LL, -1072103376, v15);
      return (unsigned int)appended;
    }
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_BYTE *)ppvReadBuffer + 72) & 1) << 24);
    v16 = 2LL;
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_BYTE *)ppvReadBuffer + 72) & 2) << 24);
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_BYTE *)ppvReadBuffer + 72) & 4) << 24);
    v17 = ppvReadBuffer;
    if ( (*(_BYTE *)ppvReadBuffer & 2) == 0 )
    {
      *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 72);
      do
      {
        *a3 = *plsnUndoNext;
        --v16;
      }
      while ( v16 );
      if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
      return 0LL;
    }
    *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
    v18 = (_QWORD *)(a2 + 80);
    *(_QWORD *)(a2 + 80) = v17[6];
    goto LABEL_65;
  }
  plsnUndoNext = (CLFS_LSN *)(a2 + 48);
  if ( ClfsLsnLess((const CLFS_LSN *)(a2 + 48), (const CLFS_LSN *)(a2 + 80)) )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    *(_DWORD *)(a1 + 396) |= 0x10u;
    appended = ClfsReadNextLogRecord(
                 *ppvReadContext,
                 &ppvReadBuffer,
                 &pcbBuffer,
                 v50,
                 (PCLFS_LSN)ppvReadBuffer + 6,
                 &v64,
                 &plsnPrevious,
                 &plsnFirst);
    v49 = appended;
    *(_DWORD *)(a1 + 396) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended >= 0
      || !TxfRmInForcedRecovery(v6)
      || (appended = TxfHandleRecoveryError(a1, v6, 512, appended, (__int16 *)a2),
          v49 = appended,
          appended != -1073741807) )
    {
      if ( appended < 0 )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 13279);
        else
          TxfHardErrorFcn(a1, v6, appended, 0x3133E3u);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v19 = 3224550;
          goto LABEL_40;
        }
        return v49;
      }
      if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133EBu);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224556;
        goto LABEL_169;
      }
      if ( (*(_BYTE *)v17 & 2) == 0 || *((_DWORD *)v17 + 1) != 13 )
      {
        appended = -1072103376;
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133F6u);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return (unsigned int)appended;
        v15 = 3224567;
        goto LABEL_169;
      }
      v18 = (_QWORD *)(a2 + 80);
      goto LABEL_66;
    }
LABEL_12:
    a3->ullOffset = CLFS_LSN_NULL_EXT;
    return 0LL;
  }
  *a3 = *plsnUndoNext;
  *(_DWORD *)(a1 + 396) |= 0x10u;
  v56 = *plsnUndoNext;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v20 = ClfsReadNextLogRecord(
          *ppvReadContext,
          &ppvReadBuffer,
          &pcbBuffer,
          v50,
          a3,
          (PCLFS_LSN)(a2 + 48),
          &plsnPrevious,
          &plsnFirst);
  v49 = v20;
  *(_DWORD *)(a1 + 396) &= ~0x10u;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v20 < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      v20 = TxfHandleRecoveryError(a1, v6, 512, v20, (__int16 *)a2);
      v49 = v20;
      if ( v20 == -1073741807 )
        goto LABEL_12;
    }
  }
  if ( v20 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      *plsnUndoNext = v56;
      TxfSetupForDeferredAbortPriv(a2, v20, "TxfTransDoNextUndo", "txftrans.c", 13378);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, v20, 0x313446u);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v19 = 3224649;
      goto LABEL_40;
    }
    return v49;
  }
  if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x31344Du);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224654;
    goto LABEL_169;
  }
  if ( (*v21 & 2) == 0 || !ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsnFirst) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x313459u);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v15 = 3224666;
    goto LABEL_169;
  }
  *(CLFS_LSN *)(a2 + 64) = *plsnUndoNext;
  v22 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), v22);
  v17 = ppvReadBuffer;
  v18 = (_QWORD *)(a2 + 80);
LABEL_65:
  appended = v49;
LABEL_66:
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v49;
    v17 = ppvReadBuffer;
  }
  *a3 = *plsnUndoNext;
  *v18 = v17[6];
  if ( TxfFindRecordInCancelList((CLFS_LSN *)a2, &plsnFirst) )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 || !*((_DWORD *)ppvReadBuffer + 17) )
      goto LABEL_166;
    rgcbReservation[0] = *((unsigned int *)ppvReadBuffer + 17);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, rgcbReservation, &pcbAlignReservation);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x8000, appended, (__int16 *)a2);
    v14 = a1;
    if ( appended < 0 )
    {
      v13 = 3224806;
      goto LABEL_20;
    }
    rgcbReservation[0] = -rgcbReservation[0];
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x10000, appended, (__int16 *)a2);
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_166;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
    {
      pcbReadBuffer = 13597;
      goto LABEL_17;
    }
    v13 = 3224865;
LABEL_19:
    v14 = a1;
LABEL_20:
    TxfHardErrorFcn(v14, v6, appended, v13);
    return (unsigned int)appended;
  }
  Handle = 0LL;
  v55 = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x10u);
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    v23 = ppvReadBuffer;
    if ( *((_DWORD *)ppvReadBuffer + 17) )
    {
      v63 = *((unsigned int *)ppvReadBuffer + 17);
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &v63, &v61);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( appended < 0 && TxfRmInForcedRecovery(v6) )
        appended = TxfHandleRecoveryError(a1, v6, 0x8000, appended, (__int16 *)a2);
      if ( appended < 0 )
      {
        v13 = 3224936;
        goto LABEL_19;
      }
      v23 = ppvReadBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvReadBuffer + 17);
      *(_QWORD *)(a2 + 280) += v61;
      ++*(_DWORD *)(a2 + 288);
    }
    TxfGetRequiredAbortReservation((__int64)v23, &v59);
    if ( v59 )
      TxfReserveSpaceForAbortPriv(a1, v6, a2, v59);
  }
  v24 = -1073741608;
  v49 = -1073741608;
  while ( v24 != -1072103376 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v55 )
    {
      ZwClose(v55);
      v55 = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction(a1, a2, 0);
    if ( v24 != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    v24 = 0;
    v49 = 0;
    v26 = *((_DWORD *)ppvReadBuffer + 1);
    if ( v26 <= 10 )
    {
      if ( v26 == 10 )
      {
        TxfUndoModifySecurityFile(a1, 0LL, 1);
        goto LABEL_145;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        TxfUndoCreateNewFile(a1, 0LL, peRecordType, (__int64)&Handle, (__int64)&v55);
        goto LABEL_145;
      }
      v28 = v27 - 1;
      if ( !v28 )
        goto LABEL_120;
      v29 = v28 - 1;
      if ( !v29 )
      {
        TxfUndoDeleteFile(a1, a2, 0LL, (__int64)&Handle, (__int64)&v55);
        goto LABEL_145;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        TxfRedoUndoFileRename(a1, a2, 1, (__int64)ppvReadBuffer, &plsnFirst, 0LL, &Handle, &v55);
        goto LABEL_145;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
LABEL_120:
        TxfUndoAddFileName(a1, a2, 0LL, peRecordType, (__int64)&Handle, (__int64)&v55);
        goto LABEL_145;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        TxfCLRAndUndoWriteFile(a1, a2, (__int64)ppvReadBuffer, &plsnFirst);
        goto LABEL_145;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, (const CLFS_LSN *)a2, ppvReadBuffer, &plsnFirst);
        goto LABEL_145;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        TxfUndoTempBitChangeFile(a1, a2);
        goto LABEL_145;
      }
      if ( v34 == 1 )
      {
        TxfTransSetAttrSizes(a1, *((_QWORD *)ppvReadBuffer + 14), (__int64)&plsnFirst, 1);
        goto LABEL_145;
      }
LABEL_131:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103376, 3225296);
      v24 = -1072103376;
      v49 = -1072103376;
      goto LABEL_145;
    }
    v35 = v26 - 11;
    if ( !v35 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvReadBuffer, &plsnFirst, 0LL, (__int64)&Handle);
      goto LABEL_145;
    }
    v36 = v35 - 2;
    if ( v36 )
    {
      v37 = v36 - 1;
      if ( !v37 )
      {
        LOBYTE(v25) = 1;
        TxfUndoCreateBackupFile(a1, a2, (_DWORD)ppvReadBuffer, v25, (__int64)&Handle);
        goto LABEL_145;
      }
      v38 = v37 - 1;
      if ( !v38 )
      {
        TxfUndoMoveAttr(a1, 0LL, 1);
        goto LABEL_145;
      }
      v39 = v38 - 2;
      if ( !v39 )
      {
        TxfUndoCreateAttr(a1, (__int64)&plsnFirst, 0LL);
        goto LABEL_145;
      }
      v40 = v39 - 1;
      if ( !v40 )
      {
        TxfUndoRenameStream(a1, 0LL, 1);
        goto LABEL_145;
      }
      v41 = v40 - 1;
      if ( v41 && v41 != 5 )
        goto LABEL_131;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvReadBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v42 = (CLFS_LSN *)ExAllocateFromNPagedLookasideList(&TxfTransCancelListLookasideList);
      v43 = (CLFS_LSN *)(a2 + 88);
      if ( (CLFS_LSN *)v43->ullOffset == v43 )
        *(CLFS_LSN *)(a2 + 72) = plsnFirst;
      v44 = (_QWORD *)v43->ullOffset;
      *v42 = *v43;
      v42[1].ullOffset = (ULONGLONG)v43;
      if ( (CLFS_LSN *)v44[1] != v43 )
        __fastfail(3u);
      v44[1] = v42;
      v43->ullOffset = (ULONGLONG)v42;
      v42[3] = plsnFirst;
      v42[2] = *(CLFS_LSN *)((char *)ppvReadBuffer + 80);
    }
LABEL_145:
    NtfsCleanupIrpContext(a1, 0LL);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFEF);
  *(_DWORD *)(a1 + 8) &= ~0x100u;
  appended = v49;
  if ( (v49 & 0x80000000) != 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x4000, v49, (__int16 *)ppvReadBuffer);
      v49 = appended;
    }
    if ( appended < 0 )
    {
      v45 = *(_QWORD *)(a2 + 336);
      if ( v45 )
        TxfMarkTempTxLockAsDoomed(v45);
      v46 = *(_QWORD *)(a2 + 344);
      if ( v46 )
        TxfMarkTempTxLockAsDoomed(v46);
      if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 )
      {
        *(CLFS_LSN *)(a2 + 48) = v56;
        TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 14187);
      }
      else
      {
        TxfHardErrorFcn(a1, v6, appended, 0x31376Fu);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v19 = 3225462;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, v49, v19);
      }
      return v49;
    }
  }
  if ( *(_QWORD *)(a2 + 336) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (*(_BYTE *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvReadBuffer, &v59);
    if ( v59 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v59);
  }
LABEL_166:
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
