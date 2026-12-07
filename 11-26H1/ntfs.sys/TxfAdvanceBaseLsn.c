/*
 * XREFs of TxfAdvanceBaseLsn
 * Callers:
 *     TxfCriticalRmWorkItem
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0sdpjd_EtwWriteTransfer
 *     McTemplateU0spj_EtwWriteTransfer
 *     McTemplateU0spjdpj_EtwWriteTransfer
 *     McTemplateU0spjpj_EtwWriteTransfer
 *     McTemplateU0spjpjd_EtwWriteTransfer
 *     memset
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfActOnAllDirtyFilesInRm
 *     TxfDereferenceTransaction
 *     TxfHardErrorFcn
 *     TxfTransMgrCheckpoint
 *     TxfTryAbortTransaction
 */

__int64 __fastcall TxfAdvanceBaseLsn(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  PVOID *v6; // rcx
  _DWORD *v7; // r15
  _DWORD *v8; // rbx
  int LogFileInformation; // eax
  unsigned int v10; // r15d
  unsigned int v11; // r9d
  int v12; // r8d
  __int64 v13; // rcx
  __int64 v14; // rcx
  const EVENT_DESCRIPTOR *v15; // rdx
  __int64 v16; // r13
  BOOLEAN v17; // al
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // ecx
  void *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  char v25; // r13
  int v26; // ecx
  void *v27; // rbx
  __int64 v28; // rcx
  CLFS_LSN *p_plsn1; // rbx
  __int64 v30; // rcx
  NTSTATUS v31; // ebx
  unsigned int v32; // r13d
  ULONG fFlags[2]; // [rsp+28h] [rbp-160h]
  char v34[8]; // [rsp+38h] [rbp-150h]
  _BYTE v35[3]; // [rsp+50h] [rbp-138h] BYREF
  char v36; // [rsp+53h] [rbp-135h]
  __int64 v37; // [rsp+58h] [rbp-130h] BYREF
  int v38; // [rsp+60h] [rbp-128h]
  NTSTATUS Reason; // [rsp+64h] [rbp-124h]
  unsigned int v40; // [rsp+68h] [rbp-120h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-118h] BYREF
  unsigned int v42; // [rsp+78h] [rbp-110h]
  unsigned int v43; // [rsp+7Ch] [rbp-10Ch]
  ULONG pcbInfoBuffer; // [rsp+80h] [rbp-108h] BYREF
  NTSTATUS v45; // [rsp+84h] [rbp-104h]
  CLFS_LSN plsn2; // [rsp+88h] [rbp-100h] BYREF
  PVOID *v47; // [rsp+90h] [rbp-F8h]
  _DWORD *v48; // [rsp+98h] [rbp-F0h]
  CLFS_LSN *v49; // [rsp+A0h] [rbp-E8h]
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp-E0h] BYREF
  int v51; // [rsp+B0h] [rbp-D8h]
  __int64 v52; // [rsp+B8h] [rbp-D0h]
  __int64 v53; // [rsp+C0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+D0h] [rbp-B8h] BYREF

  v53 = a2;
  v4 = 0LL;
  v37 = 0LL;
  memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
  *(_WORD *)v35 = 0;
  plsn1.Internal = 0LL;
  plsn2.Internal = 0LL;
  pcbInfoBuffer = 120;
  v42 = 0;
  v40 = 0;
  v49 = 0LL;
  Reason = STATUS_LOG_PINNED;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), STATUS_RM_NOT_ACTIVE);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x31413Au);
    }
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
    plsn2.Internal = *(_QWORD *)(a2 + 576);
    v48 = v8;
    if ( !v35[0] )
    {
      KeWaitForSingleObject(*v6, Executive, 0, 0, 0LL);
      v35[0] = 1;
      v8 = v7;
      v48 = v7;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a2 + 496), &pinfoBuffer, &pcbInfoBuffer);
    v10 = LogFileInformation;
    v38 = LogFileInformation;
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
      v38 = 0;
      goto LABEL_106;
    }
    if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      plsn1.Internal = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)(a2 + 464),
                         NtfsLarge0.QuadPart,
                         NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v52 = 0LL;
      if ( (*v8 & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      {
        v15 = (const EVENT_DESCRIPTOR *)&txftrans_c16803;
        goto LABEL_52;
      }
LABEL_53:
      if ( v4 )
      {
        TxfDereferenceTransaction(&v37, 0);
        v4 = v37;
      }
      if ( v35[0] )
      {
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
        v35[0] = 0;
      }
      if ( ClfsLsnGreater(&plsn1, &pinfoBuffer.BaseLsn)
        && (*(_WORD *)&v35[1] = 257,
            _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF),
            ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 408))) )
      {
        do
        {
          v10 = TxfActOnAllDirtyFilesInRm(a1, a2, 6, &plsn1, 0LL, (ULONGLONG *)&v37);
          v38 = v10;
          if ( v10 == -30 )
          {
            v25 = 1;
            v36 = 1;
            if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
              || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) == 0 )
            {
              v4 = v37;
            }
            else
            {
              v4 = v37;
              *(_DWORD *)v34 = -30;
              McTemplateU0spjpjd_EtwWriteTransfer(
                a2 + 672,
                &txftrans_c17202,
                "TxfAdvanceBaseLsn",
                a2,
                a2 + 672,
                v37,
                v37 + 256,
                *(_QWORD *)v34);
            }
            TxfTryAbortTransaction(a1, a2, v4, 0, 0);
            while ( v25 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 80LL), 1u);
              v26 = *(_DWORD *)(v4 + 16);
              if ( (v26 & 0x2000) != 0 )
              {
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 80LL));
                v25 = 0;
                v36 = 0;
              }
              else
              {
                if ( (v26 & 9) != 1 )
                {
                  _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x200000u);
                  Reason = *(_DWORD *)(v4 + 432);
                  v45 = Reason;
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 80LL));
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3143ABu);
                  }
                  v10 = -1073741670;
                  v38 = -1073741670;
                  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v30, &txftrans_c17325, "TxfAdvanceBaseLsn", a2, a2 + 672);
                  }
                  *(_WORD *)&v35[1] = 0;
                  break;
                }
                if ( (v26 & 0x100000) != 0 )
                {
                  if ( (*(_DWORD *)(a2 + 128) & 0x40000) != 0 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 80LL));
                    v11 = 3228525;
                    goto LABEL_104;
                  }
                  _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x200000u);
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 80LL));
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A002C, 0x314382u);
                  }
                  v10 = -1072037844;
                  v38 = -1072037844;
                  Reason = STATUS_LOG_PINNED;
                  v45 = STATUS_LOG_PINNED;
                  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
                  {
                    McTemplateU0spj_EtwWriteTransfer(v28, &txftrans_c17285, "TxfAdvanceBaseLsn", a2, a2 + 672);
                  }
                  *(_WORD *)&v35[1] = 0;
                  break;
                }
                v27 = *(void **)(v4 + 240);
                ObfReferenceObject(v27);
                _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x100000u);
                ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 80LL));
                TmRequestOutcomeEnlistment((PKENLISTMENT)v27, 0LL);
              }
            }
            TxfDereferenceTransaction(&v37, 0);
          }
        }
        while ( v10 == -30 );
        p_plsn1 = &plsn1;
        v4 = v37;
      }
      else
      {
        p_plsn1 = v49;
      }
      if ( v35[1] )
      {
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        v35[0] = 1;
        LogFileInformation = TxfTransMgrCheckpoint(
                               a1,
                               a2,
                               p_plsn1,
                               &plsn1,
                               0LL,
                               *(_DWORD *)(a2 + 504) != 0 ? 4 : 0,
                               v35,
                               1,
                               0,
                               0);
        v10 = LogFileInformation;
        v38 = LogFileInformation;
        if ( LogFileInformation )
        {
          v11 = 3228677;
LABEL_14:
          v12 = LogFileInformation;
LABEL_105:
          TxfHardErrorFcn(a1, a2, v12, v11);
          goto LABEL_106;
        }
      }
      else
      {
        if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        {
          v31 = Reason;
        }
        else
        {
          v31 = Reason;
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdpjd_EtwWriteTransfer(v23, v22, v24, Reason, a2, a2 + 672, v10);
          }
        }
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), v31);
        *(_DWORD *)(a1 + 4) &= ~0x200u;
      }
      _InterlockedAdd64((volatile signed __int64 *)(a2 + 256), v42);
      goto LABEL_106;
    }
    v16 = *(_QWORD *)(a2 + 176) - 120LL;
    v52 = v16;
    plsn1.Internal = *(_QWORD *)(v16 + 32);
    v17 = ClfsLsnGreater(&plsn1, &plsn2);
    v14 = *v8 & 0x100000LL;
    if ( v17 )
    {
      if ( v14 || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) == 0 )
      {
        goto LABEL_53;
      }
      v15 = (const EVENT_DESCRIPTOR *)&txftrans_c16821;
      goto LABEL_52;
    }
    if ( !v14 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjpj_EtwWriteTransfer(a2 + 672, &txftrans_c16844, "TxfAdvanceBaseLsn", a2, a2 + 672, v16, v16 + 256);
    }
    if ( v4 != v16 )
    {
      if ( v4 )
      {
        TxfDereferenceTransaction(&v37, 0);
        v40 = 0;
        v43 = 0;
        _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
      }
      v4 = v16;
      v37 = v16;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v16 + 4);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
    }
    v47 = (PVOID *)(a2 + 184);
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    v35[0] = 0;
    v10 = TxfTryAbortTransaction(a1, a2, v16, 0, 0);
    v38 = v10;
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    v35[0] = 1;
    if ( v16 != *(_QWORD *)(a2 + 176) - 120LL )
    {
      v40 = 0;
      v43 = 0;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
      v51 = ++v42;
      TxfDereferenceTransaction(&v37, 0);
      v4 = v37;
      goto LABEL_46;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      fFlags[0] = v10;
      McTemplateU0spjdpj_EtwWriteTransfer(a2 + 672, v18, v19, a2, a2 + 672, *(_QWORD *)fFlags, v16, v16 + 256);
    }
    v13 = 4LL;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
    {
      break;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL), 1u);
    v20 = *(_DWORD *)(v16 + 16);
    if ( (v20 & 9) == 1 )
    {
      if ( (v20 & 0x100000) == 0 )
      {
        v21 = *(void **)(v16 + 240);
        ObfReferenceObject(v21);
        _InterlockedOr((volatile signed __int32 *)(v16 + 16), 0x100000u);
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
        KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
        v35[0] = 0;
        TmRequestOutcomeEnlistment((PKENLISTMENT)v21, 0LL);
        ObfDereferenceObject(v21);
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        v35[0] = 1;
        v8 = v48;
        goto LABEL_46;
      }
      if ( (*(_DWORD *)(a2 + 128) & 0x40000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 16), 0x200000u);
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 80LL));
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
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
      v11 = 3228287;
LABEL_104:
      v12 = v10;
      goto LABEL_105;
    }
    Interval.QuadPart = 0LL;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 80LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x800000u);
    if ( v40 > 4 )
    {
      v11 = 3228340;
      goto LABEL_104;
    }
    v32 = v40 + 1;
    v40 = v32;
    v43 = v32;
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    v35[0] = 0;
    Interval.QuadPart = -20000000LL * v32;
    KeDelayExecutionThread(0, 0, &Interval);
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    v35[0] = 1;
LABEL_46:
    v6 = v47;
    v7 = (_DWORD *)(a1 + 16);
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(4LL, &txftrans_c16938, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
LABEL_106:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
  if ( v4 )
  {
    TxfDereferenceTransaction(&v37, 0);
  }
  if ( v35[0] )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spj_EtwWriteTransfer(v13, &txftrans_c17486, "TxfAdvanceBaseLsn", a2, a2 + 672);
  }
  return v10;
}
