/*
 * XREFs of TxfTransMgrAbort @ 0x140269E34
 * Callers:
 *     TxfTryAbortTransaction @ 0x1400FD624 (TxfTryAbortTransaction.c)
 *     TxfKtmNotification @ 0x14025B260 (TxfKtmNotification.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x140037120 (ProcessSavepointListForCurrentLogRec.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x140052B70 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     McTemplateU0sdpjpj_EtwWriteTransfer @ 0x140054784 (McTemplateU0sdpjpj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BAEEC (TxfSetupForDeferredAbortPriv.c)
 *     TxfDereferenceTxfFcb @ 0x14018002C (TxfDereferenceTxfFcb.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14018CDE0 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 *     TxfActOnAllStreamsForTransaction @ 0x140256184 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x140267008 (TxfRemoveTransactionFromList.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  int v4; // ebx
  __int64 v5; // r13
  struct _ERESOURCE *v6; // rcx
  int v8; // eax
  _QWORD *v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // rcx
  __int64 v15; // r8
  unsigned __int8 v16; // cf
  int v17; // eax
  unsigned __int64 v18; // rax
  __int64 v19; // r8
  int v20; // eax
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  bool v23; // zf
  int v24; // eax
  unsigned __int64 v25; // rax
  __int64 v26; // r8
  int v27; // eax
  NTSTATUS appended; // eax
  NTSTATUS v29; // edx
  unsigned __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // ecx
  int v33; // eax
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  char v36; // [rsp+50h] [rbp-108h]
  __int64 v37; // [rsp+58h] [rbp-100h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-F8h] BYREF
  CLFS_LSN v39; // [rsp+68h] [rbp-F0h] BYREF
  LONGLONG rgcbReservation; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v41[2]; // [rsp+78h] [rbp-E0h] BYREF
  CLFS_WRITE_ENTRY v42; // [rsp+88h] [rbp-D0h] BYREF
  _OWORD v43[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-A0h]
  _WORD v45[48]; // [rsp+C0h] [rbp-98h] BYREF

  v3 = a1;
  v37 = a1;
  v41[0] = a2;
  memset(v43, 0, sizeof(v43));
  v44 = 0LL;
  v36 = 0;
  v4 = 0;
  plsn.ullOffset = 0LL;
  v5 = *(_QWORD *)(a2 + 208);
  v41[1] = v5;
  v39.ullOffset = 0LL;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( (!v3 || (*(_DWORD *)(v3 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spjpj_EtwWriteTransfer(v5 + 672, &txftrans_c7456, "TxfTransMgrAbort", v5, v5 + 672, a2, a2 + 256);
  }
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v6);
    v37 = a2;
    TxfDereferenceTransaction(&v37, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v6);
  while ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  if ( !v3 )
  {
    rgcbReservation = NtfsInitializeTopLevelIrp((__int64)v43, 3, *(_QWORD *)(v5 + 16));
    v4 = NtfsInitializeIrpContextInternal(0LL, 1, 0, &v37);
    v3 = v37;
    if ( !v37 )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
        McTemplateU0sdpjpj_EtwWriteTransfer(
          a2 + 256,
          &txftrans_c7554,
          "TxfTransMgrAbort",
          v4,
          a2,
          a2 + 256,
          v5,
          v5 + 672);
      goto LABEL_78;
    }
    NtfsUpdateIrpContextWithTopLevel(v37, rgcbReservation);
    v36 = 1;
  }
  NtfsSetIrpContextVcb(v3, *(_QWORD *)(v5 + 16));
  *(_DWORD *)(v3 + 12) |= 0x10001u;
  *(_DWORD *)(v3 + 436) |= 0x100000u;
  *(_DWORD *)(v3 + 436) |= 0x80008u;
  v8 = *(_DWORD *)(a2 + 16);
  if ( (v8 & 0x40) == 0 )
    goto LABEL_78;
  if ( (v8 & 8) == 0 )
  {
    while ( 1 )
    {
      v9 = (_QWORD *)(a2 + 176);
      v10 = *(__int64 **)(a2 + 176);
      if ( v10 == (__int64 *)(a2 + 176) )
        break;
      v11 = *v10;
      if ( (_QWORD *)v10[1] != v9 || *(__int64 **)(v11 + 8) != v10 )
        __fastfail(3u);
      *v9 = v11;
      *(_QWORD *)(v11 + 8) = v9;
      v12 = (_QWORD *)v10[4];
      if ( v12 )
        TxfDereferenceTxfFcb(v12, 0);
      ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v10);
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
    *(_DWORD *)(v3 + 436) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
  v39 = *(CLFS_LSN *)(v5 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
  v13 = TxfActOnAllStreamsForTransaction(v3, a2, 2LL, 11LL, 2, &v39);
  v4 = v13;
  if ( v13 < 0 )
  {
    if ( v13 != -1073741801 )
    {
      v14 = (unsigned int)(v13 + 1073741697);
      if ( (unsigned int)v14 > 0x22 )
        goto LABEL_78;
      v15 = 0x408000001LL;
      v16 = _bittest64(&v15, v14);
      goto LABEL_30;
    }
LABEL_77:
    ++*((_DWORD *)TxfData + 3);
    goto LABEL_78;
  }
  TxfTransCleanupTxfWriterInformation(v3, a2, 0);
  v17 = TxfUsnProcessingForFilesOnModifiedListAtEOT(v3, a2, 0);
  v4 = v17;
  if ( v17 < 0 )
  {
    if ( v17 == -1073741801 )
      goto LABEL_77;
    v18 = (unsigned int)(v17 + 1073741697);
    if ( (unsigned int)v18 <= 0x22 )
    {
      v19 = 0x408000001LL;
      if ( _bittest64(&v19, v18) )
        goto LABEL_77;
    }
    switch ( v4 )
    {
      case -1072037841:
        goto LABEL_76;
      case -1072037845:
        goto LABEL_76;
      case -1073741496:
        goto LABEL_76;
    }
    if ( (unsigned int)(v4 + 1073741811) <= 0x15 )
    {
      v20 = 2097219;
      if ( _bittest(&v20, v4 + 1073741811) )
        goto LABEL_76;
    }
    v21 = (unsigned int)(v4 + 1073741667);
    if ( (unsigned int)v21 <= 0x23 )
    {
      v22 = 0x800000041LL;
      if ( _bittest64(&v22, v21) )
        goto LABEL_76;
    }
    if ( v4 == -1073741202 || v4 == -2147483626 )
      goto LABEL_76;
    v23 = v4 == -1073741435;
    goto LABEL_75;
  }
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
  plsn = *(CLFS_LSN *)(a2 + 48);
  if ( ClfsLsnNull(&plsn) )
  {
    ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  }
  else
  {
    do
    {
      if ( ClfsLsnNull(&plsn) )
        break;
      NtfsPurgeFileRecordCache(v3);
      v4 = TxfTransDoNextUndo(v3, a2, &plsn);
    }
    while ( v4 >= 0 );
  }
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache(v3);
    *(_DWORD *)(v3 + 4) |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    *(_DWORD *)(v3 + 4) &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 528));
  }
  if ( v4 < 0 )
    goto LABEL_78;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
  if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
  {
LABEL_60:
    memset(v45, 0, sizeof(v45));
    v45[0] = 8;
    v27 = *(_DWORD *)(a2 + 16) & 0x20;
    v42.Buffer = v45;
    v42.ByteLength = 96;
    TxfTransWriteLogArray(a2, &v42, 1u, v27 != 0 ? 2 : 6, v3, 0, 0, 0, 0LL);
    if ( (*(_DWORD *)(a2 + 16) & 0x61) != 0x40 )
      goto LABEL_78;
    rgcbReservation = -96LL;
    NtfsPurgeFileRecordCache(v3);
    *(_DWORD *)(v3 + 4) |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v5 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
    v29 = appended;
    *(_DWORD *)(v3 + 4) &= ~0x200u;
    if ( !appended )
      goto LABEL_78;
    if ( appended == -1073741801 )
      goto LABEL_77;
    v30 = (unsigned int)(appended + 1073741697);
    if ( (unsigned int)v30 <= 0x22 )
    {
      v31 = 0x408000001LL;
      if ( _bittest64(&v31, v30) )
        goto LABEL_77;
    }
    if ( appended == -1072037841
      || appended == -1072037845
      || appended == -1073741496
      || (v32 = appended + 1073741811, (unsigned int)(appended + 1073741811) <= 0x15)
      && (v33 = 2097219, _bittest(&v33, v32))
      || (v34 = (unsigned int)(v29 + 1073741667), (unsigned int)v34 <= 0x23)
      && (v35 = 0x800000041LL, _bittest64(&v35, v34))
      || v29 == -1073741202
      || v29 == -2147483626 )
    {
LABEL_76:
      ++*((_DWORD *)TxfData + 4);
      goto LABEL_78;
    }
    v23 = v29 == -1073741435;
LABEL_75:
    if ( !v23 )
      goto LABEL_78;
    goto LABEL_76;
  }
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
  v39 = *(CLFS_LSN *)(v5 + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v5 + 8912));
  v24 = TxfActOnAllStreamsForTransaction(v3, a2, 100LL, 0LL, 9, &v39);
  v4 = v24;
  if ( v24 >= 0 )
  {
    LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v3 + 104) + 232LL));
    LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v3 + 104) + 232LL), NtfsLargeMax);
    *(_DWORD *)(*(_QWORD *)(v3 + 144) + 24LL) = 0;
    goto LABEL_60;
  }
  if ( v24 == -1073741801 )
    goto LABEL_77;
  v25 = (unsigned int)(v24 + 1073741697);
  if ( (unsigned int)v25 > 0x22 )
    goto LABEL_78;
  v26 = 0x408000001LL;
  v16 = _bittest64(&v26, v25);
LABEL_30:
  if ( v16 )
    goto LABEL_77;
LABEL_78:
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v5 + 24) + 72LL), 0, 0);
  if ( v4 < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, v4, "TxfTransMgrAbort", "txftrans.c", 186);
  }
  else
  {
    TxfTransCleanupOnTransEnd(v3, a2, 0LL, 0, 0);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 208) + 248LL));
  }
  v41[0] = a2;
  TxfDereferenceTransaction(v41, 1);
  if ( v36 )
    *(_DWORD *)(v3 + 12) &= ~0x10000u;
  NtfsExtendedCompleteRequestInternal(v3, 0LL, 0, 1u, 1);
  return (unsigned int)v4;
}
