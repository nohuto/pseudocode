/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x14025A234
 * Callers:
 *     TxfKtmNotification @ 0x14025B260 (TxfKtmNotification.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsIoCallSelf @ 0x140032B88 (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x140036DF0 (TxfWriteTxfUsnLogRecord.c)
 *     McTemplateU0spjd_EtwWriteTransfer @ 0x140052858 (McTemplateU0spjd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14010ADA8 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401E9454 (TxfTransCleanupOnTransEnd.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnAllStreamsForTransaction @ 0x140256184 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransFreeze @ 0x14025F0A4 (TxfTransFreeze.c)
 *     TxfRemoveTransactionFromList @ 0x140267008 (TxfRemoveTransactionFromList.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1402A4540 (TxfWriteUsnRecordsAtCommit.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(_QWORD *a1, int a2, bool *a3)
{
  bool *v3; // r15
  volatile signed __int32 *v6; // r14
  struct _ERESOURCE *v7; // rcx
  ULONG_PTR v9; // rax
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r15
  int v13; // eax
  int v14; // ecx
  ULONG v15; // r9d
  __int64 v16; // r8
  __int64 v17; // rcx
  NTSTATUS appended; // eax
  int v19; // eax
  int v20; // edx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  NTSTATUS v26; // [rsp+50h] [rbp-3A8h] BYREF
  int *v27; // [rsp+58h] [rbp-3A0h] BYREF
  CLFS_WRITE_ENTRY rgcbReservation; // [rsp+60h] [rbp-398h] BYREF
  CLFS_LSN v29; // [rsp+70h] [rbp-388h] BYREF
  bool *v30; // [rsp+78h] [rbp-380h]
  bool *v31; // [rsp+80h] [rbp-378h]
  _QWORD *v32; // [rsp+88h] [rbp-370h]
  _OWORD v33[2]; // [rsp+90h] [rbp-368h] BYREF
  __int64 v34; // [rsp+B0h] [rbp-348h]
  _QWORD v35[12]; // [rsp+C0h] [rbp-338h] BYREF
  int v36[164]; // [rsp+120h] [rbp-2D8h] BYREF

  v3 = a3;
  v30 = a3;
  v32 = a1;
  v31 = a3;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  v26 = 0;
  memset(v35, 0, sizeof(v35));
  v29.ullOffset = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1[3] + 80LL), 1u);
  v6 = (volatile signed __int32 *)(a1 + 2);
  rgcbReservation.Buffer = a1 + 2;
  v7 = (struct _ERESOURCE *)(a1[3] + 80LL);
  if ( (a1[2] & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v7);
    v27 = v36;
    memset(v36, 0, sizeof(v36));
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v27) )
      *((_WORD *)v27 + 1) = 656;
    v27 = (int *)(a1 + 26);
    NtfsSetIrpContextVcb((__int64)v36, *(_QWORD *)(a1[26] + 16LL));
    v9 = NtfsInitializeTopLevelIrp((__int64)v33, 3, *(__int64 *)&v36[26]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v36, v9);
    v36[3] |= 0x10001u;
    v10 = v36[109] | 0x100000;
    v36[109] |= 0x100000u;
    if ( (*v6 & 0x20) == 0 )
      v36[109] = v10 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr(v6, 0x8000u);
    v11 = *v6 & 0x40;
    *v3 = v11 == 0;
    if ( !a2 && v11 && (*v6 & 4) != 0 && a1[29] && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190012, 0x311B2Bu);
      v26 = -1072103406;
    }
    if ( *v3 )
    {
      a2 = 1;
    }
    else if ( v26 >= 0 && (*v6 & 1) == 0 )
    {
      v12 = *(_QWORD *)v27;
      v13 = *(_DWORD *)(*(_QWORD *)v27 + 128LL);
      if ( (v13 & 0x10000000) == 0 && ((v13 & 0x40000000) == 0 || (*v6 & 0x9000000) == 0) )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
        v29 = *(CLFS_LSN *)(v12 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
        v26 = TxfActOnAllStreamsForTransaction((__int64)v36, (__int64)a1, (*v6 & 0x400 | 0x2C0u) >> 4, 5LL, 3, &v29);
        NtfsPurgeFileRecordCache((__int64)v36);
        if ( v26 >= 0 && (*v6 & 0x9000000) == 0 )
          LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)&v36[26] + 232LL), NtfsLargeMax);
      }
      v3 = v30;
      if ( v26 >= 0 )
      {
        if ( (*v6 & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)v27 + 128LL) & 0x40000000) == 0 )
          v26 = TxfDoStdInfoLoggingForExpiredHandles((__int64)v36, (__int64)a1);
        if ( v26 >= 0 )
        {
          v26 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v36, (__int64)a1, 1);
          if ( v26 >= 0 )
            v26 = TxfWriteTxfUsnLogRecord((__int64)a1, 0);
        }
      }
      if ( (*v6 & 0x80000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x311BE8u);
        v26 = -1072103403;
      }
    }
    if ( *v3 )
    {
      TxfTransCleanupOnTransEnd((__int64)v36, (__int64)a1, 1LL, 0, 0);
    }
    else
    {
      if ( v26 < 0 )
        goto LABEL_81;
      if ( *(int *)(*(_QWORD *)v27 + 128LL) >= 0 || a2 && (*v6 & 1) == 0 )
        v14 = 2;
      else
        v14 = 1;
      v15 = v14 | 4;
      if ( (*(_BYTE *)v6 & 0x20) != 0 )
        v15 = v14;
      if ( a2 )
        LOWORD(v35[0]) = 16;
      else
        LOWORD(v35[0]) = 4;
      v35[11] = a1[48];
      rgcbReservation.Buffer = v35;
      rgcbReservation.ByteLength = 96;
      TxfTransWriteLogArray((LONGLONG)a1, &rgcbReservation, 1u, v15, (__int64)v36, 0, 0, 0, &v26);
      if ( !a2 )
      {
        if ( v26 >= 0 )
        {
          KeClearEvent((PRKEVENT)(a1[3] + 56LL));
          _InterlockedOr((volatile signed __int32 *)a1 + 4, 1u);
        }
        goto LABEL_81;
      }
      if ( v26 < 0 )
      {
LABEL_81:
        rgcbReservation.Buffer = a1;
        TxfDereferenceTransaction((__int64 *)&rgcbReservation, 1);
        v36[3] &= ~0x10000u;
        NtfsExtendedCompleteRequestInternal((__int64)v36, 0LL, 0, 1u, 1);
        return (unsigned int)v26;
      }
      if ( (int)NtfsIoCallSelf((__int64)v36, *(_QWORD *)(*(_QWORD *)(a1[26] + 280LL) + 280LL), v16, 0) < 0
        && (*(_QWORD *)&v36[4] & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjd_EtwWriteTransfer(v17, &txftrans_c7264, "TxfTransMgrPrepareCommit");
      }
      _InterlockedAdd64((volatile signed __int64 *)(a1[26] + 240LL), 1uLL);
      if ( (a1[2] & 0x21) == 0 && !*v3 )
      {
        rgcbReservation.Buffer = (PVOID)-96LL;
        NtfsPurgeFileRecordCache((__int64)v36);
        v36[1] |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(a1[26] + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     (PLONGLONG)&rgcbReservation,
                     0,
                     0LL);
        v36[1] &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v36, a1[26], appended, 0x311C94u);
      }
      v19 = TxfWriteUsnRecordsAtCommit((int)v36);
      v20 = v19;
      v26 = v19;
      if ( v19 < 0 )
      {
        if ( v19 == -1073741801
          || (v21 = (unsigned int)(v19 + 1073741697), (unsigned int)v21 <= 0x22)
          && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v20 == -1072037841
               || v20 == -1072037845
               || v20 == -1073741496
               || (unsigned int)(v20 + 1073741811) <= 0x15 && (v23 = 2097219, _bittest(&v23, v20 + 1073741811))
               || (v24 = (unsigned int)(v20 + 1073741667), (unsigned int)v24 <= 0x23)
               && (v25 = 0x800000041LL, _bittest64(&v25, v24))
               || v20 == -1073741202
               || v20 == -2147483626
               || v20 == -1073741435 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v26 = 0;
      TxfTransCleanupOnTransEnd((__int64)v36, (__int64)a1, 1LL, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)a1 + 4, 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_81;
  }
  ExReleaseResourceLite(v7);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x311AD2u);
  return 3222863875LL;
}
