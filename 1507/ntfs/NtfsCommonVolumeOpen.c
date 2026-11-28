/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C00F0C6C
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C003BB34 (NtfsPrivilegeCheck.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C003F510 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAccessCheck @ 0x1C00A89A0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00AA000 (NtfsOpenAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPingVolume @ 0x1C00F2788 (NtfsPingVolume.c)
 *     TxfGetTransactionFromFileObject @ 0x1C00F27E0 (TxfGetTransactionFromFileObject.c)
 *     NtfsCanAdministerVolume @ 0x1C00F2818 (NtfsCanAdministerVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     TxfParkRequest @ 0x1C012CA1C (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C018FBB0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // r13
  PFILE_OBJECT v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  NTSTATUS LogFileInformation; // edi
  __int64 v11; // rcx
  PFILE_OBJECT v12; // r13
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // r8
  __int64 v16; // rcx
  int v17; // r12d
  __int64 v18; // rax
  __int64 v19; // rax
  FILE_OBJECT *v20; // rcx
  NTSTATUS v21; // eax
  int v22; // eax
  bool v23; // dl
  _QWORD *v24; // rdx
  __int64 v25; // r8
  NTSTATUS v26; // eax
  int v27; // eax
  bool v28; // zf
  KPROCESSOR_MODE v29; // al
  __int64 v30; // rcx
  __int64 v32; // [rsp+28h] [rbp-190h]
  char v33; // [rsp+80h] [rbp-138h]
  char v34; // [rsp+82h] [rbp-136h]
  char v35; // [rsp+83h] [rbp-135h]
  NTSTATUS v36; // [rsp+84h] [rbp-134h]
  char v37; // [rsp+88h] [rbp-130h]
  bool v38; // [rsp+89h] [rbp-12Fh]
  char v39; // [rsp+8Ah] [rbp-12Eh]
  BOOLEAN MemoryAllocated; // [rsp+8Bh] [rbp-12Dh] BYREF
  char v41; // [rsp+8Ch] [rbp-12Ch]
  char v42; // [rsp+8Dh] [rbp-12Bh]
  __int64 v43; // [rsp+90h] [rbp-128h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-120h]
  __int64 v45; // [rsp+A0h] [rbp-118h] BYREF
  int v46; // [rsp+A8h] [rbp-110h]
  __int64 v47; // [rsp+B0h] [rbp-108h]
  _QWORD *v48; // [rsp+B8h] [rbp-100h]
  __int64 v49; // [rsp+C0h] [rbp-F8h]
  ULONG pcbInfoBuffer[2]; // [rsp+C8h] [rbp-F0h] BYREF
  _DWORD *v51; // [rsp+D0h] [rbp-E8h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D8h] [rbp-E0h] BYREF
  int v53; // [rsp+E0h] [rbp-D8h] BYREF
  PFILE_OBJECT v54; // [rsp+E8h] [rbp-D0h]
  __int64 v55; // [rsp+F0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+100h] [rbp-B8h] BYREF

  v47 = a2;
  v49 = a1;
  v3 = 0;
  v43 = 0LL;
  v48 = 0LL;
  v45 = 0LL;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v41 = 0;
  v37 = 0;
  v38 = 0;
  v42 = 0;
  v39 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(PFILE_OBJECT *)(v4 + 48);
  FileObject = v5;
  v54 = v5;
  if ( ((*(unsigned __int8 *)(v4 + 19) - 1) & 0xFFFFFFFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 659827);
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 659837;
    goto LABEL_31;
  }
  if ( TxfGetTransactionFromFileObject(v5, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 659854;
    goto LABEL_31;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v6 + 6500) & 2) != 0 )
  {
    v7 = *(_QWORD *)(v6 + 6312);
    if ( v7 )
    {
      if ( (*(_DWORD *)(v7 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 396) & 0x100000) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v7 + 24) + 1280LL, 0LL);
    }
  }
  v43 = *(_QWORD *)(a1 + 64);
  if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v6, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v6 + 6696), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent(v5, 3u);
    v37 = 1;
    if ( (*(_DWORD *)(v6 + 6500) & 2) != 0 )
    {
      v16 = *(_QWORD *)(v6 + 6312);
      if ( v16 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 24) + 912LL), 1u);
        v35 = 1;
      }
    }
    LOBYTE(v15) = 1;
    NtfsAcquireExclusiveVcb(a1, v6, v15);
    *(_BYTE *)(v6 + 5569) = 1;
    v39 = 1;
  }
  v33 = 1;
  v51 = (_DWORD *)(v6 + 4);
  if ( (*(_DWORD *)(v6 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_34;
    v13 = 659935;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v13);
    goto LABEL_34;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v6, 0LL) || (*(_DWORD *)(v6 + 4) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 659966);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 659966LL);
  }
  v48 = *(_QWORD **)(*(_QWORD *)(v6 + 184) + 168LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v48, 0LL, 0);
  v55 = *(_QWORD *)(v47 + 184);
  NtfsAccessCheck(a1, 0LL, v48, 0LL, v47, *(_DWORD *)(*(_QWORD *)(v55 + 8) + 16LL), 0);
  NtfsReleaseFcb(a1, (__int64)v48);
  v34 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
  {
    v38 = (*v51 & 0x2000000) == 0 && (*(_BYTE *)(v8 + 20) & 7) != 0;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v8 + 20) & 6) != 0 )
  {
    v42 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v4 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v4 + 26) & 1) == 0 )
  {
    v17 = 0;
    v46 = 0;
    v18 = *(_QWORD *)(v6 + 5704);
    if ( v18 )
    {
      v17 = *(_DWORD *)(v18 + 192);
      v46 = v17;
    }
    if ( v35 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 6312) + 132LL), 4, 4) != 2
        && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 6312) + 132LL), 4, 4) != 1 )
      {
        goto LABEL_63;
      }
      v19 = *(_QWORD *)(v6 + 6312);
      if ( *(_QWORD *)(v19 + 72) )
        v46 = ++v17;
      v20 = *(FILE_OBJECT **)(v19 + 496);
      if ( v20 )
      {
        pcbInfoBuffer[0] = 120;
        LogFileInformation = ClfsGetLogFileInformation(v20, &pinfoBuffer, pcbInfoBuffer);
        v36 = LogFileInformation;
        v6 = v43;
        if ( LogFileInformation < 0 )
          goto LABEL_108;
        v17 += pinfoBuffer.TotalContainers + 1;
        v46 = v17;
      }
      else
      {
LABEL_63:
        v6 = v43;
      }
    }
    if ( *(_DWORD *)(v6 + 240) != v17 )
    {
      LogFileInformation = -1073741757;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 660087);
      v36 = -1073741757;
      v6 = v43;
      goto LABEL_108;
    }
  }
  v21 = NtfsFlushVolume((_DWORD *)a1, v6, 7LL);
  LogFileInformation = v21;
  v36 = v21;
  if ( v21 == -1073741774 || v21 == -1073741797 || v21 == -1073741566 )
  {
    LogFileInformation = 0;
    v36 = 0;
  }
  v22 = *(_DWORD *)(v6 + 252);
  if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
    v23 = *(_DWORD *)(v6 + 248) != *(_DWORD *)(v6 + 244) - v22;
  else
    v23 = *(_DWORD *)(v6 + 244) != v22;
  if ( v23 )
  {
    if ( LogFileInformation >= 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v24 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v24 == v24 )
          break;
        NtfsReleaseFcbWithPaging(a1, *v24 - 72LL);
      }
      ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
      CcWaitForCurrentLazyWriterActivity();
      LOBYTE(v25) = 1;
      NtfsAcquireExclusiveVcb(a1, v6, v25);
      v33 = 1;
      v51 = (_DWORD *)(v6 + 4);
      if ( (*(_DWORD *)(v6 + 4) & 0x802) != 0 )
      {
        LogFileInformation = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_34;
        v14 = 660180;
        goto LABEL_33;
      }
      v26 = NtfsFlushVolume((_DWORD *)a1, v6, 7LL);
      LogFileInformation = v26;
      v36 = v26;
      if ( v26 == -1073741774 || v26 == -1073741797 || v26 == -1073741566 )
      {
        LogFileInformation = 0;
        v36 = 0;
      }
      NtfsWakeAndWaitForRepairThreadToTerminate(v6);
      v23 = 0;
      v27 = *(_DWORD *)(v6 + 252);
      if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
        v28 = *(_DWORD *)(v6 + 248) == *(_DWORD *)(v6 + 244) - v27;
      else
        v28 = *(_DWORD *)(v6 + 244) == v27;
      if ( !v28 )
      {
        v23 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
          __int2c();
      }
    }
    if ( v23 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_108;
      LogFileInformation = -1073741757;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_34:
        v36 = LogFileInformation;
        v6 = v43;
LABEL_108:
        v12 = FileObject;
        goto LABEL_25;
      }
      v14 = 660254;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v14);
      goto LABEL_34;
    }
  }
  if ( LogFileInformation < 0
    && LogFileInformation != -1073741797
    && LogFileInformation != -1073741774
    && LogFileInformation != -1073741566 )
  {
    goto LABEL_108;
  }
  v5 = FileObject;
  if ( v42 )
    v41 = 1;
LABEL_14:
  *(_QWORD *)pcbInfoBuffer = *((_QWORD *)v5 + 12);
  *((_QWORD *)v5 + 12) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4346744Eu);
  if ( *(_QWORD *)pcbInfoBuffer )
    ExFreePoolWithTag(*(PVOID *)pcbInfoBuffer, 0);
  *(_OWORD *)*((_QWORD *)v5 + 12) = *(_OWORD *)L"\\$Volume";
  *((_DWORD *)v5 + 22) = 1048592;
  *((_DWORD *)v5 + 20) &= ~0x40u;
  *((_DWORD *)v5 + 20) |= 8u;
  NtfsAcquireExclusiveFcb(a1, (__int64)v48, 0LL, 0);
  v34 = 1;
  LODWORD(v32) = 2;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v4,
                         v9,
                         0LL,
                         v48,
                         v32,
                         &NtfsEmptyString,
                         128,
                         *((_DWORD *)v48 + 5) == 0 ? 2 : 0,
                         4,
                         0,
                         2,
                         0LL,
                         v6 + 184,
                         0LL,
                         &v45);
  v36 = LogFileInformation;
  if ( LogFileInformation < 0 )
    goto LABEL_108;
  v11 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v11 + 20) & 3) == 3
    || (unsigned __int8)NtfsCanAdministerVolume(v11, v47, v48, 0LL, 0LL)
    || (v29 = NtfsEffectiveMode(v47),
        NtfsPrivilegeCheck(28, (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 32LL), v29)) )
  {
    *(_WORD *)(v45 + 104) |= 0x200u;
  }
  else
  {
    MemoryAllocated = 0;
    SecurityDescriptor = 0LL;
    v53 = 3;
    if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v6 + 232) + 16LL), &SecurityDescriptor, &MemoryAllocated)
      && SecurityDescriptor )
    {
      if ( (unsigned __int8)NtfsCanAdministerVolume(v30, v47, v48, SecurityDescriptor, &v53) )
        *(_WORD *)(v45 + 104) |= 0x200u;
      ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
    }
  }
  if ( v38 )
    *(_DWORD *)(v45 + 4) |= 0x200u;
  *(_DWORD *)(v45 + 8) |= 0x800u;
  v12 = FileObject;
  if ( v41 )
  {
    *v51 |= 2u;
    *(_QWORD *)(v6 + 1480) = v12;
    v37 = 0;
  }
  *(_QWORD *)(v47 + 56) = 1LL;
LABEL_25:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    *((_QWORD *)v12 + 12) = 0LL;
    *((_DWORD *)v12 + 22) = 0;
    *(_DWORD *)(v45 + 4) |= 0x4000u;
  }
  if ( v34 )
    NtfsReleaseFcb(a1, (__int64)v48);
  if ( v39 && LogFileInformation < 0 )
  {
    if ( !v33 )
      v33 = NtfsAcquireExclusiveVcb(a1, v6, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v6, 0LL);
  }
  if ( v33 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 2176));
  if ( v35 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 6312) + 24LL) + 912LL));
  if ( v37 )
  {
    NtfsPurgeFileRecordCache(a1);
    FsRtlNotifyVolumeEvent(v12, 4u);
  }
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags && v36 )
      NtfsStatusTraceAndDebugInternal(a1, v36, 660551);
    LOBYTE(v3) = v36 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v36, 1u, v3);
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags && v36 )
      NtfsStatusTraceAndDebugInternal(a1, v36, 660553);
    NtfsExtendedCompleteRequestInternal(a1, v47, v36, v47 != 0, v36 >= 0);
  }
  return (unsigned int)v36;
}
