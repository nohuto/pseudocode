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

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  __int64 v4; // rsi
  __int64 v5; // r13
  PFILE_OBJECT v6; // rdi
  int v7; // r9d
  char v8; // r15
  int LogFileInformation; // edi
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // r8d
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // rdx
  unsigned int v17; // eax
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rax
  FILE_OBJECT *v22; // rdi
  __int64 v23; // r10
  unsigned int v24; // eax
  unsigned __int16 v25; // cx
  __int64 v26; // rcx
  int v27; // eax
  int v28; // edx
  int v29; // r8d
  bool v30; // cl
  __int64 v31; // rdx
  int v32; // r9d
  __int64 v33; // rdx
  unsigned int v34; // eax
  int v35; // eax
  int v36; // edx
  int v37; // r8d
  __int64 v38; // r10
  unsigned int v39; // eax
  PWCH Buffer; // rbx
  _QWORD *v41; // rbx
  ACCESS_MASK *v42; // r11
  __int64 v43; // rcx
  BOOLEAN CanAdministerVolume; // al
  _SECURITY_SUBJECT_CONTEXT *v45; // rbx
  __int64 v46; // r13
  KPROCESSOR_MODE v47; // al
  BOOLEAN v48; // al
  NTSTATUS ObjectSecurity; // eax
  __int64 v50; // rcx
  char v51; // r11
  PFILE_OBJECT v52; // r13
  char v53; // r11
  char v54; // bl
  BOOL v55; // eax
  __int64 v56; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-218h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-218h]
  __int64 v60; // [rsp+30h] [rbp-208h]
  __int64 v61; // [rsp+40h] [rbp-1F8h]
  char v62; // [rsp+82h] [rbp-1B6h]
  char v63; // [rsp+83h] [rbp-1B5h]
  BOOLEAN MemoryAllocated; // [rsp+84h] [rbp-1B4h] BYREF
  char v65; // [rsp+85h] [rbp-1B3h]
  char v66; // [rsp+86h] [rbp-1B2h]
  char v67; // [rsp+87h] [rbp-1B1h]
  int v68; // [rsp+88h] [rbp-1B0h]
  char v69; // [rsp+8Ch] [rbp-1ACh]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-1A8h]
  BOOL v71; // [rsp+98h] [rbp-1A0h]
  __int64 v72; // [rsp+A0h] [rbp-198h] BYREF
  char v73; // [rsp+A8h] [rbp-190h]
  int v74; // [rsp+ACh] [rbp-18Ch]
  _QWORD *v75; // [rsp+B0h] [rbp-188h]
  __int64 v76; // [rsp+B8h] [rbp-180h]
  ULONG pcbInfoBuffer; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v78; // [rsp+C8h] [rbp-170h]
  __int64 v79; // [rsp+D0h] [rbp-168h]
  unsigned int v80; // [rsp+D8h] [rbp-160h]
  ACCESS_MASK v81; // [rsp+DCh] [rbp-15Ch] BYREF
  int v82; // [rsp+E0h] [rbp-158h]
  unsigned int v83; // [rsp+E4h] [rbp-154h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+E8h] [rbp-150h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-148h]
  __int128 v86; // [rsp+100h] [rbp-138h]
  __int128 v87; // [rsp+110h] [rbp-128h]
  __int128 v88; // [rsp+120h] [rbp-118h]
  PFILE_OBJECT v89; // [rsp+130h] [rbp-108h]
  __int128 v90; // [rsp+140h] [rbp-F8h]
  __int128 v91; // [rsp+150h] [rbp-E8h]
  __int128 v92; // [rsp+160h] [rbp-D8h]
  __int128 v93; // [rsp+170h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+180h] [rbp-B8h] BYREF

  v78 = a2;
  v79 = a1;
  v68 = -1073741823;
  v4 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  v72 = 0LL;
  v62 = 0;
  v63 = 0;
  v65 = 0;
  v69 = 0;
  v66 = 0;
  LOBYTE(v2) = 0;
  v71 = v2;
  MemoryAllocated = 0;
  v67 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(PFILE_OBJECT *)(v5 + 48);
  FileObject = v6;
  v89 = v6;
  *(_DWORD *)(a1 + 504) = 26;
  v7 = *(unsigned __int8 *)(v5 + 19);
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
  if ( (*(_DWORD *)(v5 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_9;
    }
    v10 = 661028;
    goto LABEL_8;
  }
  if ( TxfGetTransactionFromFileObject(*(_FILE_OBJECT **)(v5 + 48), 0LL) )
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
  v76 = v4;
  if ( (*(_BYTE *)(v5 + 26) & 6) != 0 )
  {
    NtfsAcquireSharedVcb(a1, v4, 1);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v4 + 6632), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent(v6, 3u);
    v66 = 1;
    LOBYTE(v13) = 1;
    NtfsFspCloseInternal(0, v4, v13, 0, 0);
    if ( (*(_DWORD *)(v4 + 6436) & 2) != 0 )
    {
      v14 = *(_QWORD *)(v4 + 6248);
      if ( v14 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 912LL), 1u);
        v65 = 1;
      }
    }
    NtfsAcquireExclusiveVcb(a1, v4, 1);
    *(_BYTE *)(v4 + 5521) = 1;
    v67 = 1;
  }
  v62 = 1;
  v15 = *(_DWORD *)(v4 + 4);
  if ( (v15 & 0x802) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v16 = *(_QWORD *)(v4 + 248);
      v17 = *(unsigned __int16 *)(v16 + 6);
      if ( v17 > 0x40 || (v17 & 1) != 0 )
      {
        v17 = 0;
      }
      v71 = v17;
      *(_QWORD *)&v85 = (unsigned __int16)v17;
      *((_QWORD *)&v85 + 1) = v16 + 32;
      v90 = v85;
      LODWORD(Timeout) = *(unsigned __int16 *)(v4 + 7872) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        (unsigned int)Timeout,
        &create_c5768,
        KeGetCurrentThread(),
        v4,
        Timeout,
        *(_QWORD *)(v4 + 7880),
        (unsigned __int16)v17 >> 1,
        v16 + 32,
        v15);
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
  v75 = *(_QWORD **)(*(_QWORD *)(v4 + 192) + 184LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v75, 0LL, 0);
  NtfsAccessCheck(a1, 0LL, v75, 0LL, v78, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v78 + 184) + 8LL) + 16LL), 0, 0, 0);
  NtfsReleaseFcbEx(a1, (__int64)v75, 0);
  v63 = 0;
  v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL) + 20LL);
  if ( (*(_BYTE *)(v5 + 26) & 6) != 0 )
  {
    if ( (v18 & 7) != 0 )
    {
      v71 = (*(_DWORD *)(v4 + 4) & 0x2000000) == 0;
    }
    goto LABEL_122;
  }
  if ( (v18 & 6) != 0 )
  {
    MemoryAllocated = 1;
    v73 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
    {
      *(_WORD *)(v5 + 26) &= ~1u;
    }
  }
  if ( (*(_BYTE *)(v5 + 26) & 1) == 0 )
  {
    v19 = 0;
    v74 = 0;
    v20 = *(_QWORD *)(v4 + 168);
    if ( v20 )
    {
      v19 = *(_DWORD *)(v20 + 208);
      v74 = v19;
    }
    if ( v65
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v4 + 6248) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v4 + 6248) + 132LL), 4, 4) == 1) )
    {
      v21 = *(_QWORD *)(v4 + 6248);
      if ( *(_QWORD *)(v21 + 72) )
      {
        v74 = ++v19;
      }
      v22 = *(FILE_OBJECT **)(v21 + 496);
      if ( v22 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v22, &pinfoBuffer, &pcbInfoBuffer);
        v68 = LogFileInformation;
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
        v19 += pinfoBuffer.TotalContainers + 1;
        v74 = v19;
      }
    }
    if ( *(_DWORD *)(v4 + 256) != v19 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v23 = *(_QWORD *)(v4 + 248);
        v24 = *(unsigned __int16 *)(v23 + 6);
        if ( v24 > 0x40 || (v24 & 1) != 0 )
        {
          v25 = 0;
          v82 = 0;
        }
        else
        {
          v25 = *(_WORD *)(v23 + 6);
          v82 = v25;
        }
        *(_QWORD *)&v86 = v25;
        *((_QWORD *)&v86 + 1) = v23 + 32;
        v91 = v86;
        v26 = v25 >> 1;
        LODWORD(v61) = *(unsigned __int16 *)(v5 + 26);
        LODWORD(v60) = v26;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          v26,
          &create_c5932,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v60,
          v23 + 32,
          v61,
          *(_DWORD *)(v4 + 256),
          v19);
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
  v27 = NtfsFlushVolume(a1);
  LogFileInformation = v27;
  v68 = v27;
  if ( v27 == -1073741797 || v27 == -1073741774 || v27 == -1073741566 )
  {
    LogFileInformation = 0;
    v68 = 0;
  }
  v28 = *(_DWORD *)(v4 + 260);
  v29 = *(_DWORD *)(v4 + 268);
  if ( (*(_BYTE *)(v5 + 26) & 1) != 0 )
  {
    v30 = *(_DWORD *)(v4 + 264) != v28 - v29;
  }
  else
  {
    v30 = v28 != v29;
  }
  if ( v30 )
  {
    if ( LogFileInformation < 0 )
    {
      goto LABEL_98;
    }
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v31 = *(_QWORD *)(a1 + 152);
      if ( v31 == a1 + 152 )
      {
        break;
      }
      NtfsReleaseFcbWithPaging(a1, v31 - 80);
    }
    NtfsReleaseVcb(a1, v4);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireExclusiveVcb(a1, v4, 1);
    v62 = 1;
    v32 = *(_DWORD *)(v4 + 4);
    if ( (v32 & 0x802) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v33 = *(_QWORD *)(v4 + 248);
        v34 = *(unsigned __int16 *)(v33 + 6);
        if ( v34 > 0x40 || (v34 & 1) != 0 )
        {
          v34 = 0;
        }
        v83 = v34;
        *(_QWORD *)&v87 = (unsigned __int16)v34;
        *((_QWORD *)&v87 + 1) = v33 + 32;
        v92 = v87;
        LODWORD(v61) = v32;
        LODWORD(v60) = (unsigned __int16)v34 >> 1;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)Timeouta,
          &create_c6038,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v60,
          v33 + 32,
          v61);
      }
      LogFileInformation = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_9;
      }
      v10 = 661409;
      goto LABEL_8;
    }
    v35 = NtfsFlushVolume(a1);
    LogFileInformation = v35;
    v68 = v35;
    if ( v35 == -1073741797 || v35 == -1073741774 || v35 == -1073741566 )
    {
      LogFileInformation = 0;
      v68 = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v4);
    v30 = 0;
    v36 = *(_DWORD *)(v4 + 260);
    v37 = *(_DWORD *)(v4 + 268);
    if ( (*(_BYTE *)(v5 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v4 + 264) != v36 - v37 )
      {
        v30 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
        {
LABEL_97:
          __int2c();
        }
      }
    }
    else if ( v36 != v37 )
    {
      v30 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
      {
        goto LABEL_97;
      }
    }
LABEL_98:
    if ( v30 )
    {
      if ( LogFileInformation < 0 )
      {
        goto LABEL_144;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v38 = *(_QWORD *)(v4 + 248);
        v39 = *(unsigned __int16 *)(v38 + 6);
        if ( v39 > 0x40 || (v39 & 1) != 0 )
        {
          v39 = 0;
        }
        v80 = v39;
        *(_QWORD *)&v88 = (unsigned __int16)v39;
        *((_QWORD *)&v88 + 1) = v38 + 32;
        v93 = v88;
        LODWORD(v61) = *(unsigned __int16 *)(v5 + 26);
        LODWORD(v60) = (unsigned __int16)v39 >> 1;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwdddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v5 + 26),
          &create_c6127,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v60,
          v38 + 32,
          v61,
          *(_DWORD *)(v4 + 264),
          *(_DWORD *)(v4 + 260),
          *(_DWORD *)(v4 + 268));
      }
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_9:
        v68 = LogFileInformation;
LABEL_144:
        v52 = FileObject;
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
    v68 = 0;
  }
  v6 = FileObject;
  if ( MemoryAllocated )
  {
    v69 = 1;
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
  v41 = v75;
  NtfsAcquireExclusiveFcb(a1, (__int64)v75, 0LL, 0);
  v63 = 1;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v5,
                         v4,
                         0LL,
                         (__int64)v41,
                         2,
                         &NtfsEmptyString,
                         128,
                         *((_DWORD *)v41 + 5) == 0 ? 2 : 0,
                         4,
                         0,
                         2u,
                         0LL,
                         (__int64 *)(v4 + 192),
                         0LL,
                         &v72);
  v68 = LogFileInformation;
  v42 = 0LL;
  if ( LogFileInformation < 0 )
  {
    goto LABEL_144;
  }
  if ( (*(_BYTE *)(v5 + 26) & 7) == 1
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL) + 20LL) & 1) != 0
    && (*(_DWORD *)(v4 + 4) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 272), 1u);
    SetFlagInterlocked((unsigned int *)(v72 + 8), 0x80000u);
  }
  v43 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL);
  if ( (*(_BYTE *)(v43 + 20) & 3) == 3
    || (CanAdministerVolume = NtfsCanAdministerVolume(v43, v78, (__int64)v41, 0LL, v42),
        LOBYTE(v42) = 0,
        CanAdministerVolume)
    || (v45 = *(_SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v5 + 8) + 8LL),
        v46 = v78,
        v47 = NtfsEffectiveMode(v78),
        v48 = NtfsPrivilegeCheck(28, v45 + 1, v47),
        LOBYTE(v42) = 0,
        v48) )
  {
    *(_WORD *)(v72 + 104) |= 0x200u;
  }
  else
  {
    MemoryAllocated = 0;
    SecurityDescriptor = 0LL;
    v81 = 3;
    ObjectSecurity = ObGetObjectSecurity(
                       *(PVOID *)(*(_QWORD *)(v4 + 248) + 16LL),
                       &SecurityDescriptor,
                       &MemoryAllocated);
    LOBYTE(v42) = 0;
    if ( !ObjectSecurity && SecurityDescriptor )
    {
      if ( NtfsCanAdministerVolume(v50, v46, (__int64)v75, SecurityDescriptor, &v81) )
      {
        *(_WORD *)(v72 + 104) |= 0x200u;
      }
      ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
      LOBYTE(v42) = 0;
    }
  }
  if ( v71 != (_BYTE)v42 )
  {
    SetFlagInterlocked((unsigned int *)(v72 + 4), 0x200u);
  }
  SetFlagInterlocked((unsigned int *)(v72 + 8), 0x800u);
  if ( v69 == v51 )
  {
    v52 = FileObject;
  }
  else
  {
    SetFlagInterlocked((unsigned int *)(v4 + 4), 2u);
    v52 = FileObject;
    *(_QWORD *)(v4 + 1472) = FileObject;
    v66 = v53;
  }
  *(_QWORD *)(v78 + 56) = 1LL;
LABEL_145:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    v52->FileName.Buffer = 0LL;
    *(_DWORD *)&v52->FileName.Length = 0;
    SetFlagInterlocked((unsigned int *)(v72 + 4), 0x4000u);
  }
  if ( v63 )
  {
    NtfsReleaseFcbEx(a1, (__int64)v75, 0);
  }
  v54 = v62;
  if ( v67 && LogFileInformation < 0 )
  {
    if ( !v62 )
    {
      v54 = NtfsAcquireExclusiveVcb(a1, v4, 0);
    }
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v4, 0LL);
  }
  if ( v54 )
  {
    NtfsReleaseVcb(a1, v4);
  }
  if ( v65 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v4 + 6248) + 24LL) + 912LL));
  }
  if ( v66 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
    {
      FsRtlNotifyVolumeEvent(v52, 4u);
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
    v55 = LogFileInformation >= 0;
    v56 = 0LL;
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
    v55 = LogFileInformation >= 0;
    v56 = v78;
    v8 = v78 != 0;
  }
  NtfsExtendedCompleteRequestInternal(a1, v56, LogFileInformation, v8, v55);
  return (unsigned int)LogFileInformation;
}
