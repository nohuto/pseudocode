/*
 * XREFs of TxfTransMgrPrepareCommit
 * Callers:
 *     TxfKtmNotification
 * Callees:
 *     __security_check_cookie
 *     LfsFlushToLsn
 *     McTemplateU0spjd_EtwWriteTransfer
 *     memset
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoCallSelf
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfActOnAllStreamsForTransaction
 *     TxfDereferenceTransaction
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfHardErrorFcn
 *     TxfRemoveTransactionFromList
 *     TxfTransCleanupOnTransEnd
 *     TxfTransFreeze
 *     TxfTransWriteLogArray
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteTxfUsnLogRecord
 *     TxfWriteUsnRecordsAtCommit
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  bool *v3; // r15
  volatile signed __int32 *v6; // r14
  _ERESOURCE *v7; // rcx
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
  GUID *v27; // [rsp+58h] [rbp-3A0h] BYREF
  CLFS_WRITE_ENTRY rgcbReservation; // [rsp+60h] [rbp-398h] BYREF
  CLFS_LSN v29; // [rsp+70h] [rbp-388h] BYREF
  bool *v30; // [rsp+78h] [rbp-380h]
  bool *v31; // [rsp+80h] [rbp-378h]
  __int64 v32; // [rsp+88h] [rbp-370h]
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
  v29.Internal = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (volatile signed __int32 *)(a1 + 16);
  rgcbReservation.Buffer = (PVOID)(a1 + 16);
  v7 = (_ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v7);
    v27 = (GUID *)v36;
    memset(v36, 0, sizeof(v36));
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, &v27) )
    {
      HIWORD(v27->Data1) = 656;
    }
    v27 = (GUID *)(a1 + 208);
    NtfsSetIrpContextVcb((__int64)v36, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v9 = NtfsInitializeTopLevelIrp((__int64)v33, 3, *(__int64 *)&v36[26]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v36, v9);
    v36[3] |= 0x10001u;
    v10 = v36[109] | 0x100000;
    v36[109] |= 0x100000u;
    if ( (*v6 & 0x20) == 0 )
    {
      v36[109] = v10 | 0x40;
    }
    TxfTransFreeze(a1, 1);
    _InterlockedOr(v6, 0x8000u);
    v11 = *v6 & 0x40;
    *v3 = v11 == 0;
    if ( !a2 && v11 && (*v6 & 4) != 0 && *(_QWORD *)(a1 + 232) && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190012, 0x311B2Bu);
      }
      v26 = STATUS_TRANSACTION_SUPERIOR_EXISTS;
    }
    if ( *v3 )
    {
      a2 = 1;
    }
    else if ( v26 >= 0 && (*v6 & 1) == 0 )
    {
      v12 = *(_QWORD *)&v27->Data1;
      v13 = *(_DWORD *)(*(_QWORD *)&v27->Data1 + 128LL);
      if ( (v13 & 0x10000000) == 0 && ((v13 & 0x40000000) == 0 || (*v6 & 0x9000000) == 0) )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
        v29.Internal = *(_QWORD *)(v12 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
        v26 = TxfActOnAllStreamsForTransaction((__int64)v36, a1, (*v6 & 0x400 | 0x2C0u) >> 4, 5, 3, &v29);
        NtfsPurgeFileRecordCache((__int64)v36);
        if ( v26 >= 0 && (*v6 & 0x9000000) == 0 )
        {
          LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)&v36[26] + 232LL), NtfsLargeMax);
        }
      }
      v3 = v30;
      if ( v26 >= 0 )
      {
        if ( (*v6 & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)&v27->Data1 + 128LL) & 0x40000000) == 0 )
        {
          v26 = TxfDoStdInfoLoggingForExpiredHandles((__int64)v36, a1);
        }
        if ( v26 >= 0 )
        {
          v26 = TxfUsnProcessingForFilesOnModifiedListAtEOT((__int64)v36, a1, 1);
          if ( v26 >= 0 )
          {
            v26 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
      }
      if ( (*v6 & 0x80000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x311BE8u);
        }
        v26 = STATUS_TRANSACTION_ALREADY_ABORTED;
      }
    }
    if ( *v3 )
    {
      TxfTransCleanupOnTransEnd((__int64)v36, a1, 1, 0, 0);
    }
    else
    {
      if ( v26 < 0 )
      {
        goto LABEL_81;
      }
      if ( *(int *)(*(_QWORD *)&v27->Data1 + 128LL) >= 0 || a2 && (*v6 & 1) == 0 )
      {
        v14 = 2;
      }
      else
      {
        v14 = 1;
      }
      v15 = v14 | 4;
      if ( (*(_BYTE *)v6 & 0x20) != 0 )
      {
        v15 = v14;
      }
      if ( a2 )
      {
        LOWORD(v35[0]) = 16;
      }
      else
      {
        LOWORD(v35[0]) = 4;
      }
      v35[11] = *(_QWORD *)(a1 + 384);
      rgcbReservation.Buffer = v35;
      rgcbReservation.ByteLength = 96;
      TxfTransWriteLogArray(a1, &rgcbReservation, 1u, v15, (__int64)v36, 0, 0, 0, &v26);
      if ( !a2 )
      {
        if ( v26 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_81;
      }
      if ( v26 < 0 )
      {
LABEL_81:
        rgcbReservation.Buffer = (PVOID)a1;
        TxfDereferenceTransaction((__int64 *)&rgcbReservation, 1);
        v36[3] &= ~0x10000u;
        NtfsExtendedCompleteRequestInternal((__int64)v36, 0LL, 0, 1, 1);
        return (unsigned int)v26;
      }
      if ( (int)NtfsIoCallSelf(
                  (__int64)v36,
                  *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 280LL),
                  v16,
                  0) < 0
        && (*(_QWORD *)&v36[4] & 0x100000LL) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjd_EtwWriteTransfer(v17, &txftrans_c7264, "TxfTransMgrPrepareCommit");
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*v3 )
      {
        rgcbReservation.Buffer = (PVOID)-96LL;
        NtfsPurgeFileRecordCache((__int64)v36);
        v36[1] |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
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
        {
          TxfHardErrorFcn((__int64)v36, *(_QWORD *)(a1 + 208), appended, 0x311C94u);
        }
      }
      v19 = TxfWriteUsnRecordsAtCommit((__int64)v36, a1);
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
      TxfTransCleanupOnTransEnd((__int64)v36, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_81;
  }
  ExReleaseResourceLite(v7);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x311AD2u);
  }
  return 3222863875LL;
}
