/*
 * XREFs of TxfTransMgrAbort @ 0x1C01D8E24
 * Callers:
 *     TxfTryAbortTransaction @ 0x1C00424A0 (TxfTryAbortTransaction.c)
 *     TxfKtmNotification @ 0x1C00482E0 (TxfKtmNotification.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0043178 (WPP_SF_sq_guid_q_guid_.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x1C00470EC (ProcessSavepointListForCurrentLogRec.c)
 *     WPP_SF_sDq_guid_q_guid_ @ 0x1C00494E8 (WPP_SF_sDq_guid_q_guid_.c)
 *     LfsQueryLastLsn @ 0x1C00E3344 (LfsQueryLastLsn.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfDereferenceTxfFcb @ 0x1C01AF4AC (TxfDereferenceTxfFcb.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01B5E24 (TxfSetupForDeferredAbortPriv.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01C2554 (TxfActOnAllStreamsForTransaction.c)
 *     TxfRemoveTransactionFromList @ 0x1C01D4FB8 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01D6C68 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfTransFreeze @ 0x1C01D8CB8 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, __int64 a2)
{
  CLFS_LSN v4; // r14
  struct _ERESOURCE *v5; // rcx
  __int64 v7; // r15
  ULONG_PTR v8; // r12
  int v9; // eax
  int v10; // eax
  __int64 **v11; // rax
  __int64 *v12; // r12
  __int64 v13; // rcx
  PERESOURCE *v14; // rcx
  int v15; // eax
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  NTSTATUS appended; // eax
  NTSTATUS v19; // edx
  __int64 v20; // r15
  __int64 v21; // r15
  int v22; // r9d
  unsigned __int64 v23; // rax
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  int v27; // eax
  char v28; // [rsp+50h] [rbp-128h]
  int v29; // [rsp+54h] [rbp-124h]
  int v30[2]; // [rsp+58h] [rbp-120h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-118h] BYREF
  CLFS_LSN v32[3]; // [rsp+68h] [rbp-110h] BYREF
  __int64 v33; // [rsp+80h] [rbp-F8h] BYREF
  LONGLONG rgcbReservation; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v35; // [rsp+90h] [rbp-E8h] BYREF
  _WORD *v36; // [rsp+98h] [rbp-E0h] BYREF
  int v37; // [rsp+A0h] [rbp-D8h]
  ULONG_PTR v38; // [rsp+A8h] [rbp-D0h]
  _BYTE v39[40]; // [rsp+B8h] [rbp-C0h] BYREF
  _WORD v40[48]; // [rsp+E0h] [rbp-98h] BYREF

  *(_QWORD *)v30 = a1;
  v32[2].ullOffset = a2;
  v28 = 0;
  v29 = 0;
  v4 = *(CLFS_LSN *)(a2 + 208);
  v32[1] = v4;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_q_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
      "TxfTransMgrAbort",
      v4.offset.idxRecord,
      v4.ullOffset + 672,
      a2,
      a2 + 256);
  }
  v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v5);
    v33 = a2;
    TxfDereferenceTransaction(&v33, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v5);
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4.ullOffset + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4.ullOffset + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v7 = *(_QWORD *)v30;
  if ( !*(_QWORD *)v30 )
  {
    v8 = NtfsInitializeTopLevelIrp((__int64)v39, 1, 1);
    v38 = v8;
    v9 = NtfsInitializeIrpContext(0LL, 1, 0, (void **)v30);
    v29 = v9;
    v7 = *(_QWORD *)v30;
    if ( !*(_QWORD *)v30 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        WPP_SF_sDq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          LOWORD(v30[0]) + 18,
          a2 + 256,
          "TxfTransMgrAbort",
          v9,
          a2,
          a2 + 256,
          v4.offset.idxRecord,
          v4.ullOffset + 672);
      }
      goto LABEL_65;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v30, v8);
    v28 = 1;
  }
  NtfsSetIrpContextVcb(v7, *(_QWORD *)(v4.ullOffset + 16));
  *(_DWORD *)(v7 + 8) |= 0x10001u;
  *(_DWORD *)(v7 + 396) |= 0x100000u;
  *(_DWORD *)(v7 + 396) |= 0x80008u;
  v10 = *(_DWORD *)(a2 + 16);
  if ( (v10 & 0x40) == 0 )
    goto LABEL_65;
  if ( (v10 & 8) == 0 )
  {
    while ( 1 )
    {
      v11 = (__int64 **)(a2 + 176);
      if ( *v11 == (__int64 *)v11 )
        break;
      v12 = *v11;
      v13 = **v11;
      if ( (__int64 **)(*v11)[1] != v11 || *(__int64 **)(v13 + 8) != v12 )
        __fastfail(3u);
      *v11 = (__int64 *)v13;
      *(_QWORD *)(v13 + 8) = v11;
      v14 = (PERESOURCE *)v12[4];
      if ( v14 )
        TxfDereferenceTxfFcb(v14, 0);
      ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, v12);
    }
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
    *(_DWORD *)(v7 + 396) |= 0x40u;
  ExAcquireFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
  v32[0] = *(CLFS_LSN *)(v4.ullOffset + 8920);
  ExReleaseFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
  v15 = TxfActOnAllStreamsForTransaction(v7, a2, 2LL, 11LL, 2, v32);
  v29 = v15;
  if ( v15 >= 0 )
  {
    TxfTransCleanupTxfWriterInformation(v7, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v7, a2, 0LL);
    v19 = appended;
    v29 = appended;
    if ( appended >= 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
      plsn = *(CLFS_LSN *)(a2 + 48);
      if ( ClfsLsnNull(&plsn) )
      {
        ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
        v20 = *(_QWORD *)v30;
      }
      else
      {
        v20 = *(_QWORD *)v30;
        do
        {
          if ( ClfsLsnNull(&plsn) )
            break;
          NtfsPurgeFileRecordCache(v20);
          v29 = TxfTransDoNextUndo(v20, a2, &plsn);
        }
        while ( v29 >= 0 );
      }
      if ( *(_QWORD *)(a2 + 224) )
      {
        NtfsPurgeFileRecordCache(v20);
        *(_DWORD *)(v20 + 4) |= 0x200u;
        ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
        *(_DWORD *)(v20 + 4) &= ~0x200u;
        *(_QWORD *)(a2 + 224) = 0LL;
        _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 528));
      }
      if ( v29 < 0 )
        goto LABEL_65;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
      if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
      {
        v21 = *(_QWORD *)v30;
      }
      else
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
        v32[0] = *(CLFS_LSN *)(v4.ullOffset + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
        v21 = *(_QWORD *)v30;
        v15 = TxfActOnAllStreamsForTransaction(*(__int64 *)v30, a2, 100LL, 0LL, 9, v32);
        v29 = v15;
        if ( v15 < 0 )
          goto LABEL_31;
        LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v21 + 64) + 216LL));
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v21 + 64) + 216LL), NtfsLargeMax);
        *(_DWORD *)(*(_QWORD *)(v21 + 104) + 16LL) = 0;
      }
      memset(v40, 0, sizeof(v40));
      v40[0] = 8;
      v22 = ((unsigned __int8)~*(_BYTE *)(a2 + 16) >> 3) & 4;
      v36 = v40;
      v37 = 96;
      TxfTransWriteLogArray(a2, (unsigned int)&v36, 1, v22 | 2, v21, 0, 0, 0, 0LL);
      if ( (*(_DWORD *)(a2 + 16) & 0x61) != 0x40 )
        goto LABEL_65;
      rgcbReservation = -96LL;
      NtfsPurgeFileRecordCache(v21);
      *(_DWORD *)(v21 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4.ullOffset + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
      v19 = appended;
      *(_DWORD *)(v21 + 4) &= ~0x200u;
      if ( !appended )
        goto LABEL_65;
    }
    if ( appended != -1073741801 )
    {
      v23 = (unsigned int)(appended + 1073741697);
      if ( (unsigned int)v23 > 0x22 || (v24 = 0x408000001LL, !_bittest64(&v24, v23)) )
      {
        if ( v19 == -1072037845
          || v19 == -1073741202
          || v19 == -1073741435
          || v19 == -1073741496
          || (v25 = (unsigned int)(v19 + 1073741667), (unsigned int)v25 <= 0x23)
          && (v26 = 0x800000041LL, _bittest64(&v26, v25))
          || (unsigned int)(v19 + 1073741811) <= 0x15 && (v27 = 2097219, _bittest(&v27, v19 + 1073741811))
          || v19 == -2147483626
          || v19 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        goto LABEL_65;
      }
    }
    goto LABEL_64;
  }
LABEL_31:
  if ( v15 == -1073741801
    || (v16 = (unsigned int)(v15 + 1073741697), (unsigned int)v16 <= 0x22)
    && (v17 = 0x408000001LL, _bittest64(&v17, v16)) )
  {
LABEL_64:
    ++*((_DWORD *)TxfData + 3);
  }
LABEL_65:
  _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4.ullOffset + 24) + 72LL), 0, 0);
  if ( v29 < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, v29, "TxfTransMgrAbort", "txftrans.c", 8136);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v30, a2, 0, 0, 0);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 208) + 248LL));
  }
  v35 = a2;
  TxfDereferenceTransaction(&v35, 1);
  if ( v28 )
    *(_DWORD *)(*(_QWORD *)v30 + 8LL) &= ~0x10000u;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v30, 0LL, 0, 1u, 1);
  return (unsigned int)v29;
}
