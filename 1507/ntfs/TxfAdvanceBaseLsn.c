/*
 * XREFs of TxfAdvanceBaseLsn @ 0x1C0047180
 * Callers:
 *     TxfCriticalRmWorkItem @ 0x1C0127AC0 (TxfCriticalRmWorkItem.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_sq_guid_ @ 0x1C0038FD0 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfTryAbortTransaction @ 0x1C00424A0 (TxfTryAbortTransaction.c)
 *     WPP_SF_sq_guid_q_guid_ @ 0x1C0043178 (WPP_SF_sq_guid_q_guid_.c)
 *     WPP_SF_sq_guid_q_guid_D @ 0x1C0044130 (WPP_SF_sq_guid_q_guid_D.c)
 *     WPP_SF_sDq_guid_D @ 0x1C0049438 (WPP_SF_sDq_guid_D.c)
 *     WPP_SF_sq_guid_Dq_guid_ @ 0x1C00496E0 (WPP_SF_sq_guid_Dq_guid_.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfTransMgrCheckpoint @ 0x1C01142A4 (TxfTransMgrCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0116C94 (TxfActOnAllDirtyFilesInRm.c)
 */

__int64 __fastcall TxfAdvanceBaseLsn(__int64 a1, __int64 a2)
{
  NTSTATUS LogFileInformation; // eax
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  CLFS_LSN *v8; // rsi
  unsigned int v9; // eax
  char v10; // r12
  int v11; // r8d
  int v12; // r9d
  CLFS_LSN *v13; // rsi
  CLFS_RECORD_INDEX idxRecord; // ecx
  unsigned int v15; // r9d
  int v16; // r8d
  int v17; // r9d
  char v18; // r12
  __int64 *v19; // rsi
  int v20; // ecx
  PDEVICE_OBJECT v21; // rcx
  unsigned __int16 v22; // dx
  ULONG fFlags; // eax
  unsigned int v24; // eax
  int v25; // r8d
  unsigned int v26; // esi
  char v27[8]; // [rsp+40h] [rbp-138h]
  __int16 v28; // [rsp+50h] [rbp-128h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-124h]
  CLFS_LSN *v30; // [rsp+58h] [rbp-120h] BYREF
  char v31; // [rsp+60h] [rbp-118h]
  NTSTATUS Reason; // [rsp+64h] [rbp-114h]
  unsigned int v33; // [rsp+68h] [rbp-110h]
  CLFS_LSN plsn1; // [rsp+70h] [rbp-108h] BYREF
  unsigned int v35; // [rsp+78h] [rbp-100h]
  PKENLISTMENT Enlistment; // [rsp+80h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+88h] [rbp-F0h] BYREF
  CLFS_LSN *v38; // [rsp+90h] [rbp-E8h]
  int v39[2]; // [rsp+98h] [rbp-E0h]
  CLFS_LSN plsn2; // [rsp+A0h] [rbp-D8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+C0h] [rbp-B8h] BYREF

  v42 = a2;
  v30 = 0LL;
  v28 = 0;
  pcbInfoBuffer = 120;
  v35 = 0;
  v33 = 0;
  *(_QWORD *)v39 = 0LL;
  Reason = -1072037844;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
  {
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), -1072103419);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 3227894);
    return 3222863877LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x14u,
      (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
      "TxfAdvanceBaseLsn",
      a2,
      a2 + 672);
  }
  while ( 1 )
  {
    while ( 1 )
    {
      plsn2 = *(CLFS_LSN *)(a2 + 576);
      if ( !(_BYTE)v28 )
      {
        KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
        LOBYTE(v28) = 1;
      }
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      LogFileInformation = ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(a2 + 496), &pinfoBuffer, &pcbInfoBuffer);
      v29 = LogFileInformation;
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      if ( LogFileInformation < 0 )
      {
        TxfHardErrorFcn(a1, a2, LogFileInformation, 0x314122u);
        goto LABEL_123;
      }
      if ( ClfsLsnGreater(&pinfoBuffer.BaseLsn, &plsn2) )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x15u,
            (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
            "TxfAdvanceBaseLsn",
            a2,
            a2 + 672);
        }
        v29 = 0;
        goto LABEL_123;
      }
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        plsn1.ullOffset = _InterlockedCompareExchange64(
                            (volatile signed __int64 *)(a2 + 464),
                            NtfsLarge0.QuadPart,
                            NtfsLarge0.QuadPart);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
        v38 = 0LL;
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          v7 = 22;
LABEL_66:
          WPP_SF_sq_guid_(
            *((_QWORD *)v6 + 3),
            v7,
            (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
            "TxfAdvanceBaseLsn",
            a2,
            a2 + 672);
          goto LABEL_67;
        }
        goto LABEL_67;
      }
      v8 = (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL);
      v38 = v8;
      plsn1 = v8[4];
      if ( ClfsLsnGreater(&plsn1, &plsn2) )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          v7 = 23;
          goto LABEL_66;
        }
LABEL_67:
        if ( v30 )
          TxfDereferenceTransaction(&v30, 0LL);
        if ( (_BYTE)v28 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
          LOBYTE(v28) = 0;
        }
        if ( ClfsLsnGreater(&plsn1, &pinfoBuffer.BaseLsn) )
        {
          HIBYTE(v28) = 1;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
          if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(a2 + 408)) )
          {
            do
            {
              v29 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, (__int64)&v30);
              if ( v29 == -30 )
              {
                v18 = 1;
                v31 = 1;
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                {
                  *(_DWORD *)v27 = -30;
                  WPP_SF_sq_guid_q_guid_D(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    0x1Cu,
                    (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
                    "TxfAdvanceBaseLsn",
                    a2,
                    a2 + 672,
                    v30,
                    &v30[32],
                    *(_QWORD *)v27);
                }
                TxfTryAbortTransaction(a1, a2, (__int64 *)v30, 0, 0);
                while ( v18 )
                {
                  v19 = (__int64 *)v30;
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v30[3].ullOffset + 80), 1u);
                  v20 = *((_DWORD *)v19 + 4);
                  if ( (v20 & 0x2000) != 0 )
                  {
                    ExReleaseResourceLite((PERESOURCE)(v19[3] + 80));
                    v18 = 0;
                    v31 = 0;
                  }
                  else
                  {
                    if ( (v20 & 9) != 1 )
                    {
                      _InterlockedOr((volatile signed __int32 *)v19 + 4, 0x200000u);
                      Reason = v30[54].offset.idxRecord;
                      ExReleaseResourceLite((PERESOURCE)(v19[3] + 80));
                      v29 = -1073741670;
                      v21 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                      {
                        v22 = 30;
LABEL_94:
                        WPP_SF_sq_guid_(
                          *((_QWORD *)v21 + 3),
                          v22,
                          (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
                          "TxfAdvanceBaseLsn",
                          a2,
                          a2 + 672);
                      }
LABEL_95:
                      HIBYTE(v28) = 0;
                      break;
                    }
                    if ( (v20 & 0x100000) != 0 )
                    {
                      if ( (*(_DWORD *)(a2 + 128) & 0x40000) != 0 )
                      {
                        ExReleaseResourceLite((PERESOURCE)(v19[3] + 80));
                        TxfHardErrorFcn(a1, a2, v29, 0x314324u);
                        goto LABEL_123;
                      }
                      _InterlockedOr((volatile signed __int32 *)v19 + 4, 0x200000u);
                      ExReleaseResourceLite((PERESOURCE)(v19[3] + 80));
                      Reason = -1072037844;
                      v29 = -1072037844;
                      v21 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
                      {
                        v22 = 29;
                        goto LABEL_94;
                      }
                      goto LABEL_95;
                    }
                    Enlistment = (PKENLISTMENT)v19[30];
                    ObfReferenceObject(Enlistment);
                    _InterlockedOr((volatile signed __int32 *)v19 + 4, 0x100000u);
                    ExReleaseResourceLite((PERESOURCE)(v19[3] + 80));
                    TmRequestOutcomeEnlistment(Enlistment, 0LL);
                  }
                }
                TxfDereferenceTransaction(&v30, 0LL);
              }
            }
            while ( v29 == -30 );
            *(_QWORD *)v39 = &plsn1;
          }
        }
        if ( HIBYTE(v28) )
        {
          KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
          LOBYTE(v28) = 1;
          fFlags = 0;
          if ( *(_DWORD *)(a2 + 504) )
            fFlags = 4;
          v24 = TxfTransMgrCheckpoint(a1, a2, v39[0], (int)&plsn1, 0LL, fFlags, (__int64)&v28, 1, 0, 0);
          v29 = v24;
          if ( v24 )
          {
            v15 = 3228603;
            v25 = v24;
LABEL_122:
            TxfHardErrorFcn(a1, a2, v25, v15);
            goto LABEL_123;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_sDq_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), a2 + 672, v16, v17, Reason, a2, a2 + 672, v29);
          }
          NtfsPurgeFileRecordCache(a1);
          *(_DWORD *)(a1 + 4) |= 0x200u;
          ClfsMgmtTailAdvanceFailure(*(CLFS_MGMT_CLIENT *)(a2 + 560), Reason);
          *(_DWORD *)(a1 + 4) &= ~0x200u;
        }
        _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 256), v35);
        goto LABEL_123;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_sq_guid_q_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x18u,
          (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
          "TxfAdvanceBaseLsn",
          a2,
          a2 + 672,
          (char)v8,
          (__int64)&v8[32]);
      }
      if ( v30 != v8 )
      {
        if ( v30 )
        {
          TxfDereferenceTransaction(&v30, 0LL);
          v33 = 0;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
          v8 = v38;
        }
        v30 = v8;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v8[3].ullOffset + 80), 1u);
        ++v8->offset.cidContainer;
        ExReleaseResourceLite((PERESOURCE)(v8[3].ullOffset + 80));
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v28) = 0;
      v9 = TxfTryAbortTransaction(a1, a2, (__int64 *)v8, 0, 0);
      v10 = v9;
      v29 = v9;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      LOBYTE(v28) = 1;
      if ( v8 == (CLFS_LSN *)(*(_QWORD *)(a2 + 176) - 120LL) )
        break;
      v33 = 0;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
      ++v35;
      TxfDereferenceTransaction(&v30, 0LL);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_sq_guid_Dq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2 + 672,
        v11,
        v12,
        a2,
        a2 + 672,
        v10,
        (char)v8,
        (__int64)&v8[32]);
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2 )
      break;
    v13 = v38;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v38[3].ullOffset + 80), 1u);
    idxRecord = v13[2].offset.idxRecord;
    if ( (idxRecord & 9) == 1 )
    {
      if ( (idxRecord & 0x100000) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 128) & 0x40000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)&v30[2], 0x200000u);
          ExReleaseResourceLite((PERESOURCE)(v30[3].ullOffset + 80));
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            v7 = 27;
            goto LABEL_66;
          }
          goto LABEL_67;
        }
        ExReleaseResourceLite((PERESOURCE)(v13[3].ullOffset + 80));
        v15 = 3228219;
LABEL_121:
        v25 = v29;
        goto LABEL_122;
      }
      Enlistment = (PKENLISTMENT)v13[30].ullOffset;
      ObfReferenceObject(Enlistment);
      _InterlockedOr((volatile signed __int32 *)&v13[2], 0x100000u);
      ExReleaseResourceLite((PERESOURCE)(v13[3].ullOffset + 80));
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v28) = 0;
      TmRequestOutcomeEnlistment(Enlistment, 0LL);
      ObfDereferenceObject(Enlistment);
    }
    else
    {
      ExReleaseResourceLite((PERESOURCE)(v13[3].ullOffset + 80));
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x800000u);
      if ( v33 > 4 )
      {
        v15 = 3228272;
        goto LABEL_121;
      }
      v26 = ++v33;
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      LOBYTE(v28) = 0;
      Interval.QuadPart = -20000000LL * v26;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    LOBYTE(v28) = 1;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
      "TxfAdvanceBaseLsn",
      a2,
      a2 + 672);
  }
LABEL_123:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFF7FFFFF);
  if ( v30 )
    TxfDereferenceTransaction(&v30, 0LL);
  if ( (_BYTE)v28 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x20u,
      (__int64)&WPP_eb50a655e3e6c19c2b14c7f9a47199e8_Traceguids,
      "TxfAdvanceBaseLsn",
      a2,
      a2 + 672);
  }
  return v29;
}
