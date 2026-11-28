/*
 * XREFs of TxfAdvanceBaseLsn @ 0x1401076E0
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x140276900 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x140049C2C (McTemplateU0spj_EtwWriteTransfer.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x140052B70 (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     McTemplateU0spjpjd_EtwWriteTransfer @ 0x140053A3C (McTemplateU0spjpjd_EtwWriteTransfer.c)
 *     McTemplateU0sdpjd_EtwWriteTransfer @ 0x1400546D0 (McTemplateU0sdpjd_EtwWriteTransfer.c)
 *     McTemplateU0spjdpj_EtwWriteTransfer @ 0x140054960 (McTemplateU0spjdpj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfTryAbortTransaction @ 0x1400FD624 (TxfTryAbortTransaction.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x14023D4E0 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x14023DF58 (TxfActOnAllDirtyFilesInRm.c)
 */

__int64 __fastcall TxfAdvanceBaseLsn(__int64 a1, __int64 a2)
{
  CLFS_LSN *v4; // r14
  PVOID *v6; // rcx
  _DWORD *v7; // r15
  _DWORD *v8; // rbx
  NTSTATUS LogFileInformation; // eax
  unsigned int v10; // r15d
  unsigned int v11; // r9d
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rcx
  const EVENT_DESCRIPTOR *v15; // rdx
  CLFS_LSN *v16; // r13
  BOOLEAN v17; // al
  __int64 v18; // rdx
  __int64 v19; // r8
  CLFS_RECORD_INDEX v20; // ecx
  void *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  char v25; // r13
  CLFS_RECORD_INDEX idxRecord; // ecx
  void *ullOffset; // rbx
  __int64 v28; // rcx
  __int64 v29; // rcx
  NTSTATUS v30; // ebx
  unsigned int v31; // r13d
  ULONG fFlags[2]; // [rsp+28h] [rbp-160h]
  char v33[8]; // [rsp+38h] [rbp-150h]
  _BYTE v34[3]; // [rsp+50h] [rbp-138h] BYREF
  char v35; // [rsp+53h] [rbp-135h]
  CLFS_LSN *v36; // [rsp+58h] [rbp-130h] BYREF
  int v37; // [rsp+60h] [rbp-128h]
  NTSTATUS Reason; // [rsp+64h] [rbp-124h]
  unsigned int v39; // [rsp+68h] [rbp-120h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-118h] BYREF
  unsigned int v41; // [rsp+78h] [rbp-110h]
  unsigned int v42; // [rsp+7Ch] [rbp-10Ch]
  ULONG pcbInfoBuffer; // [rsp+80h] [rbp-108h] BYREF
  NTSTATUS v44; // [rsp+84h] [rbp-104h]
  CLFS_LSN plsn2; // [rsp+88h] [rbp-100h] BYREF
  PVOID *v46; // [rsp+90h] [rbp-F8h]
  _DWORD *v47; // [rsp+98h] [rbp-F0h]
  __int64 v48; // [rsp+A0h] [rbp-E8h]
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp-E0h] BYREF
  int v50; // [rsp+B0h] [rbp-D8h]
  CLFS_LSN *v51; // [rsp+B8h] [rbp-D0h]
  __int64 v52; // [rsp+C0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+D0h] [rbp-B8h] BYREF

  v52 = a2;
  v4 = 0LL;
  v36 = 0LL;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  *(_WORD *)v34 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  pcbInfoBuffer = 120;
  v41 = 0;
  v39 = 0;
  v48 = 0LL;
  Reason = -1072037844;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), -1072103419);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31413Au);
    return 3222863877LL;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c16703, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  v6 = (PVOID *)(a2 + 184);
  v7 = (_DWORD *)(a1 + 16);
  v8 = (_DWORD *)(a1 + 16);
  while ( 1 )
  {
    plsn2 = *(CLFS_LSN *)(a2 + 576);
    v47 = v8;
    if ( !v34[0] )
    {
      KeWaitForSingleObject(*v6, Executive, 0, 0, 0LL);
      v34[0] = 1;
      v8 = v7;
      v47 = v7;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a2 + 496), &pinfoBuffer, &pcbInfoBuffer);
    v10 = LogFileInformation;
    v37 = LogFileInformation;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( LogFileInformation < 0 )
    {
      v11 = 3228006;
      goto LABEL_14;
    }
    if ( ClfsLsnGreater(&pinfoBuffer.BaseLsn, &plsn2) )
    {
      if ( (*v8 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spj_EtwWriteTransfer(v13, &txftrans_c16755, "TxfAdvanceBaseLsn", a2, a2 + 672);
      }
      v10 = 0;
      v37 = 0;
      goto LABEL_105;
    }
    if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a2 + 464),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v51 = 0LL;
      if ( (*v8 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        v15 = (const EVENT_DESCRIPTOR *)&txftrans_c16803;
        goto LABEL_52;
      }
LABEL_53:
      if ( v4 )
      {
        TxfDereferenceTransaction(&v36, 0LL);
        v4 = v36;
      }
      if ( v34[0] )
      {
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
        v34[0] = 0;
      }
      if ( ClfsLsnGreater(&plsn1, &pinfoBuffer.BaseLsn) )
      {
        *(_WORD *)&v34[1] = 257;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
        if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 408)) )
        {
          do
          {
            v10 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, (__int64)&v36);
            v37 = v10;
            if ( v10 == -30 )
            {
              v25 = 1;
              v35 = 1;
              if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
                || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) == 0 )
              {
                v4 = v36;
              }
              else
              {
                v4 = v36;
                *(_DWORD *)v33 = -30;
                McTemplateU0spjpjd_EtwWriteTransfer(
                  a2 + 672,
                  &txftrans_c17202,
                  "TxfAdvanceBaseLsn",
                  a2,
                  a2 + 672,
                  v36,
                  &v36[32],
                  *(_QWORD *)v33);
              }
              TxfTryAbortTransaction(a1, a2, v4, 0, 0);
              while ( v25 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(v4[3].ullOffset + 80), 1u);
                idxRecord = v4[2].offset.idxRecord;
                if ( (idxRecord & 0x2000) != 0 )
                {
                  ExReleaseResourceLite((PERESOURCE)(v4[3].ullOffset + 80));
                  v25 = 0;
                  v35 = 0;
                }
                else
                {
                  if ( (idxRecord & 9) != 1 )
                  {
                    _InterlockedOr((volatile signed __int32 *)&v4[2], 0x200000u);
                    Reason = v4[54].offset.idxRecord;
                    v44 = Reason;
                    ExReleaseResourceLite((PERESOURCE)(v4[3].ullOffset + 80));
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3143ABu);
                    v10 = -1073741670;
                    v37 = -1073741670;
                    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
                    {
                      McTemplateU0spj_EtwWriteTransfer(v29, &txftrans_c17325, "TxfAdvanceBaseLsn", a2, a2 + 672);
                    }
                    *(_WORD *)&v34[1] = 0;
                    break;
                  }
                  if ( (idxRecord & 0x100000) != 0 )
                  {
                    if ( (*(_DWORD *)(a2 + 128) & 0x40000) != 0 )
                    {
                      ExReleaseResourceLite((PERESOURCE)(v4[3].ullOffset + 80));
                      v11 = 3228525;
                      goto LABEL_103;
                    }
                    _InterlockedOr((volatile signed __int32 *)&v4[2], 0x200000u);
                    ExReleaseResourceLite((PERESOURCE)(v4[3].ullOffset + 80));
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x314382u);
                    v10 = -1072037844;
                    v37 = -1072037844;
                    Reason = -1072037844;
                    v44 = -1072037844;
                    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
                    {
                      McTemplateU0spj_EtwWriteTransfer(v28, &txftrans_c17285, "TxfAdvanceBaseLsn", a2, a2 + 672);
                    }
                    *(_WORD *)&v34[1] = 0;
                    break;
                  }
                  ullOffset = (void *)v4[30].ullOffset;
                  ObfReferenceObject(ullOffset);
                  _InterlockedOr((volatile signed __int32 *)&v4[2], 0x100000u);
                  ExReleaseResourceLite((PERESOURCE)(v4[3].ullOffset + 80));
                  TmRequestOutcomeEnlistment((PKENLISTMENT)ullOffset, 0LL);
                }
              }
              TxfDereferenceTransaction(&v36, 0LL);
            }
          }
          while ( v10 == -30 );
          v4 = v36;
        }
      }
      if ( v34[1] )
      {
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        v34[0] = 1;
        LogFileInformation = TxfTransMgrCheckpoint(a1, 0LL, *(_DWORD *)(a2 + 504) != 0 ? 4 : 0, (__int64)v34, 1, 0, 0);
        v10 = LogFileInformation;
        v37 = LogFileInformation;
        if ( LogFileInformation )
        {
          v11 = 3228677;
LABEL_14:
          v12 = LogFileInformation;
LABEL_104:
          TxfHardErrorFcn(a1, a2, v12, v11);
          goto LABEL_105;
        }
      }
      else
      {
        if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        {
          v30 = Reason;
        }
        else
        {
          v30 = Reason;
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
            McTemplateU0sdpjd_EtwWriteTransfer(v23, v22, v24, Reason, a2, a2 + 672, v10);
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), v30);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      _InterlockedAdd64((volatile signed __int64 *)(a2 + 256), v41);
      goto LABEL_105;
    }
    v16 = (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL);
    v51 = v16;
    plsn1 = v16[4];
    v17 = ClfsLsnGreater(&plsn1, &plsn2);
    v14 = *v8 & 0x100000LL;
    if ( v17 )
    {
      if ( v14 || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) == 0 )
        goto LABEL_53;
      v15 = (const EVENT_DESCRIPTOR *)&txftrans_c16821;
      goto LABEL_52;
    }
    if ( !v14 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      McTemplateU0spjpj_EtwWriteTransfer(a2 + 672, &txftrans_c16844, "TxfAdvanceBaseLsn", a2, a2 + 672, v16, &v16[32]);
    if ( v4 != v16 )
    {
      if ( v4 )
      {
        TxfDereferenceTransaction(&v36, 0LL);
        v39 = 0;
        v42 = 0;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
      }
      v4 = v16;
      v36 = v16;
      ExAcquireResourceExclusiveLite((PERESOURCE)(v16[3].ullOffset + 80), 1u);
      ++v16->offset.cidContainer;
      ExReleaseResourceLite((PERESOURCE)(v16[3].ullOffset + 80));
    }
    v46 = (PVOID *)(a2 + 184);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    v34[0] = 0;
    v10 = TxfTryAbortTransaction(a1, a2, v16, 0, 0);
    v37 = v10;
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    v34[0] = 1;
    if ( v16 != (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL) )
    {
      v39 = 0;
      v42 = 0;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
      v50 = ++v41;
      TxfDereferenceTransaction(&v36, 0LL);
      v4 = v36;
      goto LABEL_46;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      fFlags[0] = v10;
      McTemplateU0spjdpj_EtwWriteTransfer(a2 + 672, v18, v19, a2, a2 + 672, *(_QWORD *)fFlags, v16, &v16[32]);
    }
    v13 = 4LL;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
      break;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v16[3].ullOffset + 80), 1u);
    v20 = v16[2].offset.idxRecord;
    if ( (v20 & 9) == 1 )
    {
      if ( (v20 & 0x100000) == 0 )
      {
        v21 = (void *)v16[30].ullOffset;
        ObfReferenceObject(v21);
        _InterlockedOr((volatile signed __int32 *)&v16[2], 0x100000u);
        ExReleaseResourceLite((PERESOURCE)(v16[3].ullOffset + 80));
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
        v34[0] = 0;
        TmRequestOutcomeEnlistment((PKENLISTMENT)v21, 0LL);
        ObfDereferenceObject(v21);
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        v34[0] = 1;
        v8 = v47;
        goto LABEL_46;
      }
      if ( (*(_DWORD *)(a2 + 128) & 0x40000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)&v4[2], 0x200000u);
        ExReleaseResourceLite((PERESOURCE)(v4[3].ullOffset + 80));
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
          || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) == 0 )
        {
          goto LABEL_53;
        }
        v15 = (const EVENT_DESCRIPTOR *)&txftrans_c17038;
LABEL_52:
        McTemplateU0spj_EtwWriteTransfer(v14, v15, "TxfAdvanceBaseLsn", a2, a2 + 672);
        goto LABEL_53;
      }
      ExReleaseResourceLite((PERESOURCE)(v16[3].ullOffset + 80));
      v11 = 3228287;
LABEL_103:
      v12 = v10;
      goto LABEL_104;
    }
    Interval.QuadPart = 0LL;
    ExReleaseResourceLite((PERESOURCE)(v16[3].ullOffset + 80));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x800000u);
    if ( v39 > 4 )
    {
      v11 = 3228340;
      goto LABEL_103;
    }
    v31 = v39 + 1;
    v39 = v31;
    v42 = v31;
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    v34[0] = 0;
    Interval.QuadPart = -20000000LL * v31;
    KeDelayExecutionThread(0, 0, &Interval);
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    v34[0] = 1;
LABEL_46:
    v6 = v46;
    v7 = (_DWORD *)(a1 + 16);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c16938, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
LABEL_105:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
  if ( v4 )
    TxfDereferenceTransaction(&v36, 0LL);
  if ( v34[0] )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v13, &txftrans_c17486, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  return v10;
}
