/*
 * XREFs of NtfsCommonVolumeOpen
 * Callers:
 *     NtfsFsdCreate
 *     NtfsFspDispatch
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwddd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsCanAdministerVolume
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsEffectiveMode
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsOpenAttribute
 *     NtfsPingVolume
 *     NtfsPrivilegeCheck
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     NtfsWakeAndWaitForRepairThreadToTerminate
 *     SetFlagInterlocked
 *     TxfGetTransactionFromFileObject
 *     TxfParkRequest
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, _IRP *a2)
{
  BOOL v2; // ebx
  __int64 v4; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  PFILE_OBJECT v6; // rdi
  int v7; // r9d
  char v8; // r15
  int LogFileInformation; // edi
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // eax
  int v17; // eax
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rax
  FILE_OBJECT *v21; // rdi
  __int64 v22; // r10
  unsigned int v23; // eax
  unsigned __int16 v24; // cx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // edx
  int v28; // r8d
  bool v29; // cl
  __int64 v30; // rdx
  int v31; // r9d
  __int64 v32; // rdx
  unsigned int v33; // eax
  int v34; // eax
  int v35; // edx
  int v36; // r8d
  __int64 v37; // r10
  unsigned int v38; // eax
  PWCH Buffer; // rbx
  _QWORD *v40; // rbx
  ACCESS_MASK *v41; // r11
  __int64 v42; // rcx
  BOOLEAN CanAdministerVolume; // al
  _SECURITY_SUBJECT_CONTEXT *v44; // rbx
  PIRP v45; // r13
  KPROCESSOR_MODE v46; // al
  BOOLEAN v47; // al
  NTSTATUS ObjectSecurity; // eax
  __int64 v49; // rcx
  char v50; // r11
  PFILE_OBJECT v51; // r13
  char v52; // r11
  char v53; // bl
  _BOOL8 v54; // rax
  PIRP v55; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-218h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-218h]
  __int64 v59; // [rsp+30h] [rbp-208h]
  __int64 v60; // [rsp+40h] [rbp-1F8h]
  char v61; // [rsp+82h] [rbp-1B6h]
  char v62; // [rsp+83h] [rbp-1B5h]
  BOOLEAN MemoryAllocated; // [rsp+84h] [rbp-1B4h] BYREF
  char v64; // [rsp+85h] [rbp-1B3h]
  char v65; // [rsp+86h] [rbp-1B2h]
  char v66; // [rsp+87h] [rbp-1B1h]
  int v67; // [rsp+88h] [rbp-1B0h]
  char v68; // [rsp+8Ch] [rbp-1ACh]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-1A8h]
  BOOL v70; // [rsp+98h] [rbp-1A0h]
  __int64 v71; // [rsp+A0h] [rbp-198h] BYREF
  char v72; // [rsp+A8h] [rbp-190h]
  int v73; // [rsp+ACh] [rbp-18Ch]
  _QWORD *v74; // [rsp+B0h] [rbp-188h]
  __int64 v75; // [rsp+B8h] [rbp-180h]
  ULONG pcbInfoBuffer; // [rsp+C0h] [rbp-178h] BYREF
  PIRP v77; // [rsp+C8h] [rbp-170h]
  __int64 v78; // [rsp+D0h] [rbp-168h]
  unsigned int v79; // [rsp+D8h] [rbp-160h]
  ACCESS_MASK v80; // [rsp+DCh] [rbp-15Ch] BYREF
  int v81; // [rsp+E0h] [rbp-158h]
  unsigned int v82; // [rsp+E4h] [rbp-154h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+E8h] [rbp-150h] BYREF
  __int128 v84; // [rsp+F0h] [rbp-148h]
  __int128 v85; // [rsp+100h] [rbp-138h]
  __int128 v86; // [rsp+110h] [rbp-128h]
  __int128 v87; // [rsp+120h] [rbp-118h]
  PFILE_OBJECT v88; // [rsp+130h] [rbp-108h]
  __int128 v89; // [rsp+140h] [rbp-F8h]
  __int128 v90; // [rsp+150h] [rbp-E8h]
  __int128 v91; // [rsp+160h] [rbp-D8h]
  __int128 v92; // [rsp+170h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+180h] [rbp-B8h] BYREF

  v77 = a2;
  v78 = a1;
  v67 = -1073741823;
  v4 = 0LL;
  v75 = 0LL;
  v74 = 0LL;
  v71 = 0LL;
  v61 = 0;
  v62 = 0;
  v64 = 0;
  v68 = 0;
  v65 = 0;
  LOBYTE(v2) = 0;
  v70 = v2;
  MemoryAllocated = 0;
  v66 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = CurrentStackLocation->FileObject;
  FileObject = v6;
  v88 = v6;
  *(_DWORD *)(a1 + 504) = 26;
  v7 = BYTE3(CurrentStackLocation->Parameters.QueryEa.EaList);
  v8 = 1;
  if ( v7 != 1 && v7 != 3 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, &create_c5650, (__int64)KeGetCurrentThread(), v7);
    }
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_9;
    }
    v10 = 661018;
    goto LABEL_8;
  }
  if ( (CurrentStackLocation->Parameters.Create.Options & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_9;
    }
    v10 = 661028;
    goto LABEL_8;
  }
  if ( TxfGetTransactionFromFileObject(CurrentStackLocation->FileObject, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_9;
    }
    v10 = 661045;
    goto LABEL_8;
  }
  v11 = *(_QWORD *)(a1 + 104);
  if ( (*(_DWORD *)(v11 + 6436) & 2) != 0 )
  {
    v12 = *(_QWORD *)(v11 + 6248);
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 436) & 0x100000) == 0 )
      {
        TxfParkRequest(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 6248LL) + 24LL) + 1280LL, 0LL);
      }
    }
  }
  v4 = *(_QWORD *)(a1 + 104);
  v75 = v4;
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v4 + 6632), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent(v6, 3u);
    v65 = 1;
    NtfsFspCloseInternal(0LL, v4, 1, 0, 0);
    if ( (*(_DWORD *)(v4 + 6436) & 2) != 0 )
    {
      v13 = *(_QWORD *)(v4 + 6248);
      if ( v13 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 912LL), 1u);
        v64 = 1;
      }
    }
    NtfsAcquireExclusiveVcb((GUID *)a1, v4, 1);
    *(_BYTE *)(v4 + 5521) = 1;
    v66 = 1;
  }
  v61 = 1;
  v14 = *(_DWORD *)(v4 + 4);
  if ( (v14 & 0x802) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(v4 + 248);
      v16 = *(unsigned __int16 *)(v15 + 6);
      if ( v16 > 0x40 || (v16 & 1) != 0 )
      {
        v16 = 0;
      }
      v70 = v16;
      *(_QWORD *)&v84 = (unsigned __int16)v16;
      *((_QWORD *)&v84 + 1) = v15 + 32;
      v89 = v84;
      LODWORD(Timeout) = *(unsigned __int16 *)(v4 + 7872) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        (unsigned int)Timeout,
        &create_c5768,
        KeGetCurrentThread(),
        v4,
        Timeout,
        *(_QWORD *)(v4 + 7880),
        (unsigned __int16)v16 >> 1,
        v15 + 32,
        v14);
    }
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_9;
    }
    v10 = 661139;
    goto LABEL_8;
  }
  if ( !NtfsPingVolume(a1, v4, 0LL) || (*(_DWORD *)(v4 + 4) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 661170LL);
  }
  v74 = *(_QWORD **)(*(_QWORD *)(v4 + 192) + 184LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v74, 0LL, 0);
  NtfsAccessCheck(
    a1,
    0LL,
    v74,
    0LL,
    v77,
    *(_DWORD *)(v77->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 16),
    0,
    0,
    0);
  NtfsReleaseFcbEx(a1, (__int64)v74, 0);
  v62 = 0;
  v17 = *(_DWORD *)(*(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) + 20LL);
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 6) != 0 )
  {
    if ( (v17 & 7) != 0 )
    {
      v70 = (*(_DWORD *)(v4 + 4) & 0x2000000) == 0;
    }
    goto LABEL_122;
  }
  if ( (v17 & 6) != 0 )
  {
    MemoryAllocated = 1;
    v72 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
    {
      CurrentStackLocation->Parameters.Create.ShareAccess &= ~1u;
    }
  }
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) == 0 )
  {
    v18 = 0;
    v73 = 0;
    v19 = *(_QWORD *)(v4 + 168);
    if ( v19 )
    {
      v18 = *(_DWORD *)(v19 + 208);
      v73 = v18;
    }
    if ( v64
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v4 + 6248) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v4 + 6248) + 132LL), 4, 4) == 1) )
    {
      v20 = *(_QWORD *)(v4 + 6248);
      if ( *(_QWORD *)(v20 + 72) )
      {
        v73 = ++v18;
      }
      v21 = *(FILE_OBJECT **)(v20 + 496);
      if ( v21 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v21, &pinfoBuffer, &pcbInfoBuffer);
        v67 = LogFileInformation;
        if ( LogFileInformation < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)LogFileInformation < 0xFFFFFFED
            && LogFileInformation != -1073741802
            && (unsigned int)(LogFileInformation + 2147483643) > 1
            && LogFileInformation != -1073741807
            && LogFileInformation != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, 0xA171Du);
          }
          goto LABEL_144;
        }
        v18 += pinfoBuffer.TotalContainers + 1;
        v73 = v18;
      }
    }
    if ( *(_DWORD *)(v4 + 256) != v18 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v22 = *(_QWORD *)(v4 + 248);
        v23 = *(unsigned __int16 *)(v22 + 6);
        if ( v23 > 0x40 || (v23 & 1) != 0 )
        {
          v24 = 0;
          v81 = 0;
        }
        else
        {
          v24 = *(_WORD *)(v22 + 6);
          v81 = v24;
        }
        *(_QWORD *)&v85 = v24;
        *((_QWORD *)&v85 + 1) = v22 + 32;
        v90 = v85;
        v25 = v24 >> 1;
        LODWORD(v60) = CurrentStackLocation->Parameters.Create.ShareAccess;
        LODWORD(v59) = v25;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          v25,
          &create_c5932,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v59,
          v22 + 32,
          v60,
          *(_DWORD *)(v4 + 256),
          v18);
      }
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_9;
      }
      v10 = 661305;
      goto LABEL_8;
    }
  }
  v26 = NtfsFlushVolume((unsigned int *)a1, v4, 7u);
  LogFileInformation = v26;
  v67 = v26;
  if ( v26 == -1073741797 || v26 == -1073741774 || v26 == -1073741566 )
  {
    LogFileInformation = 0;
    v67 = 0;
  }
  v27 = *(_DWORD *)(v4 + 260);
  v28 = *(_DWORD *)(v4 + 268);
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) != 0 )
  {
    v29 = *(_DWORD *)(v4 + 264) != v27 - v28;
  }
  else
  {
    v29 = v27 != v28;
  }
  if ( v29 )
  {
    if ( LogFileInformation < 0 )
    {
      goto LABEL_98;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v30 = *(_QWORD *)(a1 + 152);
      if ( v30 == a1 + 152 )
      {
        break;
      }
      NtfsReleaseFcbWithPaging(a1, v30 - 80);
    }
    NtfsReleaseVcb(a1, v4);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireExclusiveVcb((GUID *)a1, v4, 1);
    v61 = 1;
    v31 = *(_DWORD *)(v4 + 4);
    if ( (v31 & 0x802) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(v4 + 248);
        v33 = *(unsigned __int16 *)(v32 + 6);
        if ( v33 > 0x40 || (v33 & 1) != 0 )
        {
          v33 = 0;
        }
        v82 = v33;
        *(_QWORD *)&v86 = (unsigned __int16)v33;
        *((_QWORD *)&v86 + 1) = v32 + 32;
        v91 = v86;
        LODWORD(v60) = v31;
        LODWORD(v59) = (unsigned __int16)v33 >> 1;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)Timeouta,
          &create_c6038,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v59,
          v32 + 32,
          v60);
      }
      LogFileInformation = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_9;
      }
      v10 = 661409;
      goto LABEL_8;
    }
    v34 = NtfsFlushVolume((unsigned int *)a1, v4, 7u);
    LogFileInformation = v34;
    v67 = v34;
    if ( v34 == -1073741797 || v34 == -1073741774 || v34 == -1073741566 )
    {
      LogFileInformation = 0;
      v67 = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v4);
    v29 = 0;
    v35 = *(_DWORD *)(v4 + 260);
    v36 = *(_DWORD *)(v4 + 268);
    if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 1) != 0 )
    {
      if ( *(_DWORD *)(v4 + 264) != v35 - v36 )
      {
        v29 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
        {
LABEL_97:
          __int2c();
        }
      }
    }
    else if ( v35 != v36 )
    {
      v29 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
      {
        goto LABEL_97;
      }
    }
LABEL_98:
    if ( v29 )
    {
      if ( LogFileInformation < 0 )
      {
        goto LABEL_144;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v37 = *(_QWORD *)(v4 + 248);
        v38 = *(unsigned __int16 *)(v37 + 6);
        if ( v38 > 0x40 || (v38 & 1) != 0 )
        {
          v38 = 0;
        }
        v79 = v38;
        *(_QWORD *)&v87 = (unsigned __int16)v38;
        *((_QWORD *)&v87 + 1) = v37 + 32;
        v92 = v87;
        LODWORD(v60) = CurrentStackLocation->Parameters.Create.ShareAccess;
        LODWORD(v59) = (unsigned __int16)v38 >> 1;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwdddd_EtwWriteTransfer(
          CurrentStackLocation->Parameters.Create.ShareAccess,
          &create_c6127,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v59,
          v37 + 32,
          v60,
          *(_DWORD *)(v4 + 264),
          *(_DWORD *)(v4 + 260),
          *(_DWORD *)(v4 + 268));
      }
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_9:
        v67 = LogFileInformation;
LABEL_144:
        v51 = FileObject;
        goto LABEL_145;
      }
      v10 = 661502;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v10);
      goto LABEL_9;
    }
  }
  if ( LogFileInformation < 0 )
  {
    if ( LogFileInformation != -1073741797 && LogFileInformation != -1073741774 && LogFileInformation != -1073741566 )
    {
      goto LABEL_144;
    }
    v67 = 0;
  }
  v6 = FileObject;
  if ( MemoryAllocated )
  {
    v68 = 1;
  }
LABEL_122:
  Buffer = v6->FileName.Buffer;
  v6->FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'CFtN');
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  *(_OWORD *)v6->FileName.Buffer = *(_OWORD *)L"\\$Volume";
  *(_DWORD *)&v6->FileName.Length = 1048592;
  v6->Flags &= ~0x40u;
  v6->Flags |= 8u;
  v40 = v74;
  NtfsAcquireExclusiveFcb(a1, (__int64)v74, 0LL, 0);
  v62 = 1;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         (__int64)CurrentStackLocation,
                         v4,
                         0LL,
                         (__int64)v40,
                         2,
                         &NtfsEmptyString,
                         128,
                         *((_DWORD *)v40 + 5) == 0 ? 2 : 0,
                         4,
                         0,
                         2u,
                         0LL,
                         (__int64 *)(v4 + 192),
                         0LL,
                         &v71);
  v67 = LogFileInformation;
  v41 = 0LL;
  if ( LogFileInformation < 0 )
  {
    goto LABEL_144;
  }
  if ( (*((_BYTE *)&CurrentStackLocation->Parameters.QuerySecurity + 18) & 7) == 1
    && (*(_DWORD *)(*(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) + 20LL) & 1) != 0
    && (*(_DWORD *)(v4 + 4) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 272), 1u);
    SetFlagInterlocked((unsigned int *)(v71 + 8), 0x80000u);
  }
  v42 = *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
  if ( (*(_BYTE *)(v42 + 20) & 3) == 3
    || (CanAdministerVolume = NtfsCanAdministerVolume(v42, (__int64)v77, (__int64)v40, 0LL, v41),
        LOBYTE(v41) = 0,
        CanAdministerVolume)
    || (v44 = *(_SECURITY_SUBJECT_CONTEXT **)(CurrentStackLocation->Parameters.WMI.ProviderId + 8),
        v45 = v77,
        v46 = NtfsEffectiveMode(v77),
        v47 = NtfsPrivilegeCheck(28, v44 + 1, v46),
        LOBYTE(v41) = 0,
        v47) )
  {
    *(_WORD *)(v71 + 104) |= 0x200u;
  }
  else
  {
    MemoryAllocated = 0;
    SecurityDescriptor = 0LL;
    v80 = 3;
    ObjectSecurity = ObGetObjectSecurity(
                       *(PVOID *)(*(_QWORD *)(v4 + 248) + 16LL),
                       &SecurityDescriptor,
                       &MemoryAllocated);
    LOBYTE(v41) = 0;
    if ( !ObjectSecurity && SecurityDescriptor )
    {
      if ( NtfsCanAdministerVolume(v49, (__int64)v45, (__int64)v74, SecurityDescriptor, &v80) )
      {
        *(_WORD *)(v71 + 104) |= 0x200u;
      }
      ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
      LOBYTE(v41) = 0;
    }
  }
  if ( v70 != (_BYTE)v41 )
  {
    SetFlagInterlocked((unsigned int *)(v71 + 4), 0x200u);
  }
  SetFlagInterlocked((unsigned int *)(v71 + 8), 0x800u);
  if ( v68 == v50 )
  {
    v51 = FileObject;
  }
  else
  {
    SetFlagInterlocked((unsigned int *)(v4 + 4), 2u);
    v51 = FileObject;
    *(_QWORD *)(v4 + 1472) = FileObject;
    v65 = v52;
  }
  v77->IoStatus.Information = 1LL;
LABEL_145:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    v51->FileName.Buffer = 0LL;
    *(_DWORD *)&v51->FileName.Length = 0;
    SetFlagInterlocked((unsigned int *)(v71 + 4), 0x4000u);
  }
  if ( v62 )
  {
    NtfsReleaseFcbEx(a1, (__int64)v74, 0);
  }
  v53 = v61;
  if ( v66 && LogFileInformation < 0 )
  {
    if ( !v61 )
    {
      v53 = NtfsAcquireExclusiveVcb((GUID *)a1, v4, 0);
    }
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v4);
  }
  if ( v53 )
  {
    NtfsReleaseVcb(a1, v4);
  }
  if ( v64 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v4 + 6248) + 24LL) + 912LL));
  }
  if ( v65 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
    {
      FsRtlNotifyVolumeEvent(v51, 4u);
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags
      && LogFileInformation
      && LogFileInformation != 294
      && (unsigned int)(LogFileInformation - 298) > 1
      && (unsigned int)LogFileInformation < 0xFFFFFFED
      && LogFileInformation != -1073741802
      && (unsigned int)(LogFileInformation + 2147483643) > 1
      && LogFileInformation != -1073741807
      && LogFileInformation != 259
      && LogFileInformation != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, LogFileInformation, 0xA1939u);
    }
    v54 = LogFileInformation >= 0;
    v55 = 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags
      && LogFileInformation
      && LogFileInformation != 294
      && (unsigned int)(LogFileInformation - 298) > 1
      && (unsigned int)LogFileInformation < 0xFFFFFFED
      && LogFileInformation != -1073741802
      && (unsigned int)(LogFileInformation + 2147483643) > 1
      && LogFileInformation != -1073741807
      && LogFileInformation != 259
      && LogFileInformation != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, LogFileInformation, 0xA193Bu);
    }
    v54 = LogFileInformation >= 0;
    v55 = v77;
    v8 = v77 != 0LL;
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)v55, LogFileInformation, v8, v54);
  return (unsigned int)LogFileInformation;
}
