/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1C01D95B4
 * Callers:
 *     TxfKtmNotification @ 0x1C00482E0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1C0042A4C (TxfWriteTxfUsnLogRecord.c)
 *     WPP_SF_sq_guid_D @ 0x1C0042E94 (WPP_SF_sq_guid_D.c)
 *     NtfsIoCallSelf @ 0x1C0049C30 (NtfsIoCallSelf.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01C2554 (TxfActOnAllStreamsForTransaction.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01CC418 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRemoveTransactionFromList @ 0x1C01D4FB8 (TxfRemoveTransactionFromList.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C01D64EC (TxfTransCleanupOnTransEnd.c)
 *     TxfTransFreeze @ 0x1C01D8CB8 (TxfTransFreeze.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01DF4E8 (TxfWriteUsnRecordsAtCommit.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, bool *a3)
{
  struct _ERESOURCE *v6; // rcx
  ULONG_PTR v8; // rax
  int v9; // ecx
  __int64 v10; // r8
  char v11; // al
  int v12; // ecx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // ebx
  int v16; // r9d
  NTSTATUS appended; // eax
  int v18; // eax
  int v19; // edx
  unsigned __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ecx
  PLONGLONG rgcbReservation; // [rsp+30h] [rbp-368h]
  int v26; // [rsp+50h] [rbp-348h] BYREF
  __int64 v27; // [rsp+58h] [rbp-340h] BYREF
  LONGLONG v28[3]; // [rsp+60h] [rbp-338h] BYREF
  CLFS_LSN v29; // [rsp+78h] [rbp-320h] BYREF
  _QWORD *v30; // [rsp+80h] [rbp-318h] BYREF
  int v31; // [rsp+88h] [rbp-310h]
  _BYTE v32[40]; // [rsp+98h] [rbp-300h] BYREF
  _BYTE v33[4]; // [rsp+C0h] [rbp-2D8h] BYREF
  int v34; // [rsp+C4h] [rbp-2D4h]
  int v35; // [rsp+C8h] [rbp-2D0h]
  int v36; // [rsp+CCh] [rbp-2CCh]
  __int64 v37; // [rsp+100h] [rbp-298h]
  int v38; // [rsp+24Ch] [rbp-14Ch]
  _QWORD v39[12]; // [rsp+2F0h] [rbp-A8h] BYREF

  v28[2] = a1;
  v28[1] = (LONGLONG)a3;
  memset(v32, 0, sizeof(v32));
  v26 = 0;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v6);
    NtfsInitializeLocalIrpContext(0LL, (__int64)v33);
    NtfsSetIrpContextVcb((__int64)v33, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v8 = NtfsInitializeTopLevelIrp((__int64)v32, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v33, v8);
    v35 |= 0x10001u;
    v9 = v38 | 0x100000;
    v38 |= 0x100000u;
    if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
      v38 = v9 | 0x40;
    TxfTransFreeze(a1, 1);
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000u);
    v11 = ~*(_BYTE *)(a1 + 16);
    *a3 = (v11 & 0x40) != 0;
    if ( !a2
      && (v11 & 0x40) == 0
      && (*(_DWORD *)(a1 + 16) & 4) != 0
      && *(_QWORD *)(a1 + 232)
      && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103406, 3218238);
      v26 = -1072103406;
    }
    if ( *a3 )
    {
      a2 = 1;
    }
    else if ( v26 >= 0 )
    {
      v12 = *(_DWORD *)(a1 + 16);
      if ( (v12 & 1) == 0 )
      {
        v13 = *(_QWORD *)(a1 + 208);
        v14 = *(_DWORD *)(v13 + 128);
        if ( (v14 & 0x10000000) == 0 && ((v12 & 0x9000000) == 0 || (v14 & 0x40000000) == 0) )
        {
          ExAcquireFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
          v29 = *(CLFS_LSN *)(v13 + 8920);
          ExReleaseFastMutex(*(PFAST_MUTEX *)(v13 + 8912));
          v26 = TxfActOnAllStreamsForTransaction(
                  (__int64)v33,
                  a1,
                  (*(_DWORD *)(a1 + 16) >> 4) & 0x40 | 0x2Cu,
                  5LL,
                  3,
                  &v29);
          NtfsPurgeFileRecordCache((__int64)v33);
          if ( v26 >= 0 && (*(_DWORD *)(a1 + 16) & 0x9000000) == 0 )
            LfsFlushToLsn(*(_QWORD *)(v37 + 216), NtfsLargeMax);
        }
        if ( v26 >= 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 128LL) & 0x40000000) == 0 )
            v26 = TxfDoStdInfoLoggingForExpiredHandles((__int64)v33, a1);
          if ( v26 >= 0 )
          {
            LOBYTE(v10) = 1;
            v26 = TxfUsnProcessingForFilesOnModifiedListAtEOT(v33, a1, v10);
            if ( v26 >= 0 )
              v26 = TxfWriteTxfUsnLogRecord(a1, 0);
          }
        }
        if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1072103403, 3218427);
          v26 = -1072103403;
        }
      }
    }
    if ( *a3 )
    {
      TxfTransCleanupOnTransEnd((__int64)v33, a1, 1, 0, 0);
    }
    else
    {
      if ( v26 < 0 )
        goto LABEL_80;
      if ( *(int *)(*(_QWORD *)(a1 + 208) + 128LL) >= 0 || a2 && (*(_DWORD *)(a1 + 16) & 1) == 0 )
        v15 = 2;
      else
        v15 = 1;
      if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
        v15 |= 4u;
      memset(v39, 0, sizeof(v39));
      if ( a2 )
        LOWORD(v39[0]) = 16;
      else
        LOWORD(v39[0]) = 4;
      v39[11] = *(_QWORD *)(a1 + 384);
      v30 = v39;
      v31 = 96;
      TxfTransWriteLogArray(a1, (unsigned int)&v30, 1, v15, (__int64)v33, 0, 0, 0, (__int64)&v26);
      if ( !a2 )
      {
        if ( v26 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_80;
      }
      if ( v26 < 0 )
      {
LABEL_80:
        v27 = a1;
        TxfDereferenceTransaction(&v27, 1);
        v35 &= ~0x10000u;
        NtfsExtendedCompleteRequestInternal((__int64)v33, 0LL, 0, 1u, 1);
        return (unsigned int)v26;
      }
      v16 = NtfsIoCallSelf((__int64)v33, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 264LL), 9, 0);
      if ( v16 < 0
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v36 & 0x100000) == 0 )
      {
        LODWORD(rgcbReservation) = v16;
        WPP_SF_sq_guid_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
          "TxfTransMgrPrepareCommit",
          *(_QWORD *)(a1 + 208),
          *(_QWORD *)(a1 + 208) + 672LL,
          rgcbReservation);
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*a3 )
      {
        v28[0] = -96LL;
        NtfsPurgeFileRecordCache((__int64)v33);
        v34 |= 0x200u;
        appended = ClfsReserveAndAppendLog(*(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL), 0LL, 0, 0LL, 0LL, 1u, v28, 0, 0LL);
        v34 &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v33, *(_QWORD *)(a1 + 208), appended, 0x311CA7u);
      }
      v18 = TxfWriteUsnRecordsAtCommit((unsigned int)v33);
      v19 = v18;
      if ( v18 < 0 )
      {
        if ( v18 == -1073741801
          || (v20 = (unsigned int)(v18 + 1073741697), (unsigned int)v20 <= 0x22)
          && (v21 = 0x408000001LL, _bittest64(&v21, v20)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v19 == -1072037845
               || v19 == -1073741202
               || v19 == -1073741435
               || v19 == -1073741496
               || (v22 = (unsigned int)(v19 + 1073741667), (unsigned int)v22 <= 0x23)
               && (v23 = 0x800000041LL, _bittest64(&v23, v22))
               || (unsigned int)(v19 + 1073741811) <= 0x15 && (v24 = 2097219, _bittest(&v24, v19 + 1073741811))
               || v19 == -2147483626
               || v19 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v26 = 0;
      TxfTransCleanupOnTransEnd((__int64)v33, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_80;
  }
  ExReleaseResourceLite(v6);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1072103421, 3218153);
  return 3222863875LL;
}
