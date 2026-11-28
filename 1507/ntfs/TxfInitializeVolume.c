/*
 * XREFs of TxfInitializeVolume @ 0x1C010EB48
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0041F00 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0102C3C (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0040238 (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C0042C54 (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C0042CD4 (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C0042D68 (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C0043244 (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C00432E0 (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E804 (TxfInitializeTxfSystemDirectory.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     TxfRollforwardRedo @ 0x1C0115AD0 (TxfRollforwardRedo.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C011A48C (TxfRollforwardUndo.c)
 *     TxfCleanTxfDir @ 0x1C012B674 (TxfCleanTxfDir.c)
 *     TxfDeleteTxfRmcb @ 0x1C01AEEC0 (TxfDeleteTxfRmcb.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 */

void __fastcall TxfInitializeVolume(__int64 a1, char a2)
{
  __int64 v2; // r15
  __int64 v3; // r13
  ULONG_PTR v4; // rdi
  int started; // esi
  __int64 v6; // rbx
  __int64 v7; // rcx
  _UNICODE_STRING *PoolWithTag; // rdi
  _UNICODE_STRING *v9; // rcx
  _UNICODE_STRING *v10; // rbx
  int v11; // eax
  struct _FAST_MUTEX *v12; // rcx
  _QWORD *v13; // rbx
  int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rax
  const UNICODE_STRING *v17; // rsi
  PUNICODE_STRING v18; // r13
  const UNICODE_STRING *v19; // rdi
  PCUNICODE_STRING v20; // r12
  const UNICODE_STRING *v21; // r14
  USHORT v22; // dx
  PUNICODE_STRING v23; // r15
  unsigned int v24; // ebx
  size_t v25; // r8
  char *v26; // rbx
  unsigned int v27; // ecx
  __int64 v28; // rbx
  int v29; // r8d
  __int64 v30; // rbx
  _QWORD *v31; // rdx
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // ebx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  int v40; // ecx
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rdi
  __int64 v44; // rdx
  __int64 v45; // r8
  __int64 v46; // r9
  int v47; // edi
  const char *v48; // r8
  char v49[8]; // [rsp+20h] [rbp-118h]
  __int64 v50; // [rsp+38h] [rbp-100h]
  int v51; // [rsp+50h] [rbp-E8h]
  int v52[2]; // [rsp+58h] [rbp-E0h] BYREF
  bool v53; // [rsp+60h] [rbp-D8h]
  char v54; // [rsp+61h] [rbp-D7h]
  __int16 v55; // [rsp+64h] [rbp-D4h]
  PVOID v56; // [rsp+68h] [rbp-D0h]
  int v57[2]; // [rsp+78h] [rbp-C0h]
  PVOID P; // [rsp+80h] [rbp-B8h]
  PVOID v59; // [rsp+88h] [rbp-B0h]
  __int64 v60; // [rsp+90h] [rbp-A8h]
  PCUNICODE_STRING Source; // [rsp+98h] [rbp-A0h]
  PCUNICODE_STRING v62; // [rsp+A0h] [rbp-98h]
  PUNICODE_STRING Destination; // [rsp+A8h] [rbp-90h]
  PCUNICODE_STRING v64; // [rsp+B0h] [rbp-88h]
  PUNICODE_STRING DestinationString; // [rsp+B8h] [rbp-80h]
  unsigned int v66; // [rsp+C0h] [rbp-78h]
  _BYTE v67[96]; // [rsp+D8h] [rbp-60h] BYREF
  char v70; // [rsp+150h] [rbp+18h]
  int v71; // [rsp+158h] [rbp+20h]

  v2 = a1;
  memset(v67, 0, 40);
  *(_QWORD *)v52 = 0LL;
  v56 = 0LL;
  P = 0LL;
  v70 = 0;
  v55 = 0;
  v54 = 0;
  v59 = 0LL;
  v53 = 0;
  v3 = *(_QWORD *)(a1 + 6312);
  *(_QWORD *)v57 = v3;
  v60 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v67, 1, 1);
  started = NtfsInitializeIrpContext(0LL, 1, 0, (void **)v52);
  v51 = started;
  if ( !*(_QWORD *)v52 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
    {
      v35 = started;
    }
    else
    {
      v35 = started;
      WPP_SF_sD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, v34, "TxfInitializeVolume", started);
    }
    if ( v35 == -1073741801
      || (v36 = (unsigned int)(v35 + 1073741697), (unsigned int)v36 <= 0x22)
      && (v37 = 0x408000001LL, _bittest64(&v37, v36)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( v35 == -1072037845
           || v35 == -1073741202
           || v35 == -1073741435
           || v35 == -1073741496
           || (v38 = (unsigned int)(v35 + 1073741667), (unsigned int)v38 <= 0x23)
           && (v39 = 0x800000041LL, _bittest64(&v39, v38))
           || (unsigned int)(v35 + 1073741811) <= 0x15 && (v40 = 2097219, _bittest(&v40, v35 + 1073741811))
           || v35 == -2147483626
           || v35 == -1072037841 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
    return;
  }
  v6 = *(_QWORD *)v52;
  NtfsSetIrpContextVcb(*(__int64 *)v52, v2);
  NtfsUpdateIrpContextWithTopLevel(v7, v4);
  *(_DWORD *)(v6 + 8) |= 0x10001u;
  *(_DWORD *)(v6 + 396) |= 0x100000u;
  while ( 1 )
  {
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v9 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v10 = PoolWithTag + 3;
    v64 = PoolWithTag + 3;
    PoolWithTag += 4;
    v62 = PoolWithTag;
    RtlInitUnicodeString(v9, L"$TxfLog");
    RtlInitUnicodeString(v10, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    if ( TxfSkipStart || (dword_1C0070F70 & 0x1000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 2646690);
      started = -1072103419;
      goto LABEL_42;
    }
    if ( started == -1073741432 )
      NtfsCheckpointForLogFileFull(*(__int64 *)v52);
    NtfsAcquireExclusiveVcb(*(__int64 *)v52, v2, 1);
    v70 = 1;
    v11 = *(_DWORD *)(v2 + 4);
    if ( (v11 & 0x2000000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2646716);
      started = -1073741662;
      goto LABEL_42;
    }
    if ( *(_BYTE *)(v2 + 786) < 3u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 2646722);
      started = -1073741156;
      goto LABEL_42;
    }
    if ( (v11 & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v29 = 2646734;
        goto LABEL_48;
      }
LABEL_49:
      started = -1073741202;
LABEL_42:
      v51 = started;
      goto LABEL_79;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6320));
    v12 = (struct _FAST_MUTEX *)(v2 + 6320);
    if ( (*(_DWORD *)(v2 + 6500) & 1) != 0 )
    {
      ExReleaseFastMutexUnsafe(v12);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 2646748);
      started = -1073741790;
      goto LABEL_42;
    }
    ExReleaseFastMutexUnsafe(v12);
    v53 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v54 )
    {
      v13 = ExAllocatePoolWithTag((POOL_TYPE)17, 8uLL, 0x30667854u);
      v59 = v13;
      *v13 = 0LL;
      v14 = NtfsDeviceIoControl(*(__int64 *)v52, *(_DEVICE_OBJECT **)(v2 + 208), 0x560038u, 0, v13, 8u, v13, 8u, 0LL);
      if ( v14 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!*(_QWORD *)v52 || (*(_DWORD *)(*(_QWORD *)v52 + 12LL) & 0x100000) == 0) )
        {
          *(_DWORD *)v49 = v14;
          WPP_SF_sDq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_cbb87884047e32c9becb269dab5907a1_Traceguids,
            "TxfInitializeVolume",
            *(_QWORD *)v49,
            v2);
        }
      }
      else
      {
        v54 = 1;
        if ( (*v13 & 0x2000000000000000LL) != 0 )
          *(_DWORD *)(v2 + 6500) |= 4u;
      }
    }
    started = v51;
    if ( v51 != -31 && (*(_DWORD *)(v3 + 136) & 0x1000000) == 0 )
      goto LABEL_17;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
    _InterlockedAdd((volatile signed __int32 *)(v2 + 244), 1u);
    ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
    v30 = *(_QWORD *)v52;
    *(_DWORD *)(*(_QWORD *)v52 + 4LL) &= ~0x2000u;
    while ( 1 )
    {
      v31 = (_QWORD *)(v30 + 112);
      if ( (_QWORD *)*v31 == v31 )
        break;
      NtfsReleaseFcb(v30, *v31 - 72LL);
    }
    TxfShutdownRm(v30, v3, 0, 0LL);
    v51 = TxfResetRm(v30, v3, *(_QWORD *)(v2 + 32));
    NtfsAcquireExclusiveVcb(v30, v2, 1);
    v70 = 1;
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 244));
    if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v29 = 2646882;
LABEL_48:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v29);
      }
      goto LABEL_49;
    }
    started = v51;
LABEL_17:
    if ( !*(_QWORD *)(v2 + 6296) )
    {
      v15 = TxfInitializeTxfSystemDirectory(*(__int64 *)v52, v2, *(_QWORD *)(v2 + 96), &NtfsTxfRmMetadataName);
      *(_QWORD *)(v2 + 6296) = v15;
      if ( !v15 )
        goto LABEL_79;
    }
    if ( !*(_QWORD *)(v2 + 6304) )
    {
      v16 = TxfInitializeTxfSystemDirectory(*(__int64 *)v52, v2, *(_QWORD *)(v2 + 6296), &NtfsTxfLogName);
      *(_QWORD *)(v2 + 6304) = v16;
      if ( !v16 )
        goto LABEL_79;
    }
    if ( *(_DWORD *)(*(_QWORD *)v52 + 20LL) )
      NtfsCheckpointCurrentTransaction(*(__int64 *)v52);
    NtfsCleanupIrpContext(*(__int64 *)v52, 0LL);
    ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
    v17 = (const UNICODE_STRING *)(v2 + 7816);
    v18 = DestinationString;
    v19 = v64;
    v20 = Source;
    DestinationString->MaximumLength = Source->Length + 58 + v64->Length + *(_WORD *)(v2 + 7816);
    v21 = v62;
    v22 = v62->Length + *(_WORD *)(v2 + 7816) + v20->Length + 58;
    v23 = Destination;
    Destination->MaximumLength = v22;
    v66 = v22 + ((v18->MaximumLength + 1) & 0xFFFFFFFE) + 48;
    v24 = v66;
    v56 = ExAllocatePoolWithTag((POOL_TYPE)17, v66, 0x73667854u);
    v25 = v24;
    v26 = (char *)v56;
    memset(v56, 0, v25);
    v18->Buffer = (PWCH)(v26 + 44);
    RtlCopyUnicodeString(v18, v17);
    RtlAppendUnicodeToString(v18, L"\\");
    RtlAppendUnicodeStringToString(v18, &NtfsExtendName);
    RtlAppendUnicodeToString(v18, L"\\");
    RtlAppendUnicodeStringToString(v18, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v18, L"\\");
    RtlAppendUnicodeStringToString(v18, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v18, L"\\");
    RtlAppendUnicodeStringToString(v18, v20);
    RtlAppendUnicodeStringToString(v18, v19);
    v27 = ((v18->Length + 1) & 0xFFFFFFFE) + 48;
    *((_DWORD *)v26 + 8) = v27;
    v23->Buffer = (PWCH)&v26[v27];
    RtlCopyUnicodeString(v23, v17);
    RtlAppendUnicodeToString(v23, L"\\");
    RtlAppendUnicodeStringToString(v23, &NtfsExtendName);
    RtlAppendUnicodeToString(v23, L"\\");
    RtlAppendUnicodeStringToString(v23, &NtfsTxfRmMetadataName);
    RtlAppendUnicodeToString(v23, L"\\");
    RtlAppendUnicodeStringToString(v23, &NtfsTxfLogName);
    RtlAppendUnicodeToString(v23, L"\\");
    RtlAppendUnicodeStringToString(v23, v20);
    RtlAppendUnicodeStringToString(v23, v21);
    *((_WORD *)v26 + 20) = v18->Length;
    *((_WORD *)v26 + 18) = v23->Length;
    *((_WORD *)v26 + 19) = 1;
    *(_DWORD *)v26 |= 0x400u;
    *(_DWORD *)v26 |= 0x200u;
    v2 = a1;
    NtfsAcquireSharedVcb(*(__int64 *)v52, a1, 1);
    v70 = 1;
    if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2647050);
      started = -1073741202;
      goto LABEL_70;
    }
    started = TxfStartRm(v52[0]);
    v51 = started;
    if ( started < 0 )
      goto LABEL_78;
    if ( TxfSkipRecovery )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 2647072);
      started = -1072103419;
LABEL_70:
      v51 = started;
LABEL_78:
      v3 = *(_QWORD *)v57;
      goto LABEL_79;
    }
    if ( started && started != 1075380277 )
      goto LABEL_78;
    v3 = *(_QWORD *)v57;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)v57 + 132LL), 4, 4) != 1 )
      goto LABEL_75;
    if ( (*(_DWORD *)(v3 + 128) & 8) == 0 )
      TxfCleanTxfDir(v52[0]);
    *(_DWORD *)(v3 + 128) |= 8u;
    v28 = *(_QWORD *)v52;
    NtfsPurgeFileRecordCache(*(__int64 *)v52);
    *(_DWORD *)(v28 + 4) |= 0x200u;
    started = TxfRollforwardRedo(v3, 0LL, 0LL);
    *(_DWORD *)(v28 + 4) &= ~0x200u;
    if ( started == 1075380276 )
      started = 0;
    v51 = started;
    if ( started )
      goto LABEL_79;
    NtfsPurgeFileRecordCache(v28);
    *(_DWORD *)(v28 + 4) |= 0x200u;
    started = TxfRollforwardUndo(v3);
    *(_DWORD *)(v28 + 4) &= ~0x200u;
    if ( started == 1075380276 )
      started = 0;
    v51 = started;
    if ( started )
      goto LABEL_79;
    *(_DWORD *)(v3 + 128) &= ~2u;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
    {
LABEL_75:
      started = v51;
    }
    else
    {
      started = TxfMakeRmLive(v52[0]);
      v51 = started;
    }
LABEL_79:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v59 )
    {
      ExFreePoolWithTag(v59, 0);
      v59 = 0LL;
    }
    if ( v56 )
    {
      ExFreePoolWithTag(v56, 0);
      v56 = 0LL;
    }
    if ( v70 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 2176));
      v70 = 0;
    }
    if ( started && started != -1073741156 && started != -1073741202 )
    {
      if ( started == -1073741432 )
        goto LABEL_120;
      v41 = (unsigned int)(started + 1073741662);
      if ( (unsigned int)v41 > 0x36 || (v42 = 0x40000002000001LL, !_bittest64(&v42, v41)) )
      {
        if ( started != -1072103419 )
        {
          v71 = started;
          v43 = *(_QWORD *)v52;
          started = TxfConvertRmStartFailureStatusCode(*(__int64 *)v52, v3, started);
          v51 = started;
          if ( started == -31 && (unsigned __int16)++v55 > 3u )
            break;
        }
      }
    }
    if ( started != -1073741432 && started != -1073741608 && started != -31 )
      goto LABEL_91;
LABEL_120:
    v2 = a1;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || v43 && (*(_DWORD *)(v43 + 12) & 0x100000) != 0 )
  {
    v47 = v71;
  }
  else
  {
    v47 = v71;
    WPP_SF_sqdD(*((_QWORD *)WPP_GLOBAL_Control + 3), v44, v45, v46, a1);
  }
  v51 = v47;
LABEL_91:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v53 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!*(_QWORD *)v52 || (*(_DWORD *)(*(_QWORD *)v52 + 12LL) & 0x100000) == 0) )
    {
      v48 = "Succeeded";
      if ( v51 < 0 )
        v48 = "FAILED";
      LODWORD(v50) = v51;
      WPP_SF_ssq_guid_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned int)v51,
        (__int64)v48,
        v32,
        v48,
        v3,
        v3 + 672,
        v50);
    }
    NtfsAcquireExclusiveVcb(*(__int64 *)v52, a1, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 252));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 244));
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v52, (_DWORD *)a1);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v52, a1, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 252));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 244));
    NtfsReleaseVcbCheckDelete(*(_DWORD **)v52, (_DWORD *)a1);
  }
  v33 = *(_QWORD *)v52;
  *(_DWORD *)(*(_QWORD *)v52 + 8LL) &= ~0x10000u;
  NtfsCleanupIrpContext(v33, 0LL);
}
