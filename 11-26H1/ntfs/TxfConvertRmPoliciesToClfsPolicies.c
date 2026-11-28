/*
 * XREFs of TxfConvertRmPoliciesToClfsPolicies @ 0x14025C658
 * Callers:
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfUpdateTopsExceptionFilter @ 0x140054EC0 (TxfUpdateTopsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     TxfScaleLogSize @ 0x14025D038 (TxfScaleLogSize.c)
 */

__int64 __fastcall TxfConvertRmPoliciesToClfsPolicies(__int64 a1, __int64 a2, int *a3)
{
  unsigned __int32 v6; // ebx
  unsigned __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ecx
  ULONG v16; // eax
  unsigned int v17; // ecx
  ULONG v18; // eax
  ULONG v19; // eax
  unsigned int v20; // ecx
  __int16 v21; // ax
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int16 v28; // r8
  int v29; // eax
  int v30; // r8d
  int v31; // ecx
  int v32; // edx
  __int16 *v33; // r8
  CLFS_RECORD_INDEX *p_RelativeGrowthPercentage; // rdx
  CLFS_CONTAINER_ID *v35; // rcx
  CLFS_RECORD_INDEX *v36; // rax
  __int16 v38; // [rsp+94h] [rbp-A4h] BYREF
  unsigned int v39; // [rsp+98h] [rbp-A0h] BYREF
  ULONG RelativeGrowthPercentage; // [rsp+9Ch] [rbp-9Ch] BYREF
  int v41; // [rsp+A0h] [rbp-98h] BYREF
  int v42; // [rsp+A4h] [rbp-94h] BYREF
  __int64 v43[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-80h]
  int *v45; // [rsp+C0h] [rbp-78h]
  __int64 v46; // [rsp+C8h] [rbp-70h]
  int *v47; // [rsp+D0h] [rbp-68h]
  struct _CLFS_MGMT_POLICY Policy; // [rsp+D8h] [rbp-60h] BYREF

  v47 = a3;
  v43[1] = a1;
  v46 = a2;
  v45 = a3;
  v39 = 10485760;
  v43[0] = 20LL;
  v6 = TxfScaleLogSize(a2, a1, &v39, v43);
  if ( v6 )
    return v6;
  LODWORD(v7) = v39;
  v44 = v39;
  if ( (*a3 & 4) != 0 )
  {
    v7 = *((_QWORD *)a3 + 1);
    if ( v7 < 0x40000 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v8 = 2647997;
LABEL_6:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
        return v6;
      }
      return v6;
    }
    v44 = *((_QWORD *)a3 + 1);
  }
  Policy.PolicyFlags = 0;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyNewContainerSize;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = (unsigned int)v7;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != -1073741608 )
    {
      v9 = 2648026;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v9);
      goto LABEL_20;
    }
    goto LABEL_20;
  }
  v42 = -1;
  if ( (*a3 & 1) != 0 )
  {
    v15 = a3[5];
    if ( v15 < 2 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v8 = 2648047;
      goto LABEL_6;
    }
    v42 = a3[5];
  }
  else
  {
    v15 = -1;
    if ( (*a3 & 0x40) != 0 )
    {
      v42 = 0;
      v15 = 0;
    }
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyMaximumSize;
  if ( v15 == -1 )
  {
    v16 = v43[0];
  }
  else
  {
    v16 = v42;
    if ( !v15 )
      v16 = -1;
  }
  Policy.PolicyParameters.MaximumSize.Containers = v16;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != -1073741608 )
    {
      v9 = 2648107;
      goto LABEL_19;
    }
LABEL_20:
    if ( v6 == -1073741801
      || (v10 = v6 + 1073741697, (unsigned int)v10 <= 0x22) && (v11 = 0x408000001LL, _bittest64(&v11, v10)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v6 == -1072037845
           || v6 == -1073741202
           || v6 == -1073741435
           || v6 == -1073741496
           || (v12 = v6 + 1073741667, (unsigned int)v12 <= 0x23) && (v13 = 0x800000041LL, _bittest64(&v13, v12))
           || v6 + 1073741811 <= 0x15 && (v14 = 2097219, _bittest(&v14, v6 + 1073741811))
           || v6 == -2147483626
           || v6 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    return v6;
  }
  v41 = -1;
  if ( (*a3 & 2) != 0 )
  {
    v17 = a3[4];
    if ( v17 < 2 )
    {
      v6 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        return v6;
      v8 = 2648128;
      goto LABEL_6;
    }
    v41 = a3[4];
  }
  else
  {
    v17 = -1;
    if ( (*a3 & 0x80u) != 0 )
    {
      v41 = 0;
      v17 = 0;
    }
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyMinimumSize;
  v18 = 2;
  if ( v17 != -1 )
    v18 = v41;
  Policy.PolicyParameters.MaximumSize.Containers = v18;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != -1073741608 )
    {
      v9 = 2648188;
      goto LABEL_19;
    }
    goto LABEL_20;
  }
  Policy.PolicyFlags = 0;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = 0LL;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyGrowthRate;
  if ( (*a3 & 8) != 0 )
  {
    v19 = a3[6];
    Policy.PolicyParameters.MaximumSize.Containers = v19;
LABEL_79:
    RelativeGrowthPercentage = v19;
    goto LABEL_81;
  }
  if ( (*a3 & 0x10) != 0 )
  {
    Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage = a3[6];
    RelativeGrowthPercentage = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage;
    v19 = Policy.PolicyParameters.GrowthRate.RelativeGrowthPercentage | 0x80000000;
    goto LABEL_79;
  }
  Policy.PolicyParameters.MaximumSize.Containers = 2;
  RelativeGrowthPercentage = -1;
LABEL_81:
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != -1073741608 )
    {
      v9 = 2648235;
      goto LABEL_19;
    }
    goto LABEL_20;
  }
  v38 = -1;
  if ( (*a3 & 0x20) == 0 )
    goto LABEL_120;
  v20 = a3[7];
  v21 = -1;
  if ( v20 <= 0x64 )
  {
    v21 = a3[7];
    v38 = v21;
  }
  if ( v21 == -1 )
    goto LABEL_120;
  Policy.PolicyFlags = 0;
  Policy.Version = 1;
  Policy.LengthInBytes = 24;
  Policy.PolicyType = ClfsMgmtPolicyAutoShrink;
  Policy.PolicyParameters.NewContainerSuffix.NextContainerSuffix = v20;
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v6 = ClfsMgmtInstallPolicy(*(PLOG_FILE_OBJECT *)(a2 + 496), &Policy, 0x18u);
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v6 == -1072037868 )
    v6 = 0;
  if ( (v6 & 0x80000000) == 0 )
  {
LABEL_120:
    v27 = *a3;
    if ( (*a3 & 0x800) != 0 )
    {
      v39 = 0;
      LODWORD(v43[0]) = 0;
      v28 = v27;
      v29 = v27 & 0x2000;
      v30 = v28 & 0x1000;
      if ( v30 && v29 )
      {
        v6 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          return v6;
        v8 = 2648310;
        goto LABEL_6;
      }
      v31 = 0;
      v32 = 0;
      if ( v30 )
      {
        v39 = 4;
        LODWORD(v43[0]) = 8;
        v31 = 4;
        v32 = 8;
      }
      if ( v29 )
      {
        v39 = v31 | 8;
        LODWORD(v43[0]) = v32 | 4;
      }
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
      v33 = &v38;
      if ( v38 == -1 )
        v33 = 0LL;
      p_RelativeGrowthPercentage = &RelativeGrowthPercentage;
      if ( RelativeGrowthPercentage == -1 )
        p_RelativeGrowthPercentage = 0LL;
      v35 = (CLFS_CONTAINER_ID *)&v41;
      if ( v41 == -1 )
        v35 = 0LL;
      v36 = (CLFS_RECORD_INDEX *)&v42;
      if ( v42 == -1 )
        v36 = 0LL;
      TxfUpdateTopsMetadataStream(
        a1,
        *(_QWORD *)(a2 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        v36,
        v35,
        p_RelativeGrowthPercentage,
        v33,
        (_WORD *)(((unsigned __int64)v45 + 38) & -(__int64)((*a3 & 0x400) != 0)),
        &v39,
        v43);
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) |= 0x400u;
      NtfsCleanupIrpContext(a1, 0);
      v6 = 0;
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = 0;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && v6 < 0xFFFFFFED
      && v6 != -1073741802
      && v6 != -1073741807
      && v6 + 2147483643 > 1
      && v6 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v6, 0x2868E1u);
    }
    if ( v6 == -1073741801
      || (v22 = v6 + 1073741697, (unsigned int)v22 <= 0x22) && (v23 = 0x408000001LL, _bittest64(&v23, v22)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v6 == -1072037845
           || v6 == -1073741202
           || v6 == -1073741435
           || v6 == -1073741496
           || (v24 = v6 + 1073741667, (unsigned int)v24 <= 0x23) && (v25 = 0x800000041LL, _bittest64(&v25, v24))
           || v6 + 1073741811 <= 0x15 && (v26 = 2097219, _bittest(&v26, v6 + 1073741811))
           || v6 == -2147483626
           || v6 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
  }
  return v6;
}
