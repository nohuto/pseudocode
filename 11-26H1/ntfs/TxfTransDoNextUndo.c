/*
 * XREFs of TxfTransDoNextUndo @ 0x14023F904
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x140104B8C (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     TxfHandleRecoveryError @ 0x140036194 (TxfHandleRecoveryError.c)
 *     TxfRmInForcedRecovery @ 0x1400366E0 (TxfRmInForcedRecovery.c)
 *     TxfFindRecordInCancelList @ 0x140037088 (TxfFindRecordInCancelList.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x140037120 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfReleaseTempTxLock @ 0x140037ABC (TxfReleaseTempTxLock.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x140054C14 (TxfMarkTempTxLockAsDoomed.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BAEEC (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x14010747C (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x140108438 (TxfCLRAndUndoWriteFile.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1401111C4 (TxfReserveSpaceForAbortPriv.c)
 *     TxfUndoAddFileName @ 0x140112764 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x1401128B0 (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x140112B44 (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x140112C4C (TxfUndoDeleteFile.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x1401141D8 (TxfUndoTempBitChangeFile.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     TxfCloseHandlesForTransaction @ 0x1401EA678 (TxfCloseHandlesForTransaction.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1401ECF54 (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfValidateLogRecord @ 0x1402404BC (TxfValidateLogRecord.c)
 *     TxfGetRequiredAbortReservation @ 0x1402412B8 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x14024131C (TxfReleaseSpaceForAbortPriv.c)
 *     TxfTransSetAttrSizes @ 0x140241530 (TxfTransSetAttrSizes.c)
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, LONGLONG a2, CLFS_LSN *a3)
{
  LONGLONG ullOffset; // rbx
  __int64 v6; // r13
  CLFS_LSN *v7; // rsi
  _DWORD *v8; // r12
  int appended; // esi
  unsigned int v10; // eax
  _QWORD *v11; // rdx
  CLFS_LSN *v12; // rcx
  _QWORD *v13; // r9
  __int64 v14; // rax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  CLFS_LSN *v32; // rdx
  CLFS_LSN **v33; // rax
  ULONGLONG v34; // r8
  unsigned int v35; // r8d
  signed __int32 v36; // eax
  struct _KEVENT *v37; // rcx
  unsigned int v38; // r9d
  __int64 v39; // rcx
  __int64 v40; // r8
  PCLFS_LSN v41; // r10
  unsigned int v42; // r8d
  PVOID v43; // rcx
  __int64 v44; // rcx
  PCLFS_LSN plsnUser; // [rsp+20h] [rbp-F8h]
  char plsnUsera; // [rsp+20h] [rbp-F8h]
  int plsnUndoNext; // [rsp+28h] [rbp-F0h]
  CLS_RECORD_TYPE peRecordType[8]; // [rsp+50h] [rbp-C8h] BYREF
  PVOID ppvBuffer; // [rsp+58h] [rbp-C0h] BYREF
  CLFS_LSN plsn2; // [rsp+60h] [rbp-B8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-B0h] BYREF
  int v52; // [rsp+6Ch] [rbp-ACh]
  HANDLE Handle; // [rsp+70h] [rbp-A8h] BYREF
  HANDLE v54; // [rsp+78h] [rbp-A0h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+80h] [rbp-98h] BYREF
  int v56; // [rsp+88h] [rbp-90h]
  _DWORD *v57; // [rsp+90h] [rbp-88h]
  __int64 v58; // [rsp+98h] [rbp-80h]
  __int64 v59; // [rsp+A0h] [rbp-78h] BYREF
  CLFS_LSN v60; // [rsp+A8h] [rbp-70h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+B0h] [rbp-68h] BYREF
  LONGLONG v62[2]; // [rsp+B8h] [rbp-60h] BYREF
  LONGLONG v63; // [rsp+C8h] [rbp-50h]
  __int64 v64; // [rsp+D0h] [rbp-48h]
  LONGLONG rgcbReservation; // [rsp+128h] [rbp+10h] BYREF
  PCLFS_LSN v66; // [rsp+130h] [rbp+18h]
  char v67; // [rsp+138h] [rbp+20h]

  v66 = a3;
  rgcbReservation = a2;
  v63 = a2;
  peRecordType[0] = 0;
  plsnPrevious.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  ullOffset = CLFS_LSN_NULL_EXT;
  pcbAlignReservation = CLFS_LSN_NULL_EXT;
  ppvBuffer = 0LL;
  pcbBuffer = 0;
  v56 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  v58 = v6;
  v64 = v6;
  v59 = 0LL;
  v67 = 0;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3132DFu);
    return 3222863877LL;
  }
  v7 = (CLFS_LSN *)(a2 + 48);
  if ( *(_QWORD *)(a2 + 224) )
  {
    v60.ullOffset = 0LL;
    v8 = (_DWORD *)(a1 + 4);
    v57 = (_DWORD *)(a1 + 4);
    if ( ClfsLsnLess(v7, (const CLFS_LSN *)(a2 + 80)) )
    {
      NtfsPurgeFileRecordCache(a1);
      *v8 |= 0x200u;
      *(_DWORD *)(a1 + 436) |= 0x10u;
      appended = ClfsReadNextLogRecord(
                   *(PVOID *)(a2 + 224),
                   &ppvBuffer,
                   &pcbBuffer,
                   peRecordType,
                   (PCLFS_LSN)ppvBuffer + 6,
                   &v60,
                   &plsnPrevious,
                   &plsn2);
      *(_DWORD *)(a1 + 436) &= ~0x10u;
      *v8 &= ~0x200u;
      if ( appended < 0 )
      {
        if ( TxfRmInForcedRecovery(v6) )
        {
          appended = TxfHandleRecoveryError(a1, v6, 512LL, (unsigned int)appended, a2);
          if ( appended == -1073741807 )
            goto LABEL_84;
        }
      }
      if ( appended < 0 )
      {
        if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 )
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 236);
        else
          TxfHardErrorFcn(a1, v6, appended, 0x3133F0u);
        if ( !NtfsStatusDebugFlags
          || (unsigned int)appended >= 0xFFFFFFED
          || appended == -1073741802
          || appended == -1073741807
          || (unsigned int)(appended + 2147483643) <= 1
          || appended == -1073741608 )
        {
          return (unsigned int)appended;
        }
        v42 = 3224563;
        goto LABEL_147;
      }
      if ( !(unsigned __int8)TxfValidateLogRecord(ppvBuffer, pcbBuffer) )
      {
        TxfHardErrorFcn(a1, v6, -1072103376, 0x3133F8u);
        if ( !NtfsStatusDebugFlags )
          return 3222863920LL;
        v35 = 3224569;
        goto LABEL_93;
      }
      v11 = ppvBuffer;
      if ( (*(_BYTE *)ppvBuffer & 2) != 0 && *((_DWORD *)ppvBuffer + 1) == 13 )
        goto LABEL_10;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313403u);
      if ( NtfsStatusDebugFlags )
      {
        v35 = 3224580;
LABEL_93:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v35);
      }
    }
    else
    {
      *v66 = *v7;
      *(_DWORD *)(a1 + 436) |= 0x10u;
      ullOffset = v7->ullOffset;
      pcbAlignReservation = v7->ullOffset;
      NtfsPurgeFileRecordCache(a1);
      *v8 |= 0x200u;
      appended = ClfsReadNextLogRecord(
                   *(PVOID *)(a2 + 224),
                   &ppvBuffer,
                   &pcbBuffer,
                   peRecordType,
                   v66,
                   v7,
                   &plsnPrevious,
                   &plsn2);
      *(_DWORD *)(a1 + 436) &= ~0x10u;
      *v8 &= ~0x200u;
      if ( appended < 0 )
      {
        if ( TxfRmInForcedRecovery(v6) )
        {
          appended = TxfHandleRecoveryError(a1, v6, 512LL, (unsigned int)appended, a2);
          if ( appended == -1073741807 )
          {
LABEL_84:
            v66->ullOffset = CLFS_LSN_NULL_EXT;
            return 0LL;
          }
        }
      }
      if ( appended < 0 )
      {
        if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 )
        {
          *(_QWORD *)(a2 + 48) = ullOffset;
          TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 79);
        }
        else
        {
          TxfHardErrorFcn(a1, v6, appended, 0x313453u);
        }
        if ( !NtfsStatusDebugFlags
          || (unsigned int)appended >= 0xFFFFFFED
          || appended == -1073741802
          || appended == -1073741807
          || (unsigned int)(appended + 2147483643) <= 1
          || appended == -1073741608 )
        {
          return (unsigned int)appended;
        }
        v42 = 3224662;
        goto LABEL_147;
      }
      if ( !(unsigned __int8)TxfValidateLogRecord(ppvBuffer, pcbBuffer) )
      {
        TxfHardErrorFcn(a1, v6, -1072103376, 0x31345Au);
        if ( !NtfsStatusDebugFlags )
          return 3222863920LL;
        v35 = 3224667;
        goto LABEL_93;
      }
      if ( (*(_BYTE *)ppvBuffer & 2) != 0 && ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsn2) )
      {
        *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 48);
        v10 = ((*((_WORD *)ppvBuffer + 36) & 1) << 24) | ((*((_WORD *)ppvBuffer + 36) & 2) << 24);
        _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
        _InterlockedOr((volatile signed __int32 *)(a2 + 16), v10);
        v57 = v8;
        v11 = ppvBuffer;
LABEL_10:
        v12 = (CLFS_LSN *)(a2 + 48);
        v13 = (_QWORD *)(a2 + 80);
        goto LABEL_11;
      }
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313466u);
      if ( NtfsStatusDebugFlags )
      {
        v35 = 3224679;
        goto LABEL_93;
      }
    }
    return 3222863920LL;
  }
  *(_DWORD *)(a1 + 436) |= 0x10u;
  plsn2 = *(CLFS_LSN *)((-(__int64)(ClfsLsnNull((const CLFS_LSN *)(a2 + 48)) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + a2 + 48);
  ullOffset = v7->ullOffset;
  *(CLFS_LSN *)(a2 + 64) = *v7;
  pcbAlignReservation = ullOffset;
  NtfsPurgeFileRecordCache(a1);
  v8 = (_DWORD *)(a1 + 4);
  v57 = (_DWORD *)(a1 + 4);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  appended = ClfsReadLogRecord(
               *(PVOID *)(v6 + 512),
               &plsn2,
               ClfsContextUndoNext,
               &ppvBuffer,
               &pcbBuffer,
               peRecordType,
               v7,
               &plsnPrevious,
               (PVOID *)(a2 + 224));
  *(_DWORD *)(a1 + 436) &= ~0x10u;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( appended < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 512LL, (unsigned int)appended, a2);
      if ( appended == -1073741807 )
        goto LABEL_84;
    }
  }
  if ( appended < 0 )
  {
    if ( (*(_DWORD *)(a1 + 436) & 0x40) == 0 )
    {
      v38 = 3224396;
LABEL_127:
      v39 = a1;
LABEL_129:
      TxfHardErrorFcn(v39, v6, appended, v38);
      return (unsigned int)appended;
    }
    plsnUsera = 72;
LABEL_124:
    *(_QWORD *)(a2 + 48) = ullOffset;
    TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", plsnUsera);
    return (unsigned int)appended;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
  if ( !(unsigned __int8)TxfValidateLogRecord(ppvBuffer, pcbBuffer) )
  {
    TxfHardErrorFcn(a1, v6, -1072103376, 0x313356u);
    if ( !NtfsStatusDebugFlags )
      return 3222863920LL;
    v35 = 3224407;
    goto LABEL_93;
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 1) << 24);
  v40 = 2LL;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 2) << 24);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 4) << 24);
  v13 = (_QWORD *)(a2 + 80);
  v11 = ppvBuffer;
  if ( (*(_BYTE *)ppvBuffer & 2) == 0 )
  {
    *v13 = *(_QWORD *)(a2 + 72);
    v41 = v66;
    do
    {
      *v41 = *(PCLFS_LSN)(a2 + 48);
      --v40;
    }
    while ( v40 );
    if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    return 0LL;
  }
  v12 = (CLFS_LSN *)(a2 + 48);
  *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 48);
  *v13 = v11[6];
LABEL_11:
  v62[1] = (LONGLONG)v8;
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    v11 = ppvBuffer;
  }
  *v66 = *v12;
  *v13 = v11[6];
  if ( TxfFindRecordInCancelList((CLFS_LSN *)a2, &plsn2) )
  {
    if ( (*(_DWORD *)(a1 + 436) & 0x40) == 0 || !*((_DWORD *)ppvBuffer + 17) )
      goto LABEL_26;
    rgcbReservation = *((unsigned int *)ppvBuffer + 17);
    pcbAlignReservation = 0LL;
    NtfsPurgeFileRecordCache(a1);
    *v8 |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &rgcbReservation, &pcbAlignReservation);
    *v8 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x8000LL, (unsigned int)appended, a2);
    v39 = a1;
    if ( appended < 0 )
    {
      v38 = 3224819;
      goto LABEL_129;
    }
    rgcbReservation = -rgcbReservation;
    NtfsPurgeFileRecordCache(a1);
    *v8 |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
    *v8 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x10000LL, (unsigned int)appended, a2);
    if ( appended >= 0 )
    {
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(a1 + 436) & 0x40) == 0 )
    {
      v38 = 3224878;
      goto LABEL_127;
    }
    plsnUsera = 42;
    goto LABEL_124;
  }
  Handle = 0LL;
  v54 = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x10u);
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    v43 = ppvBuffer;
    if ( !*((_DWORD *)ppvBuffer + 17) )
      goto LABEL_174;
    v62[0] = *((unsigned int *)ppvBuffer + 17);
    v60.ullOffset = 0LL;
    NtfsPurgeFileRecordCache(a1);
    *v8 |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, v62, (PLONGLONG)&v60);
    *v8 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x8000LL, (unsigned int)appended, a2);
    if ( appended >= 0 )
    {
      v43 = ppvBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvBuffer + 17);
      *(_QWORD *)(a2 + 280) += v60.ullOffset;
      ++*(_DWORD *)(a2 + 288);
LABEL_174:
      TxfGetRequiredAbortReservation(v43, &v59);
      if ( v59 )
        TxfReserveSpaceForAbortPriv(a1, v6, a2, v59);
      goto LABEL_15;
    }
    v38 = 3224949;
    goto LABEL_127;
  }
LABEL_15:
  appended = -1073741608;
  while ( appended != -1072103376 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) = *v57 | 0x200;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v54 )
    {
      ZwClose(v54);
      v54 = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction(a1, a2, 0);
    if ( appended != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    appended = 0;
    v52 = 0;
    v16 = *((_DWORD *)ppvBuffer + 1);
    if ( v16 <= 10 )
    {
      if ( v16 == 10 )
      {
        TxfUndoModifySecurityFile(a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_79;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        TxfUndoCreateNewFile(a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, plsnUndoNext, &Handle, (__int64)&v54);
        goto LABEL_79;
      }
      v18 = v17 - 1;
      if ( !v18 )
        goto LABEL_55;
      v19 = v18 - 1;
      if ( !v19 )
      {
        TxfUndoDeleteFile(a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, &Handle, (__int64)&v54);
        goto LABEL_79;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        TxfRedoUndoFileRename(a1, a2, 1u, (__int64)ppvBuffer, (__int64)&plsn2, 0LL, &Handle, &v54);
        goto LABEL_79;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
LABEL_55:
        TxfUndoAddFileName(
          a1,
          (const CLFS_LSN *)a2,
          (__int64)ppvBuffer,
          &plsn2,
          0LL,
          plsnUndoNext,
          &Handle,
          (__int64)&v54);
        goto LABEL_79;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        LODWORD(plsnUser) = 0;
        TxfCLRAndUndoWriteFile(a1, a2, (__int64)ppvBuffer, &plsn2, plsnUser);
        goto LABEL_79;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, (const CLFS_LSN *)a2, ppvBuffer, &plsn2);
        goto LABEL_79;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        TxfUndoTempBitChangeFile(a1, a2, (__int64)ppvBuffer);
        goto LABEL_79;
      }
      if ( v24 == 1 )
      {
        TxfTransSetAttrSizes(a1, *((_QWORD *)ppvBuffer + 14), (__int64)&plsn2, 1);
        goto LABEL_79;
      }
LABEL_65:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x3136E2u);
      appended = -1072103376;
      v52 = -1072103376;
      goto LABEL_79;
    }
    v25 = v16 - 11;
    if ( !v25 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, &Handle);
      goto LABEL_79;
    }
    v26 = v25 - 2;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( !v27 )
      {
        TxfUndoCreateBackupFile(a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, 1, (__int64)&Handle);
        goto LABEL_79;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        TxfUndoMoveAttr(a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_79;
      }
      v29 = v28 - 2;
      if ( !v29 )
      {
        TxfUndoCreateAttr(a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, 1, &plsn2, 0LL);
        goto LABEL_79;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        TxfUndoRenameStream(a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_79;
      }
      v31 = v30 - 1;
      if ( v31 && v31 != 5 )
        goto LABEL_65;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v32 = (CLFS_LSN *)ExAllocateFromLookasideListEx(&TxfTransCancelListLookasideList);
      v33 = (CLFS_LSN **)(a2 + 88);
      v34 = *(_QWORD *)(a2 + 88);
      if ( v34 == a2 + 88 )
        *(CLFS_LSN *)(a2 + 72) = plsn2;
      if ( *(CLFS_LSN ***)(v34 + 8) != v33 )
        __fastfail(3u);
      v32->ullOffset = v34;
      v32[1].ullOffset = (ULONGLONG)v33;
      *(_QWORD *)(v34 + 8) = v32;
      *v33 = v32;
      v32[3] = plsn2;
      v32[2] = *(CLFS_LSN *)((char *)ppvBuffer + 80);
    }
LABEL_79:
    NtfsCleanupIrpContext(a1, 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFEF);
  *(_DWORD *)(a1 + 12) &= ~0x100u;
  if ( appended < 0 && TxfRmInForcedRecovery(v6) )
    appended = TxfHandleRecoveryError(a1, v6, 0x4000LL, (unsigned int)appended, (__int64)ppvBuffer);
  v14 = *(_QWORD *)(v63 + 336);
  if ( appended < 0 )
  {
    if ( v14 )
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v63 + 336));
    v44 = *(_QWORD *)(a2 + 344);
    if ( v44 )
      TxfMarkTempTxLockAsDoomed(v44);
    if ( v67 && _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF) == 1 )
      KeSetEvent((PRKEVENT)(*(_QWORD *)(v6 + 24) + 424LL), 0, 0);
    if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 )
    {
      *(_QWORD *)(a2 + 48) = ullOffset;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 125);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, appended, 0x313781u);
    }
    if ( !NtfsStatusDebugFlags
      || (unsigned int)appended >= 0xFFFFFFED
      || appended == -1073741802
      || appended == -1073741807
      || (unsigned int)(appended + 2147483643) <= 1
      || appended == -1073741608 )
    {
      return (unsigned int)appended;
    }
    v42 = 3225480;
LABEL_147:
    NtfsStatusTraceAndDebugInternal(0LL, appended, v42);
    return (unsigned int)appended;
  }
  if ( v14 )
    TxfReleaseTempTxLock((PVOID *)(v63 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (*(_BYTE *)(a1 + 436) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation(ppvBuffer, &v59);
    if ( v59 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v59);
  }
LABEL_26:
  if ( v67 )
  {
    v36 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF);
    v37 = (struct _KEVENT *)(*(_QWORD *)(v64 + 24) + 424LL);
    if ( v36 == 1 )
      KeSetEvent(v37, 0, 0);
    else
      KeWaitForSingleObject(v37, Executive, 0, 0, 0LL);
  }
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
