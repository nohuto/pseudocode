/*
 * XREFs of TxfInitializeVolume @ 0x1401D8D9C
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1400FCE70 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsCommonFileSystemControl @ 0x1401DA1F0 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0sd_EtwWriteTransfer @ 0x140052518 (McTemplateU0sd_EtwWriteTransfer.c)
 *     McTemplateU0sddp_EtwWriteTransfer @ 0x1400525B8 (McTemplateU0sddp_EtwWriteTransfer.c)
 *     McTemplateU0sdp_EtwWriteTransfer @ 0x14005265C (McTemplateU0sdp_EtwWriteTransfer.c)
 *     McTemplateU0spdd_EtwWriteTransfer @ 0x1400527AC (McTemplateU0spdd_EtwWriteTransfer.c)
 *     McTemplateU0sspjd_EtwWriteTransfer @ 0x140052C44 (McTemplateU0sspjd_EtwWriteTransfer.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x140052FFC (TxfConvertRmStartFailureStatusCode.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1401D9C34 (TxfInitializeTxfSystemDirectory.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfRollforwardRedo @ 0x14023E538 (TxfRollforwardRedo.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 */

void __fastcall TxfInitializeVolume(__int64 a1, char a2)
{
  _UNICODE_STRING *PoolWithTag; // rdi
  __int64 v4; // r13
  int RmLive; // ebx
  __int64 v6; // r14
  __int64 v7; // rcx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // r8d
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned int v18; // eax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  USHORT Length; // cx
  __int64 v26; // rcx
  __int64 v27; // rbx
  _UNICODE_STRING *v28; // rbx
  unsigned int v29; // eax
  int started; // eax
  unsigned int v31; // r8d
  bool v32; // zf
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // edi
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  const char *v41; // r9
  __int64 v42; // [rsp+20h] [rbp-108h]
  __int64 v43; // [rsp+30h] [rbp-F8h]
  __int64 v44; // [rsp+40h] [rbp-E8h]
  char v45; // [rsp+58h] [rbp-D0h]
  bool v46; // [rsp+59h] [rbp-CFh]
  __int16 v47; // [rsp+5Ch] [rbp-CCh]
  PUNICODE_STRING DestinationString; // [rsp+60h] [rbp-C8h]
  WCHAR *v49; // [rsp+68h] [rbp-C0h]
  int v50[2]; // [rsp+70h] [rbp-B8h] BYREF
  PVOID P; // [rsp+78h] [rbp-B0h]
  __int128 v52; // [rsp+80h] [rbp-A8h]
  PCUNICODE_STRING Source; // [rsp+90h] [rbp-98h]
  __int64 v54; // [rsp+98h] [rbp-90h]
  _UNICODE_STRING *v55; // [rsp+A0h] [rbp-88h]
  PCUNICODE_STRING v56[2]; // [rsp+B0h] [rbp-78h]
  _BYTE v57[32]; // [rsp+C0h] [rbp-68h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-48h]
  char v60; // [rsp+140h] [rbp+18h]
  PUNICODE_STRING Destination; // [rsp+148h] [rbp+20h]
  _UNICODE_STRING *Destinationa; // [rsp+148h] [rbp+20h]

  memset(v57, 0, sizeof(v57));
  v58 = 0LL;
  *(_QWORD *)v50 = 0LL;
  v49 = 0LL;
  PoolWithTag = 0LL;
  DestinationString = 0LL;
  v60 = 0;
  v47 = 0;
  v45 = 0;
  P = 0LL;
  v46 = 0;
  v4 = *(_QWORD *)(a1 + 6248);
  v54 = v4;
  Destination = (PUNICODE_STRING)NtfsInitializeTopLevelIrp((__int64)v57, 3, a1);
  RmLive = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v50);
  v6 = *(_QWORD *)v50;
  if ( !*(_QWORD *)v50 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v4 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 1280LL), 0, 0);
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
      McTemplateU0sd_EtwWriteTransfer(v7, &txfcallbacks_c25298, "TxfInitializeVolume", RmLive);
    if ( RmLive == -1073741801
      || (v8 = (unsigned int)(RmLive + 1073741697), (unsigned int)v8 <= 0x22)
      && (v9 = 0x408000001LL, _bittest64(&v9, v8)) )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 3);
    }
    else if ( RmLive == -1072037845
           || RmLive == -1073741202
           || RmLive == -1073741435
           || RmLive == -1073741496
           || (v10 = (unsigned int)(RmLive + 1073741667), (unsigned int)v10 <= 0x23)
           && (v11 = 0x800000041LL, _bittest64(&v11, v10))
           || (unsigned int)(RmLive + 1073741811) <= 0x15 && (v12 = 2097219, _bittest(&v12, RmLive + 1073741811))
           || RmLive == -2147483626
           || RmLive == -1072037841 )
    {
      if ( TxfBreakOnHardError )
        ++*((_DWORD *)TxfData + 4);
    }
    return;
  }
  NtfsSetIrpContextVcb(*(__int64 *)v50, a1);
  NtfsUpdateIrpContextWithTopLevel(v13, (__int64)Destination);
  *(_DWORD *)(v6 + 12) |= 0x10001u;
  *(_DWORD *)(v6 + 436) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 24) & 0x100000) != 0 )
    goto LABEL_123;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1400998B8 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v31 = 2646796;
        goto LABEL_95;
      }
LABEL_96:
      RmLive = -1072103419;
      goto LABEL_97;
    }
    if ( RmLive == -1073741432 )
      NtfsCheckpointForLogFileFull(v6);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x50uLL, 0x30667854u);
    DestinationString = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    Destinationa = PoolWithTag + 1;
    Source = PoolWithTag + 2;
    v55 = PoolWithTag + 3;
    v56[0] = PoolWithTag + 4;
    RtlInitUnicodeString(PoolWithTag + 2, L"$TxfLog");
    RtlInitUnicodeString(PoolWithTag + 3, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag + 4, L"::KtmLog");
    NtfsAcquireExclusiveVcb(v6, a1, 1);
    v60 = 1;
    v14 = *(_DWORD *)(a1 + 4);
    if ( (v14 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x286339u);
      RmLive = -1073741662;
      goto LABEL_97;
    }
    if ( *(_BYTE *)(a1 + 778) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x28633Fu);
      RmLive = -1073741156;
      goto LABEL_97;
    }
    if ( (v14 & 0x8000823) == 1 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
      v16 = *(unsigned int *)(a1 + 6436);
      if ( (v16 & 1) != 0 )
      {
        if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(a1 + 248);
          v18 = *(unsigned __int16 *)(v17 + 6);
          if ( v18 > 0x40 || (v18 & 1) != 0 )
            LOWORD(v18) = 0;
          *(_QWORD *)&v52 = (unsigned __int16)v18;
          *((_QWORD *)&v52 + 1) = v17 + 32;
          *(_OWORD *)v56 = v52;
          LODWORD(v44) = v16;
          LODWORD(v43) = (unsigned __int16)v18 >> 1;
          LODWORD(v42) = *(unsigned __int16 *)(a1 + 7872) >> 1;
          McTemplateU0ppwwd_EtwWriteTransfer(
            v16,
            &txfcallbacks_c25432,
            KeGetCurrentThread(),
            a1,
            v42,
            *(_QWORD *)(a1 + 7880),
            v43,
            v17 + 32,
            v44);
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x286364u);
        RmLive = -1073741790;
        goto LABEL_97;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1 + 6256));
      v46 = (*(_DWORD *)(v4 + 136) & 0x80000) != 0;
      _InterlockedAnd((volatile signed __int32 *)(v4 + 136), 0xFFF7FFFF);
      if ( !v45 )
      {
        v19 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 8uLL, 0x30667854u);
        P = v19;
        *v19 = 0LL;
        v21 = NtfsDeviceIoControl(v6, *(_DEVICE_OBJECT **)(a1 + 224), 0x560038u, 0, v19, 8u, v19, 8u, 0LL);
        if ( v21 < 0 )
        {
          if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
          {
            McTemplateU0sdp_EtwWriteTransfer(v20, &txfcallbacks_c25503, "TxfInitializeVolume", v21, a1);
          }
        }
        else
        {
          v45 = 1;
          if ( _bittest64((const signed __int64 *)P, 0x3Du) )
            *(_DWORD *)(a1 + 6436) |= 4u;
        }
      }
      if ( RmLive == -31 || (*(_DWORD *)(v4 + 136) & 0x1000000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(v4 + 136), 0xFEFFFFFF);
        _InterlockedAdd((volatile signed __int32 *)(a1 + 260), 1u);
        NtfsReleaseVcb(v6, a1);
        *(_DWORD *)(v6 + 4) &= ~0x2000u;
        while ( 1 )
        {
          v22 = *(_QWORD *)(v6 + 152);
          if ( v22 == v6 + 152 )
            break;
          NtfsReleaseFcbEx(v6, v22 - 80, 0);
        }
        TxfShutdownRm(v6, 0, 0LL);
        RmLive = TxfResetRm(v6, v4, *(_QWORD *)(a1 + 32));
        NtfsAcquireExclusiveVcb(v6, a1, 1);
        v60 = 1;
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 260));
        if ( RmLive < 0 )
          goto LABEL_97;
        if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_38;
          v15 = 2647026;
          goto LABEL_37;
        }
      }
      if ( !*(_QWORD *)(a1 + 6232) )
      {
        v23 = TxfInitializeTxfSystemDirectory(v6);
        *(_QWORD *)(a1 + 6232) = v23;
        if ( !v23 )
          goto LABEL_97;
      }
      if ( !*(_QWORD *)(a1 + 6240) )
      {
        v24 = TxfInitializeTxfSystemDirectory(v6);
        *(_QWORD *)(a1 + 6240) = v24;
        if ( !v24 )
          goto LABEL_97;
      }
      if ( *(_DWORD *)(v6 + 28) )
        NtfsCheckpointCurrentTransaction(v6);
      NtfsCleanupIrpContext(v6, 0);
      NtfsReleaseVcb(v6, a1);
      Length = Source->Length;
      PoolWithTag->MaximumLength = v55->Length + *(_WORD *)(a1 + 7856) + Source->Length + 58;
      v26 = (unsigned __int16)(*(_WORD *)(a1 + 7856) + PoolWithTag[4].Length + Length + 58);
      PoolWithTag[1].MaximumLength = v26;
      v27 = v26 + ((PoolWithTag->MaximumLength + 1LL) & 0xFFFFFFFELL);
      v49 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27 + 48, 0x73667854u);
      memset(v49, 0, v27 + 48);
      v28 = PoolWithTag;
      PoolWithTag->Buffer = v49 + 22;
      RtlCopyUnicodeString(PoolWithTag, (PCUNICODE_STRING)(a1 + 7856));
      RtlAppendUnicodeToString(PoolWithTag, L"\\");
      RtlAppendUnicodeStringToString(PoolWithTag, &NtfsExtendName);
      RtlAppendUnicodeToString(PoolWithTag, L"\\");
      RtlAppendUnicodeStringToString(PoolWithTag, &NtfsTxfRmMetadataName);
      RtlAppendUnicodeToString(PoolWithTag, L"\\");
      RtlAppendUnicodeStringToString(PoolWithTag, &NtfsTxfLogName);
      RtlAppendUnicodeToString(PoolWithTag, L"\\");
      RtlAppendUnicodeStringToString(v28, v28 + 2);
      RtlAppendUnicodeStringToString(v28, v28 + 3);
      v29 = ((PoolWithTag->Length + 1) & 0xFFFFFFFE) + 48;
      *((_DWORD *)v49 + 8) = v29;
      PoolWithTag[1].Buffer = (WCHAR *)((char *)v49 + v29);
      RtlCopyUnicodeString(Destinationa, (PCUNICODE_STRING)(a1 + 7856));
      RtlAppendUnicodeToString(Destinationa, L"\\");
      RtlAppendUnicodeStringToString(Destinationa, &NtfsExtendName);
      RtlAppendUnicodeToString(Destinationa, L"\\");
      RtlAppendUnicodeStringToString(Destinationa, &NtfsTxfRmMetadataName);
      RtlAppendUnicodeToString(Destinationa, L"\\");
      RtlAppendUnicodeStringToString(Destinationa, &NtfsTxfLogName);
      RtlAppendUnicodeToString(Destinationa, L"\\");
      RtlAppendUnicodeStringToString(Destinationa, Source);
      RtlAppendUnicodeStringToString(Destinationa, v56[0]);
      v49[20] = PoolWithTag->Length;
      v49[18] = PoolWithTag[1].Length;
      v49[19] = 1;
      *(_DWORD *)v49 |= 0x400u;
      *(_DWORD *)v49 |= 0x200u;
      NtfsAcquireSharedVcb(v6, a1, 1);
      v60 = 1;
      if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_38;
        v15 = 2647194;
        goto LABEL_37;
      }
      started = TxfStartRm(v6);
      RmLive = started;
      if ( started < 0 )
        goto LABEL_97;
      if ( !TxfSkipRecovery )
      {
        if ( (!started || started == 1075380277)
          && _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) == 1 )
        {
          if ( (*(_DWORD *)(v4 + 128) & 8) == 0 )
            TxfCleanTxfDir(v6);
          *(_DWORD *)(v4 + 128) |= 8u;
          NtfsPurgeFileRecordCache(v6);
          *(_DWORD *)(v6 + 4) |= 0x200u;
          RmLive = TxfRollforwardRedo(v4, 0LL, 0LL);
          *(_DWORD *)(v6 + 4) &= ~0x200u;
          if ( RmLive == 1075380276 )
            RmLive = 0;
          if ( !RmLive )
          {
            NtfsPurgeFileRecordCache(v6);
            *(_DWORD *)(v6 + 4) |= 0x200u;
            RmLive = TxfRollforwardUndo(v4);
            *(_DWORD *)(v6 + 4) &= ~0x200u;
            if ( RmLive == 1075380276 )
              RmLive = 0;
            if ( !RmLive )
            {
              *(_DWORD *)(v4 + 128) &= ~2u;
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 132), 4, 4) != 3 )
                RmLive = TxfMakeRmLive(v6);
            }
          }
        }
        goto LABEL_97;
      }
      if ( NtfsStatusDebugFlags )
      {
        v31 = 2647216;
LABEL_95:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, v31);
        goto LABEL_96;
      }
      goto LABEL_96;
    }
    if ( NtfsStatusDebugFlags )
    {
      v15 = 2646859;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v15);
    }
LABEL_38:
    RmLive = -1073741202;
LABEL_97:
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      DestinationString = 0LL;
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v49 )
    {
      ExFreePoolWithTag(v49, 0);
      v49 = 0LL;
    }
    if ( v60 )
    {
      NtfsReleaseVcb(v6, a1);
      v60 = 0;
    }
    if ( RmLive && RmLive != -1073741156 && RmLive != -1073741202 )
    {
      v32 = RmLive == -1073741432;
      if ( RmLive == -1073741432 )
        goto LABEL_120;
      v33 = (unsigned int)(RmLive + 1073741662);
      if ( (unsigned int)v33 > 0x36 || (v34 = 0x40000002000001LL, !_bittest64(&v34, v33)) )
      {
        if ( RmLive != -1072103419 )
        {
          v35 = RmLive;
          RmLive = TxfConvertRmStartFailureStatusCode(v6, v4, RmLive);
          if ( RmLive == -31 && (unsigned __int16)++v47 > 3u )
            break;
        }
      }
    }
    v32 = RmLive == -1073741432;
LABEL_120:
    PoolWithTag = DestinationString;
    if ( !v32 && RmLive != -1073741608 && RmLive != -31 )
      goto LABEL_123;
  }
  if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spdd_EtwWriteTransfer(3LL, v36, v37, a1);
  }
  RmLive = v35;
LABEL_123:
  _InterlockedAnd((volatile signed __int32 *)(v4 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 1280LL), 0, 0);
  if ( v46 )
  {
    if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      v41 = "Succeeded";
      if ( RmLive < 0 )
        v41 = "FAILED";
      McTemplateU0sspjd_EtwWriteTransfer(v39, v38, v40, v41, v4, v4 + 672, RmLive);
    }
    NtfsAcquireExclusiveVcb(v6, a1, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 268));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 260));
    NtfsReleaseVcbCheckDelete((_DWORD *)v6, a1);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((PVOID)v4);
    NtfsAcquireExclusiveVcb(v6, a1, 0);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 268));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 260));
    NtfsReleaseVcbCheckDelete((_DWORD *)v6, a1);
  }
  *(_DWORD *)(v6 + 12) &= ~0x10000u;
  NtfsCleanupIrpContext(v6, 0);
}
