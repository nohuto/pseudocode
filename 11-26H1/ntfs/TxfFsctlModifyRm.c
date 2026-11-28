/*
 * XREFs of TxfFsctlModifyRm @ 0x1400FF990
 * Callers:
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     TxfWaitForEnlistmentCompletion @ 0x1400402B4 (TxfWaitForEnlistmentCompletion.c)
 *     McTemplateU0spjj_EtwWriteTransfer @ 0x140052AAC (McTemplateU0spjj_EtwWriteTransfer.c)
 *     McTemplateU0spjpjd_EtwWriteTransfer @ 0x140053A3C (McTemplateU0spjpjd_EtwWriteTransfer.c)
 *     TxfUpdateTopsExceptionFilter @ 0x140054EC0 (TxfUpdateTopsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfTryAbortTransaction @ 0x1400FD624 (TxfTryAbortTransaction.c)
 *     TxfCreateNewRMGuid @ 0x1400FDF80 (TxfCreateNewRMGuid.c)
 *     TxfTransSwitchLoggingMode @ 0x1401122D4 (TxfTransSwitchLoggingMode.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfFsctlModifyRm(ULONGLONG a1, ULONGLONG a2, unsigned int a3, int *a4)
{
  signed int NewRMGuid; // ebx
  __int64 v6; // r15
  int v7; // r12d
  int v8; // r13d
  int v9; // edx
  unsigned int v10; // r8d
  __int64 v11; // rax
  unsigned int v12; // r8d
  int v13; // eax
  int v14; // ecx
  int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // r8d
  int v19; // eax
  int v20; // ecx
  unsigned int v21; // eax
  ULONGLONG v22; // r12
  int *v23; // r12
  int v24; // edx
  int v25; // ecx
  int v26; // ecx
  int *v27; // r8
  __int16 v28; // ax
  int v29; // r12d
  int v30; // eax
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  __int64 v34; // r10
  bool v35; // r12
  int v36; // eax
  unsigned int v37; // eax
  ULONGLONG v38; // r12
  ULONGLONG v39; // rax
  ULONGLONG v40; // r13
  int v41; // eax
  int v42; // eax
  unsigned int v43; // eax
  int CompletionRoutine; // [rsp+20h] [rbp-168h]
  CLFS_LSN *plsn1; // [rsp+38h] [rbp-150h]
  bool v47; // [rsp+90h] [rbp-F8h]
  char v48[3]; // [rsp+91h] [rbp-F7h] BYREF
  signed int v49; // [rsp+94h] [rbp-F4h]
  char v50; // [rsp+98h] [rbp-F0h]
  char v51; // [rsp+99h] [rbp-EFh]
  char v52; // [rsp+9Ah] [rbp-EEh]
  char v53[5]; // [rsp+9Bh] [rbp-EDh] BYREF
  int *v54; // [rsp+A0h] [rbp-E8h]
  int v55; // [rsp+A8h] [rbp-E0h] BYREF
  int v56; // [rsp+ACh] [rbp-DCh] BYREF
  __int16 v57; // [rsp+B0h] [rbp-D8h] BYREF
  int v58; // [rsp+B4h] [rbp-D4h] BYREF
  int v59; // [rsp+B8h] [rbp-D0h]
  int *v60; // [rsp+C0h] [rbp-C8h]
  ULONGLONG NewSizeInContainers; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v62; // [rsp+D0h] [rbp-B8h] BYREF
  int v63[2]; // [rsp+D8h] [rbp-B0h] BYREF
  _QWORD v64[2]; // [rsp+E0h] [rbp-A8h] BYREF
  _DWORD *v65; // [rsp+F0h] [rbp-98h]
  __int64 v66; // [rsp+F8h] [rbp-90h]
  ULONGLONG v67; // [rsp+100h] [rbp-88h] BYREF
  __int64 v68; // [rsp+108h] [rbp-80h]
  int v69; // [rsp+110h] [rbp-78h]
  int v70; // [rsp+114h] [rbp-74h]
  ULONGLONG ResultingSizeInContainers; // [rsp+118h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+120h] [rbp-68h] BYREF
  __int128 v73; // [rsp+138h] [rbp-50h] BYREF

  v54 = a4;
  *(_QWORD *)v63 = a2;
  v65 = a4;
  v64[1] = a1;
  NewSizeInContainers = a1;
  ResultingSizeInContainers = a2;
  v60 = a4;
  memset(&Policy, 0, sizeof(Policy));
  NewRMGuid = 0;
  v49 = 0;
  v67 = 0LL;
  v64[0] = 0LL;
  v6 = *(_QWORD *)(a2 + 320);
  v66 = v6;
  v68 = v6;
  v48 = 0;
  v50 = 0;
  v47 = 0;
  v52 = 0;
  v51 = 0;
  v7 = 0;
  LODWORD(v62) = 0;
  v8 = 0;
  v58 = 0;
  if ( !a4 || a3 < 0x28 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v10 = 2687828;
      goto LABEL_236;
    }
    return (unsigned int)-1073741811;
  }
  v9 = *a4;
  if ( (*a4 & 0xFFFC0200) != 0 || !v9 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v10 = 2687838;
      goto LABEL_236;
    }
    return (unsigned int)-1073741811;
  }
  if ( (v9 & 0x84) == 0x84
    || (*a4 & 0x108) == 0x108
    || (*a4 & 0x30) == 48
    || (*a4 & 0xC00) == 3072
    || (v9 & 0x4000) != 0 && (v9 & 0x8000) != 0
    || (v9 & 0x10000) != 0 && (v9 & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v10 = 2687863;
      goto LABEL_236;
    }
    return (unsigned int)-1073741811;
  }
  if ( ((v9 & 0x4000) != 0 || (v9 & 0x8000) != 0) && v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v10 = 2687874;
LABEL_236:
      NewRMGuid = -1073741811;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
      return (unsigned int)NewRMGuid;
    }
    return (unsigned int)-1073741811;
  }
  if ( (v9 & 0x10000) != 0 || (*a4 & 0x20000) != 0 )
  {
    v11 = *(_QWORD *)(v6 + 16);
    if ( v6 == *(_QWORD *)(v11 + 6248) && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 248) + 16LL) + 48LL) & 0x100) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2687887;
        goto LABEL_236;
      }
      return (unsigned int)-1073741811;
    }
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 912LL), 1u);
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 4, 4) != 2 )
  {
    if ( (*v54 & 0xFFFF3FFF) != 0 )
    {
      NewRMGuid = -1072103419;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_28:
        v49 = NewRMGuid;
LABEL_218:
        v35 = v47;
        goto LABEL_219;
      }
      v12 = 2687910;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v12);
      goto LABEL_28;
    }
    v51 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v63 + 96LL) + 4LL) & 0x2000000) != 0 )
  {
    NewRMGuid = -1073741662;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v12 = 2687928;
    goto LABEL_27;
  }
  v13 = *v54;
  v14 = 0;
  if ( (*v54 & 0x4000) != 0 )
    v14 = 0x200000;
  v56 = v14;
  v69 = v14;
  v15 = 0;
  if ( (v13 & 0x8000) != 0 )
    v15 = 0x200000;
  v55 = v15;
  v70 = v15;
  if ( (v13 & 0x10000) != 0 )
  {
    v7 = 4;
    LODWORD(v62) = 4;
    v8 = 8;
    v58 = 8;
  }
  if ( (v13 & 0x20000) != 0 )
  {
    v7 |= 8u;
    LODWORD(v62) = v7;
    v58 = v8 | 4;
  }
  if ( v14 || v15 )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v63, 0LL, 0);
    TxfUpdateTxfDataAttributeMembers(a1, v63[0], CompletionRoutine, v56, v55, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v51 || !v7 && !v58 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      v49 = 0;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
  }
  if ( v51 )
    goto LABEL_218;
  if ( v7 || v58 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 288), 0);
    TxfUpdateTopsMetadataStream(a1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, (__int64)&v62, (__int64)&v58);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NewRMGuid = 0;
    v49 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
  }
  if ( (*v54 & 2) != 0 )
  {
    v73 = *(_OWORD *)(v6 + 672);
    NewRMGuid = TxfCreateNewRMGuid(a1, v6);
    v49 = NewRMGuid;
    if ( NewRMGuid < 0 )
      goto LABEL_218;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjj_EtwWriteTransfer(
        v16,
        (const EVENT_DESCRIPTOR *)&txfctrl_c1120,
        "TxfFsctlModifyRm",
        v6,
        &v73,
        v6 + 672);
    }
  }
  if ( (*v54 & 4) != 0 )
  {
    v17 = v60[1];
    if ( v17 < 2 )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_28;
      v12 = 2688119;
      goto LABEL_27;
    }
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v17;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v49 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)NewRMGuid >= 0xFFFFFFED
        || NewRMGuid == -1073741802
        || NewRMGuid == -1073741807
        || (unsigned int)(NewRMGuid + 2147483643) <= 1
        || NewRMGuid == -1073741608 )
      {
        goto LABEL_218;
      }
      v18 = 2688145;
      goto LABEL_70;
    }
  }
  if ( (*v54 & 0x80u) != 0 )
  {
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v49 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)NewRMGuid >= 0xFFFFFFED
        || NewRMGuid == -1073741802
        || NewRMGuid == -1073741807
        || (unsigned int)(NewRMGuid + 2147483643) <= 1
        || NewRMGuid == -1073741608 )
      {
        goto LABEL_218;
      }
      v18 = 2688174;
      goto LABEL_70;
    }
  }
  if ( (*v54 & 8) != 0 )
  {
    Policy.PolicyFlags = 0;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
    Policy.PolicyParameters.MaximumSize.Containers = v60[2];
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v49 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)NewRMGuid >= 0xFFFFFFED
        || NewRMGuid == -1073741802
        || NewRMGuid == -1073741807
        || (unsigned int)(NewRMGuid + 2147483643) <= 1
        || NewRMGuid == -1073741608 )
      {
        goto LABEL_218;
      }
      v18 = 2688207;
      goto LABEL_70;
    }
  }
  if ( (*v54 & 0x100) != 0 )
  {
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v49 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)NewRMGuid >= 0xFFFFFFED
        || NewRMGuid == -1073741802
        || NewRMGuid == -1073741807
        || (unsigned int)(NewRMGuid + 2147483643) <= 1
        || NewRMGuid == -1073741608 )
      {
        goto LABEL_218;
      }
      v18 = 2688236;
      goto LABEL_70;
    }
  }
  v19 = *v54 & 0x20;
  v20 = *v54 & 0x10;
  if ( v20 || v19 )
  {
    Policy.PolicyFlags = 0;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
    if ( v20 )
    {
      Policy.PolicyParameters.MaximumSize.Containers = v60[4];
    }
    else if ( v19 )
    {
      Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = v60[4];
    }
    Policy.PolicyFlags |= 1u;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v49 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NewRMGuid < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)NewRMGuid >= 0xFFFFFFED
        || NewRMGuid == -1073741802
        || NewRMGuid == -1073741807
        || (unsigned int)(NewRMGuid + 2147483643) <= 1
        || NewRMGuid == -1073741608 )
      {
        goto LABEL_218;
      }
      v18 = 2688275;
      goto LABEL_70;
    }
  }
  if ( (*v54 & 0x40) != 0 )
  {
    v21 = v60[5];
    if ( v21 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v21;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(NewSizeInContainers + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v68 + 496), &Policy, 0x18u);
      v49 = NewRMGuid;
      *(_DWORD *)(NewSizeInContainers + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)NewRMGuid >= 0xFFFFFFED
          || NewRMGuid == -1073741802
          || NewRMGuid == -1073741807
          || (unsigned int)(NewRMGuid + 2147483643) <= 1
          || NewRMGuid == -1073741608 )
        {
          goto LABEL_218;
        }
        v18 = 2688306;
        goto LABEL_70;
      }
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      v22 = NewSizeInContainers;
      *(_DWORD *)(NewSizeInContainers + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v68 + 496), ClfsMgmtPolicyAutoShrink);
      v49 = NewRMGuid;
      *(_DWORD *)(v22 + 4) &= ~0x200u;
      if ( NewRMGuid < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)NewRMGuid >= 0xFFFFFFED
          || NewRMGuid == -1073741802
          || NewRMGuid == -1073741807
          || (unsigned int)(NewRMGuid + 2147483643) <= 1
          || NewRMGuid == -1073741608 )
        {
          goto LABEL_218;
        }
        v18 = 2688325;
LABEL_70:
        NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v18);
        goto LABEL_218;
      }
    }
  }
  v23 = v54;
  v24 = *v54;
  v25 = *v54 & 0x800;
  if ( (*v54 & 0x400) != 0 || v25 )
  {
    NewSizeInContainers = 0LL;
    ResultingSizeInContainers = 0LL;
    NewSizeInContainers = (unsigned int)v60[3];
    if ( (v24 & 0x1000) != 0 && v25 )
      NewSizeInContainers = 0LL;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtSetLogFileSizeAsClient(
                  *(PLOG_FILE_OBJECT *)(v6 + 496),
                  *(PCLFS_MGMT_CLIENT *)(v6 + 560),
                  &NewSizeInContainers,
                  &ResultingSizeInContainers,
                  0LL,
                  0LL);
    v49 = NewRMGuid;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( NtfsStatusDebugFlags
      && NewRMGuid != 294
      && NewRMGuid
      && (unsigned int)(NewRMGuid - 298) > 1
      && (unsigned int)NewRMGuid < 0xFFFFFFED
      && NewRMGuid != -1073741608
      && NewRMGuid != -1073741802
      && NewRMGuid != -1073741807
      && (unsigned int)(NewRMGuid + 2147483643) > 1
      && NewRMGuid != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, 0x290565u);
    }
  }
  v26 = *v23;
  if ( (*v23 & 1) != 0 )
  {
    if ( v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_28;
      v12 = 2688370;
      goto LABEL_27;
    }
    v27 = v60;
    v28 = *((_WORD *)v60 + 16);
    if ( v28 != 1 && v28 != 2 )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_28;
      v12 = 2688377;
      goto LABEL_27;
    }
  }
  else
  {
    v27 = v60;
  }
  if ( (v26 & 0x2000) != 0 )
  {
    v29 = 0;
    v59 = 0;
    v56 = 0;
    v55 = 0;
    v63[0] = 0;
    v57 = 0;
    if ( (v26 & 0x84) != 0 )
    {
      v29 = 4;
      v59 = 4;
      v30 = v27[1];
      v56 = v30;
      if ( (v26 & 0x80u) != 0 )
        v30 = 0;
      v56 = v30;
    }
    v31 = *v54;
    if ( (*v54 & 0x108) != 0 )
    {
      v29 |= 8u;
      v59 = v29;
      v32 = v27[2];
      v55 = v32;
      if ( (v31 & 0x100) != 0 )
        v32 = 0;
      v55 = v32;
    }
    if ( (v31 & 0x30) != 0 )
    {
      v29 |= 0x10u;
      v59 = v29;
      v33 = v27[4];
      v63[0] = v33;
      if ( (v31 & 0x20) != 0 )
        v63[0] = v33 | 0x80000000;
    }
    if ( (v31 & 0x40) != 0 && (unsigned int)v27[5] <= 0x64 )
    {
      v29 |= 0x40u;
      v59 = v29;
      v57 = *((_WORD *)v27 + 10);
    }
    if ( NewRMGuid == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v6 + 288), 0);
    if ( (*v54 & 1) != 0 )
      v34 = (__int64)(v60 + 8);
    else
      v34 = 0LL;
    TxfUpdateTopsMetadataStream(
      a1,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (unsigned __int64)&v56 & -(__int64)((v29 & 4) != 0),
      (unsigned __int64)&v55 & -(__int64)((v29 & 8) != 0),
      (unsigned __int64)v63 & -(__int64)((v29 & 0x10) != 0),
      (unsigned __int64)&v57 & -(__int64)((v29 & 0x40) != 0),
      v34,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NewRMGuid = 0;
    v49 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
    v23 = v54;
  }
  if ( (*v23 & 1) == 0 )
    goto LABEL_218;
  v35 = *((_WORD *)v60 + 16) == 2;
  v47 = v35;
  if ( *((_WORD *)v60 + 16) == 2 )
  {
    if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) && (*(_DWORD *)(v6 + 128) & 0x10) != 0 )
      goto LABEL_183;
    if ( *((_WORD *)v60 + 16) == 2 )
      goto LABEL_184;
  }
  if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) && (*(_DWORD *)(v6 + 128) & 0x10) != 0 )
  {
LABEL_184:
    v36 = *(_DWORD *)(v68 + 128);
    if ( *((_WORD *)v60 + 16) == 2 )
      v37 = v36 | 0x10;
    else
      v37 = v36 & 0xFFFFFFEF;
    *(_DWORD *)(v68 + 128) = v37;
    v52 = 1;
    v38 = v67;
    while ( 1 )
    {
      if ( !v48 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 160), 1u);
        v48 = 1;
      }
      if ( v38 )
      {
        if ( v50 )
        {
          v64[0] = v38;
          v50 = 0;
        }
        v39 = *(_QWORD *)(v38 + 104);
        v38 = v39;
        v67 = v39;
        v40 = v39;
        v65 = (_DWORD *)v39;
        NewSizeInContainers = v39;
      }
      else
      {
        v38 = *(_QWORD *)(v6 + 152);
        v67 = v38;
        v39 = v38;
        v40 = v38;
        v65 = (_DWORD *)v38;
        NewSizeInContainers = v38;
      }
      if ( !v39 )
        goto LABEL_218;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v40 + 24) + 80LL), 1u);
      ++v65[1];
      v50 = 1;
      if ( (*(_DWORD *)(NewSizeInContainers + 16) & 0x20000) == 0
        || (v53 = 1, TxfWaitForEnlistmentCompletion(0LL, v38, &v53, v6 + 144, &v48), v53) )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v40 + 24) + 80LL));
      }
      if ( v48 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 160));
        v48 = 0;
      }
      if ( v64[0] )
        TxfDereferenceTransaction(v64, 0LL);
      if ( *(_QWORD *)(v38 + 232) )
      {
        v41 = TxfTransSwitchLoggingMode(v38, v47);
        v49 = v41;
        if ( (unsigned int)(v41 + 1072103403) > 1 && v41 != -1073741431 && v41 < 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
          {
            LODWORD(plsn1) = v41;
            McTemplateU0spjpjd_EtwWriteTransfer(
              v6 + 672,
              (const EVENT_DESCRIPTOR *)&txfctrl_c1700,
              "TxfFsctlModifyRm",
              v6,
              v6 + 672,
              v38,
              v38 + 256,
              plsn1);
          }
          NewRMGuid = TxfTryAbortTransaction(a1, v6, (_QWORD *)v38, 0, 0);
          v49 = NewRMGuid;
          if ( NewRMGuid < 0 )
          {
            if ( (*(_DWORD *)(v38 + 16) & 1) != 0 )
            {
              NewRMGuid = -1073741670;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_28;
              v12 = 2688702;
              goto LABEL_27;
            }
            NewRMGuid = TxfTryAbortTransaction(a1, v6, (_QWORD *)v38, 0, 0);
            v49 = NewRMGuid;
          }
          if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
            goto LABEL_218;
        }
        NewRMGuid = 0;
        v49 = 0;
      }
    }
  }
LABEL_183:
  NewRMGuid = 0;
  v49 = 0;
LABEL_219:
  if ( v48 )
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 160));
  if ( v64[0] )
    TxfDereferenceTransaction(v64, 0LL);
  if ( v50 )
    TxfDereferenceTransaction(&v67, 0LL);
  if ( v52 && NewRMGuid < 0 )
  {
    v42 = *(_DWORD *)(v68 + 128);
    if ( v35 )
      v43 = v42 & 0xFFFFFFEF;
    else
      v43 = v42 | 0x10;
    *(_DWORD *)(v68 + 128) = v43;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 912LL));
  return (unsigned int)NewRMGuid;
}
