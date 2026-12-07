/*
 * XREFs of TxfFsctlModifyRm
 * Callers:
 *     TxfFsctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0spjj_EtwWriteTransfer
 *     McTemplateU0spjpjd_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateNewRMGuid
 *     TxfDereferenceTransaction
 *     TxfTransSwitchLoggingMode
 *     TxfTryAbortTransaction
 *     TxfUpdateTopsExceptionFilter
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWaitForEnlistmentCompletion
 */

__int64 __fastcall TxfFsctlModifyRm(__int64 a1, ULONGLONG a2, unsigned int a3, int *a4)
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
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // r8d
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // eax
  ULONGLONG v24; // r12
  int *v25; // r12
  int v26; // edx
  int v27; // ecx
  int v28; // ecx
  int *v29; // r8
  __int16 v30; // ax
  int v31; // r12d
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // eax
  _WORD *v36; // r10
  bool v37; // r12
  int v38; // eax
  unsigned int v39; // eax
  __int64 v40; // r12
  ULONGLONG v41; // rax
  ULONGLONG v42; // r13
  int v43; // eax
  int v44; // eax
  unsigned int v45; // eax
  int CompletionRoutine; // [rsp+20h] [rbp-168h]
  CLFS_LSN *plsn1; // [rsp+38h] [rbp-150h]
  bool v49; // [rsp+90h] [rbp-F8h]
  char v50[3]; // [rsp+91h] [rbp-F7h] BYREF
  signed int v51; // [rsp+94h] [rbp-F4h]
  char v52; // [rsp+98h] [rbp-F0h]
  char v53; // [rsp+99h] [rbp-EFh]
  char v54; // [rsp+9Ah] [rbp-EEh]
  char v55[5]; // [rsp+9Bh] [rbp-EDh] BYREF
  int *v56; // [rsp+A0h] [rbp-E8h]
  int v57; // [rsp+A8h] [rbp-E0h] BYREF
  int v58; // [rsp+ACh] [rbp-DCh] BYREF
  __int16 v59; // [rsp+B0h] [rbp-D8h] BYREF
  int v60; // [rsp+B4h] [rbp-D4h] BYREF
  int v61; // [rsp+B8h] [rbp-D0h]
  int *v62; // [rsp+C0h] [rbp-C8h]
  ULONGLONG NewSizeInContainers; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v64; // [rsp+D0h] [rbp-B8h] BYREF
  int v65[2]; // [rsp+D8h] [rbp-B0h] BYREF
  __int64 v66[2]; // [rsp+E0h] [rbp-A8h] BYREF
  _DWORD *v67; // [rsp+F0h] [rbp-98h]
  __int64 v68; // [rsp+F8h] [rbp-90h]
  __int64 v69; // [rsp+100h] [rbp-88h] BYREF
  __int64 v70; // [rsp+108h] [rbp-80h]
  int v71; // [rsp+110h] [rbp-78h]
  int v72; // [rsp+114h] [rbp-74h]
  ULONGLONG ResultingSizeInContainers; // [rsp+118h] [rbp-70h] BYREF
  _CLFS_MGMT_POLICY Policy; // [rsp+120h] [rbp-68h] BYREF
  __int128 v75; // [rsp+138h] [rbp-50h] BYREF

  v56 = a4;
  *(_QWORD *)v65 = a2;
  v67 = a4;
  v66[1] = a1;
  NewSizeInContainers = a1;
  ResultingSizeInContainers = a2;
  v62 = a4;
  memset(&Policy, 0, sizeof(Policy));
  NewRMGuid = 0;
  v51 = 0;
  v69 = 0LL;
  v66[0] = 0LL;
  v6 = *(_QWORD *)(a2 + 320);
  v68 = v6;
  v70 = v6;
  v50 = 0;
  v52 = 0;
  v49 = 0;
  v54 = 0;
  v53 = 0;
  v7 = 0;
  LODWORD(v64) = 0;
  v8 = 0;
  v60 = 0;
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
    if ( (*v56 & 0xFFFF3FFF) != 0 )
    {
      NewRMGuid = -1072103419;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_28:
        v51 = NewRMGuid;
LABEL_218:
        v37 = v49;
        goto LABEL_219;
      }
      v12 = 2687910;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v12);
      goto LABEL_28;
    }
    v53 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v65 + 96LL) + 4LL) & 0x2000000) != 0 )
  {
    NewRMGuid = -1073741662;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_28;
    }
    v12 = 2687928;
    goto LABEL_27;
  }
  v13 = *v56;
  v14 = 0;
  if ( (*v56 & 0x4000) != 0 )
  {
    v14 = 0x200000;
  }
  v58 = v14;
  v71 = v14;
  v15 = 0;
  if ( (v13 & 0x8000) != 0 )
  {
    v15 = 0x200000;
  }
  v57 = v15;
  v72 = v15;
  if ( (v13 & 0x10000) != 0 )
  {
    v7 = 4;
    LODWORD(v64) = 4;
    v8 = 8;
    v60 = 8;
  }
  if ( (v13 & 0x20000) != 0 )
  {
    v7 |= 8u;
    LODWORD(v64) = v7;
    v60 = v8 | 4;
  }
  if ( v14 || v15 )
  {
    NtfsAcquireExclusiveFcb(a1, *(__int64 *)v65, 0LL, 0);
    TxfUpdateTxfDataAttributeMembers(
      (_DWORD *)a1,
      *(LARGE_INTEGER **)v65,
      v16,
      v17,
      CompletionRoutine,
      v58,
      v57,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v53 || !v7 && !v60 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      NewRMGuid = 0;
      v51 = 0;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
  }
  if ( v53 )
  {
    goto LABEL_218;
  }
  if ( v7 || v60 )
  {
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v6 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (_DWORD *)a1,
      *(_QWORD *)(v6 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      &v64,
      &v60);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NewRMGuid = 0;
    v51 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
  }
  if ( (*v56 & 2) != 0 )
  {
    v75 = *(_OWORD *)(v6 + 672);
    NewRMGuid = TxfCreateNewRMGuid(a1, v6);
    v51 = NewRMGuid;
    if ( NewRMGuid < 0 )
    {
      goto LABEL_218;
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjj_EtwWriteTransfer(
        v18,
        (const EVENT_DESCRIPTOR *)&txfctrl_c1120,
        "TxfFsctlModifyRm",
        v6,
        &v75,
        v6 + 672);
    }
  }
  if ( (*v56 & 4) != 0 )
  {
    v19 = v62[1];
    if ( v19 < 2 )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_28;
      }
      v12 = 2688119;
      goto LABEL_27;
    }
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v19;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v51 = NewRMGuid;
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
      v20 = 2688145;
      goto LABEL_70;
    }
  }
  if ( (*v56 & 0x80u) != 0 )
  {
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v51 = NewRMGuid;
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
      v20 = 2688174;
      goto LABEL_70;
    }
  }
  if ( (*v56 & 8) != 0 )
  {
    Policy.PolicyFlags = 0;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
    Policy.PolicyParameters.MaximumSize.Containers = v62[2];
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v51 = NewRMGuid;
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
      v20 = 2688207;
      goto LABEL_70;
    }
  }
  if ( (*v56 & 0x100) != 0 )
  {
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0xFFFFFFFFLL;
    Policy.PolicyFlags = 1;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v51 = NewRMGuid;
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
      v20 = 2688236;
      goto LABEL_70;
    }
  }
  v21 = *v56 & 0x20;
  v22 = *v56 & 0x10;
  if ( v22 || v21 )
  {
    Policy.PolicyFlags = 0;
    Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
    Policy.Version = 1;
    Policy.LengthInBytes = 24;
    Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
    if ( v22 )
    {
      Policy.PolicyParameters.MaximumSize.Containers = v62[4];
    }
    else if ( v21 )
    {
      Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = v62[4];
    }
    Policy.PolicyFlags |= 1u;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v6 + 496), &Policy, 0x18u);
    v51 = NewRMGuid;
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
      v20 = 2688275;
      goto LABEL_70;
    }
  }
  if ( (*v56 & 0x40) != 0 )
  {
    v23 = v62[5];
    if ( v23 )
    {
      Policy.Version = 1;
      Policy.LengthInBytes = 24;
      Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
      Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v23;
      Policy.PolicyFlags = 1;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(NewSizeInContainers + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(v70 + 496), &Policy, 0x18u);
      v51 = NewRMGuid;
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
        v20 = 2688306;
        goto LABEL_70;
      }
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      v24 = NewSizeInContainers;
      *(_DWORD *)(NewSizeInContainers + 4) |= 0x200u;
      NewRMGuid = ClfsMgmtRemovePolicy(*(PLOG_FILE_OBJECT *)(v70 + 496), ClfsMgmtPolicyAutoShrink);
      v51 = NewRMGuid;
      *(_DWORD *)(v24 + 4) &= ~0x200u;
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
        v20 = 2688325;
LABEL_70:
        NtfsStatusTraceAndDebugInternal(0LL, NewRMGuid, v20);
        goto LABEL_218;
      }
    }
  }
  v25 = v56;
  v26 = *v56;
  v27 = *v56 & 0x800;
  if ( (*v56 & 0x400) != 0 || v27 )
  {
    NewSizeInContainers = 0LL;
    ResultingSizeInContainers = 0LL;
    NewSizeInContainers = (unsigned int)v62[3];
    if ( (v26 & 0x1000) != 0 && v27 )
    {
      NewSizeInContainers = 0LL;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    NewRMGuid = ClfsMgmtSetLogFileSizeAsClient(
                  *(PLOG_FILE_OBJECT *)(v6 + 496),
                  *(PCLFS_MGMT_CLIENT *)(v6 + 560),
                  &NewSizeInContainers,
                  &ResultingSizeInContainers,
                  0LL,
                  0LL);
    v51 = NewRMGuid;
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
  v28 = *v25;
  if ( (*v25 & 1) != 0 )
  {
    if ( v6 == *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_28;
      }
      v12 = 2688370;
      goto LABEL_27;
    }
    v29 = v62;
    v30 = *((_WORD *)v62 + 16);
    if ( v30 != 1 && v30 != 2 )
    {
      NewRMGuid = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_28;
      }
      v12 = 2688377;
      goto LABEL_27;
    }
  }
  else
  {
    v29 = v62;
  }
  if ( (v28 & 0x2000) != 0 )
  {
    v31 = 0;
    v61 = 0;
    v58 = 0;
    v57 = 0;
    v65[0] = 0;
    v59 = 0;
    if ( (v28 & 0x84) != 0 )
    {
      v31 = 4;
      v61 = 4;
      v32 = v29[1];
      v58 = v32;
      if ( (v28 & 0x80u) != 0 )
      {
        v32 = 0;
      }
      v58 = v32;
    }
    v33 = *v56;
    if ( (*v56 & 0x108) != 0 )
    {
      v31 |= 8u;
      v61 = v31;
      v34 = v29[2];
      v57 = v34;
      if ( (v33 & 0x100) != 0 )
      {
        v34 = 0;
      }
      v57 = v34;
    }
    if ( (v33 & 0x30) != 0 )
    {
      v31 |= 0x10u;
      v61 = v31;
      v35 = v29[4];
      v65[0] = v35;
      if ( (v33 & 0x20) != 0 )
      {
        v65[0] = v35 | 0x80000000;
      }
    }
    if ( (v33 & 0x40) != 0 && (unsigned int)v29[5] <= 0x64 )
    {
      v31 |= 0x40u;
      v61 = v31;
      v59 = *((_WORD *)v29 + 10);
    }
    if ( NewRMGuid == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(a1);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v6 + 288), 0);
    if ( (*v56 & 1) != 0 )
    {
      v36 = v62 + 8;
    }
    else
    {
      v36 = 0LL;
    }
    TxfUpdateTopsMetadataStream(
      (_DWORD *)a1,
      *(_QWORD *)(v6 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (_DWORD *)((unsigned __int64)&v58 & -(__int64)((v31 & 4) != 0)),
      (_DWORD *)((unsigned __int64)&v57 & -(__int64)((v31 & 8) != 0)),
      (_DWORD *)((unsigned __int64)v65 & -(__int64)((v31 & 0x10) != 0)),
      (_WORD *)((unsigned __int64)&v59 & -(__int64)((v31 & 0x40) != 0)),
      v36,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) |= 0x400u;
    NtfsCleanupIrpContext(a1, 0);
    NewRMGuid = 0;
    v51 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
    v25 = v56;
  }
  if ( (*v25 & 1) == 0 )
  {
    goto LABEL_218;
  }
  v37 = *((_WORD *)v62 + 16) == 2;
  v49 = v37;
  if ( *((_WORD *)v62 + 16) == 2 )
  {
    if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) && (*(_DWORD *)(v6 + 128) & 0x10) != 0 )
    {
      goto LABEL_183;
    }
    if ( *((_WORD *)v62 + 16) == 2 )
    {
      goto LABEL_184;
    }
  }
  if ( v6 != *(_QWORD *)(*(_QWORD *)(v6 + 16) + 6248LL) && (*(_DWORD *)(v6 + 128) & 0x10) != 0 )
  {
LABEL_184:
    v38 = *(_DWORD *)(v70 + 128);
    if ( *((_WORD *)v62 + 16) == 2 )
    {
      v39 = v38 | 0x10;
    }
    else
    {
      v39 = v38 & 0xFFFFFFEF;
    }
    *(_DWORD *)(v70 + 128) = v39;
    v54 = 1;
    v40 = v69;
    while ( 1 )
    {
      if ( !v50 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 160), 1u);
        v50 = 1;
      }
      if ( v40 )
      {
        if ( v52 )
        {
          v66[0] = v40;
          v52 = 0;
        }
        v41 = *(_QWORD *)(v40 + 104);
        v40 = v41;
        v69 = v41;
        v42 = v41;
        v67 = (_DWORD *)v41;
        NewSizeInContainers = v41;
      }
      else
      {
        v40 = *(_QWORD *)(v6 + 152);
        v69 = v40;
        v41 = v40;
        v42 = v40;
        v67 = (_DWORD *)v40;
        NewSizeInContainers = v40;
      }
      if ( !v41 )
      {
        goto LABEL_218;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v42 + 24) + 80LL), 1u);
      ++v67[1];
      v52 = 1;
      if ( (*(_DWORD *)(NewSizeInContainers + 16) & 0x20000) == 0
        || (v55 = 1, TxfWaitForEnlistmentCompletion(0LL, v40, &v55, v6 + 144, &v50), v55) )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v42 + 24) + 80LL));
      }
      if ( v50 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v6 + 160));
        v50 = 0;
      }
      if ( v66[0] )
      {
        TxfDereferenceTransaction(v66, 0);
      }
      if ( *(_QWORD *)(v40 + 232) )
      {
        v43 = TxfTransSwitchLoggingMode(v40, v49);
        v51 = v43;
        if ( (unsigned int)(v43 + 1072103403) > 1 && v43 != -1073741431 && v43 < 0 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000000) != 0 )
          {
            LODWORD(plsn1) = v43;
            McTemplateU0spjpjd_EtwWriteTransfer(
              v6 + 672,
              (const EVENT_DESCRIPTOR *)&txfctrl_c1700,
              "TxfFsctlModifyRm",
              v6,
              v6 + 672,
              v40,
              v40 + 256,
              plsn1);
          }
          NewRMGuid = TxfTryAbortTransaction(a1, v6, v40, 0, 0);
          v51 = NewRMGuid;
          if ( NewRMGuid < 0 )
          {
            if ( (*(_DWORD *)(v40 + 16) & 1) != 0 )
            {
              NewRMGuid = -1073741670;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_28;
              }
              v12 = 2688702;
              goto LABEL_27;
            }
            NewRMGuid = TxfTryAbortTransaction(a1, v6, v40, 0, 0);
            v51 = NewRMGuid;
          }
          if ( (unsigned int)(NewRMGuid + 1072103403) > 1 )
          {
            goto LABEL_218;
          }
        }
        NewRMGuid = 0;
        v51 = 0;
      }
    }
  }
LABEL_183:
  NewRMGuid = 0;
  v51 = 0;
LABEL_219:
  if ( v50 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 160));
  }
  if ( v66[0] )
  {
    TxfDereferenceTransaction(v66, 0);
  }
  if ( v52 )
  {
    TxfDereferenceTransaction(&v69, 0);
  }
  if ( v54 && NewRMGuid < 0 )
  {
    v44 = *(_DWORD *)(v70 + 128);
    if ( v37 )
    {
      v45 = v44 & 0xFFFFFFEF;
    }
    else
    {
      v45 = v44 | 0x10;
    }
    *(_DWORD *)(v70 + 128) = v45;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 912LL));
  return (unsigned int)NewRMGuid;
}
