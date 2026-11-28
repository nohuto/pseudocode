/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1401A4890
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddd_EtwWriteTransfer @ 0x140044870 (McTemplateU0ppwwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x140044974 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x14004FA54 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfParkRequest @ 0x1400B8D78 (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1400E15E0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAccessCheck @ 0x140192050 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsPrivilegeCheck @ 0x1401D4A90 (NtfsPrivilegeCheck.c)
 *     TxfGetTransactionFromFileObject @ 0x1401FACE0 (TxfGetTransactionFromFileObject.c)
 *     NtfsPingVolume @ 0x14024A9F4 (NtfsPingVolume.c)
 *     NtfsCanAdministerVolume @ 0x1402A04F0 (NtfsCanAdministerVolume.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  __int64 v4; // rsi
  __int64 v5; // r13
  PFILE_OBJECT v6; // rdi
  int v7; // r9d
  unsigned __int8 v8; // r15
  int LogFileInformation; // edi
  unsigned int v10; // r8d
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rdx
  unsigned int v18; // eax
  int v19; // eax
  int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // rax
  FILE_OBJECT *v23; // rdi
  __int64 v24; // r10
  unsigned int v25; // eax
  unsigned __int16 v26; // cx
  __int64 v27; // rcx
  int v28; // eax
  int v29; // edx
  int v30; // r8d
  bool v31; // cl
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // r9d
  __int64 v35; // rdx
  unsigned int v36; // eax
  int v37; // eax
  int v38; // edx
  int v39; // r8d
  __int64 v40; // r10
  unsigned int v41; // eax
  void *v42; // rbx
  __int64 *v43; // rbx
  __int64 v44; // r11
  __int64 v45; // rcx
  char CanAdministerVolume; // al
  __int64 v47; // rbx
  __int64 v48; // r13
  __int64 v49; // r8
  char v50; // al
  NTSTATUS ObjectSecurity; // eax
  __int64 v52; // rcx
  char v53; // r11
  PFILE_OBJECT v54; // r13
  char v55; // r11
  char v56; // bl
  BOOL v57; // eax
  __int64 v58; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-218h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-218h]
  __int64 v62; // [rsp+30h] [rbp-208h]
  __int64 v63; // [rsp+40h] [rbp-1F8h]
  char v64; // [rsp+82h] [rbp-1B6h]
  char v65; // [rsp+83h] [rbp-1B5h]
  BOOLEAN MemoryAllocated; // [rsp+84h] [rbp-1B4h] BYREF
  char v67; // [rsp+85h] [rbp-1B3h]
  char v68; // [rsp+86h] [rbp-1B2h]
  char v69; // [rsp+87h] [rbp-1B1h]
  int v70; // [rsp+88h] [rbp-1B0h]
  char v71; // [rsp+8Ch] [rbp-1ACh]
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-1A8h]
  BOOL v73; // [rsp+98h] [rbp-1A0h]
  __int64 v74; // [rsp+A0h] [rbp-198h] BYREF
  char v75; // [rsp+A8h] [rbp-190h]
  int v76; // [rsp+ACh] [rbp-18Ch]
  __int64 *v77; // [rsp+B0h] [rbp-188h]
  __int64 v78; // [rsp+B8h] [rbp-180h]
  ULONG pcbInfoBuffer; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v80; // [rsp+C8h] [rbp-170h]
  __int64 v81; // [rsp+D0h] [rbp-168h]
  unsigned int v82; // [rsp+D8h] [rbp-160h]
  int v83; // [rsp+DCh] [rbp-15Ch] BYREF
  int v84; // [rsp+E0h] [rbp-158h]
  unsigned int v85; // [rsp+E4h] [rbp-154h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+E8h] [rbp-150h] BYREF
  __int128 v87; // [rsp+F0h] [rbp-148h]
  __int128 v88; // [rsp+100h] [rbp-138h]
  __int128 v89; // [rsp+110h] [rbp-128h]
  __int128 v90; // [rsp+120h] [rbp-118h]
  PFILE_OBJECT v91; // [rsp+130h] [rbp-108h]
  __int128 v92; // [rsp+140h] [rbp-F8h]
  __int128 v93; // [rsp+150h] [rbp-E8h]
  __int128 v94; // [rsp+160h] [rbp-D8h]
  __int128 v95; // [rsp+170h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+180h] [rbp-B8h] BYREF

  v80 = a2;
  v81 = a1;
  v70 = -1073741823;
  v4 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  v74 = 0LL;
  v64 = 0;
  v65 = 0;
  v67 = 0;
  v71 = 0;
  v68 = 0;
  LOBYTE(v2) = 0;
  v73 = v2;
  MemoryAllocated = 0;
  v69 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(PFILE_OBJECT *)(v5 + 48);
  FileObject = v6;
  v91 = v6;
  *(_DWORD *)(a1 + 504) = 26;
  v7 = *(unsigned __int8 *)(v5 + 19);
  v8 = 1;
  if ( v7 != 1 && v7 != 3 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(a1, (__int64)&create_c5650, (__int64)KeGetCurrentThread(), v7);
    }
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v10 = 661018;
    goto LABEL_8;
  }
  if ( (*(_DWORD *)(v5 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v10 = 661028;
    goto LABEL_8;
  }
  if ( TxfGetTransactionFromFileObject(*(_QWORD *)(v5 + 48), 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v10 = 661045;
    goto LABEL_8;
  }
  v12 = *(_QWORD *)(a1 + 104);
  if ( (*(_DWORD *)(v12 + 6436) & 2) != 0 )
  {
    v13 = *(_QWORD *)(v12 + 6248);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v13 + 136) & 0x4000) != 0 && (*(_DWORD *)(a1 + 436) & 0x100000) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 6248LL) + 24LL) + 1280LL, 0LL);
    }
  }
  v4 = *(_QWORD *)(a1 + 104);
  v78 = v4;
  if ( (*(_BYTE *)(v5 + 26) & 6) != 0 )
  {
    LOBYTE(v11) = 1;
    NtfsAcquireSharedVcb(a1, v4, v11);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v4 + 6632), Executive, 0, 0, 0LL);
    FsRtlNotifyVolumeEvent(v6, 3u);
    v68 = 1;
    NtfsFspCloseInternal(0LL, v4, 1, 0, 0);
    if ( (*(_DWORD *)(v4 + 6436) & 2) != 0 )
    {
      v15 = *(_QWORD *)(v4 + 6248);
      if ( v15 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 912LL), 1u);
        v67 = 1;
      }
    }
    LOBYTE(v14) = 1;
    NtfsAcquireExclusiveVcb(a1, v4, v14);
    *(_BYTE *)(v4 + 5521) = 1;
    v69 = 1;
  }
  v64 = 1;
  v16 = *(_DWORD *)(v4 + 4);
  if ( (v16 & 0x802) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v17 = *(_QWORD *)(v4 + 248);
      v18 = *(unsigned __int16 *)(v17 + 6);
      if ( v18 > 0x40 || (v18 & 1) != 0 )
        v18 = 0;
      v73 = v18;
      *(_QWORD *)&v87 = (unsigned __int16)v18;
      *((_QWORD *)&v87 + 1) = v17 + 32;
      v92 = v87;
      LODWORD(Timeout) = *(unsigned __int16 *)(v4 + 7872) >> 1;
      McTemplateU0ppwwd_EtwWriteTransfer(
        (unsigned int)Timeout,
        &create_c5768,
        KeGetCurrentThread(),
        v4,
        Timeout,
        *(_QWORD *)(v4 + 7880),
        (unsigned __int16)v18 >> 1,
        v17 + 32,
        v16);
    }
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_9;
    v10 = 661139;
    goto LABEL_8;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v4, 0LL) || (*(_DWORD *)(v4 + 4) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 661170LL);
  }
  v77 = *(__int64 **)(*(_QWORD *)(v4 + 192) + 184LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v77, 0LL, 0);
  NtfsAccessCheck(a1, 0LL, v77, 0LL, v80, *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v80 + 184) + 8LL) + 16LL), 0, 0, 0);
  NtfsReleaseFcbEx(a1, (__int64)v77, 0);
  v65 = 0;
  v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL) + 20LL);
  if ( (*(_BYTE *)(v5 + 26) & 6) != 0 )
  {
    if ( (v19 & 7) != 0 )
      v73 = (*(_DWORD *)(v4 + 4) & 0x2000000) == 0;
    goto LABEL_122;
  }
  if ( (v19 & 6) != 0 )
  {
    MemoryAllocated = 1;
    v75 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v5 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v5 + 26) & 1) == 0 )
  {
    v20 = 0;
    v76 = 0;
    v21 = *(_QWORD *)(v4 + 168);
    if ( v21 )
    {
      v20 = *(_DWORD *)(v21 + 208);
      v76 = v20;
    }
    if ( v67
      && (_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v4 + 6248) + 132LL), 4, 4) == 2
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v4 + 6248) + 132LL), 4, 4) == 1) )
    {
      v22 = *(_QWORD *)(v4 + 6248);
      if ( *(_QWORD *)(v22 + 72) )
        v76 = ++v20;
      v23 = *(FILE_OBJECT **)(v22 + 496);
      if ( v23 )
      {
        memset(&pinfoBuffer, 0, sizeof(pinfoBuffer));
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v23, &pinfoBuffer, &pcbInfoBuffer);
        v70 = LogFileInformation;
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
        v20 += pinfoBuffer.TotalContainers + 1;
        v76 = v20;
      }
    }
    if ( *(_DWORD *)(v4 + 256) != v20 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v24 = *(_QWORD *)(v4 + 248);
        v25 = *(unsigned __int16 *)(v24 + 6);
        if ( v25 > 0x40 || (v25 & 1) != 0 )
        {
          v26 = 0;
          v84 = 0;
        }
        else
        {
          v26 = *(_WORD *)(v24 + 6);
          v84 = v26;
        }
        *(_QWORD *)&v88 = v26;
        *((_QWORD *)&v88 + 1) = v24 + 32;
        v93 = v88;
        v27 = v26 >> 1;
        LODWORD(v63) = *(unsigned __int16 *)(v5 + 26);
        LODWORD(v62) = v27;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          v27,
          &create_c5932,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v62,
          v24 + 32,
          v63,
          *(_DWORD *)(v4 + 256),
          v20);
      }
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_9;
      v10 = 661305;
      goto LABEL_8;
    }
  }
  v28 = NtfsFlushVolume((_DWORD *)a1, v4, 7u);
  LogFileInformation = v28;
  v70 = v28;
  if ( v28 == -1073741797 || v28 == -1073741774 || v28 == -1073741566 )
  {
    LogFileInformation = 0;
    v70 = 0;
  }
  v29 = *(_DWORD *)(v4 + 260);
  v30 = *(_DWORD *)(v4 + 268);
  if ( (*(_BYTE *)(v5 + 26) & 1) != 0 )
    v31 = *(_DWORD *)(v4 + 264) != v29 - v30;
  else
    v31 = v29 != v30;
  if ( v31 )
  {
    if ( LogFileInformation < 0 )
      goto LABEL_98;
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( 1 )
    {
      v32 = *(_QWORD *)(a1 + 152);
      if ( v32 == a1 + 152 )
        break;
      NtfsReleaseFcbWithPaging(a1, v32 - 80);
    }
    NtfsReleaseVcb(a1, v4);
    CcWaitForCurrentLazyWriterActivity();
    LOBYTE(v33) = 1;
    NtfsAcquireExclusiveVcb(a1, v4, v33);
    v64 = 1;
    v34 = *(_DWORD *)(v4 + 4);
    if ( (v34 & 0x802) != 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(v4 + 248);
        v36 = *(unsigned __int16 *)(v35 + 6);
        if ( v36 > 0x40 || (v36 & 1) != 0 )
          v36 = 0;
        v85 = v36;
        *(_QWORD *)&v89 = (unsigned __int16)v36;
        *((_QWORD *)&v89 + 1) = v35 + 32;
        v94 = v89;
        LODWORD(v63) = v34;
        LODWORD(v62) = (unsigned __int16)v36 >> 1;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwd_EtwWriteTransfer(
          (unsigned int)Timeouta,
          &create_c6038,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v62,
          v35 + 32,
          v63);
      }
      LogFileInformation = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_9;
      v10 = 661409;
      goto LABEL_8;
    }
    v37 = NtfsFlushVolume((_DWORD *)a1, v4, 7u);
    LogFileInformation = v37;
    v70 = v37;
    if ( v37 == -1073741797 || v37 == -1073741774 || v37 == -1073741566 )
    {
      LogFileInformation = 0;
      v70 = 0;
    }
    NtfsWakeAndWaitForRepairThreadToTerminate(v4);
    v31 = 0;
    v38 = *(_DWORD *)(v4 + 260);
    v39 = *(_DWORD *)(v4 + 268);
    if ( (*(_BYTE *)(v5 + 26) & 1) != 0 )
    {
      if ( *(_DWORD *)(v4 + 264) != v38 - v39 )
      {
        v31 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_97:
          __int2c();
      }
    }
    else if ( v38 != v39 )
    {
      v31 = 1;
      if ( NtfsTrackVolumeOpenSharingViolation )
        goto LABEL_97;
    }
LABEL_98:
    if ( v31 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_144;
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v40 = *(_QWORD *)(v4 + 248);
        v41 = *(unsigned __int16 *)(v40 + 6);
        if ( v41 > 0x40 || (v41 & 1) != 0 )
          v41 = 0;
        v82 = v41;
        *(_QWORD *)&v90 = (unsigned __int16)v41;
        *((_QWORD *)&v90 + 1) = v40 + 32;
        v95 = v90;
        LODWORD(v63) = *(unsigned __int16 *)(v5 + 26);
        LODWORD(v62) = (unsigned __int16)v41 >> 1;
        LODWORD(Timeouta) = *(unsigned __int16 *)(v4 + 7872) >> 1;
        McTemplateU0ppwwdddd_EtwWriteTransfer(
          *(unsigned __int16 *)(v5 + 26),
          &create_c6127,
          KeGetCurrentThread(),
          v4,
          Timeouta,
          *(_QWORD *)(v4 + 7880),
          v62,
          v40 + 32,
          v63,
          *(_DWORD *)(v4 + 264),
          *(_DWORD *)(v4 + 260),
          *(_DWORD *)(v4 + 268));
      }
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_9:
        v70 = LogFileInformation;
LABEL_144:
        v54 = FileObject;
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
      goto LABEL_144;
    v70 = 0;
  }
  v6 = FileObject;
  if ( MemoryAllocated )
    v71 = 1;
LABEL_122:
  v42 = (void *)*((_QWORD *)v6 + 12);
  *((_QWORD *)v6 + 12) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4346744Eu);
  if ( v42 )
    ExFreePoolWithTag(v42, 0);
  *(_OWORD *)*((_QWORD *)v6 + 12) = *(_OWORD *)L"\\$Volume";
  *((_DWORD *)v6 + 22) = 1048592;
  *((_DWORD *)v6 + 20) &= ~0x40u;
  *((_DWORD *)v6 + 20) |= 8u;
  v43 = v77;
  NtfsAcquireExclusiveFcb(a1, (__int64)v77, 0LL, 0);
  v65 = 1;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v5,
                         v4,
                         0LL,
                         (__int64)v43,
                         2,
                         (__int64)&NtfsEmptyString,
                         128,
                         *((_DWORD *)v43 + 5) == 0 ? 2 : 0,
                         4,
                         0,
                         2u,
                         0LL,
                         (__int64 *)(v4 + 192),
                         0LL,
                         &v74);
  v70 = LogFileInformation;
  v44 = 0LL;
  if ( LogFileInformation < 0 )
    goto LABEL_144;
  if ( (*(_BYTE *)(v5 + 26) & 7) == 1
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL) + 20LL) & 1) != 0
    && (*(_DWORD *)(v4 + 4) & 0x2000000) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v4 + 272), 1u);
    SetFlagInterlocked((unsigned int *)(v74 + 8), 0x80000u);
  }
  v45 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL);
  if ( (*(_BYTE *)(v45 + 20) & 3) == 3
    || (CanAdministerVolume = NtfsCanAdministerVolume(v45, v80, v43, 0LL, v44), LOBYTE(v44) = 0, CanAdministerVolume)
    || (v47 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 8LL),
        v48 = v80,
        LOBYTE(v49) = NtfsEffectiveMode(v80),
        v50 = NtfsPrivilegeCheck(28LL, v47 + 32, v49),
        LOBYTE(v44) = 0,
        v50) )
  {
    *(_WORD *)(v74 + 104) |= 0x200u;
  }
  else
  {
    MemoryAllocated = 0;
    SecurityDescriptor = 0LL;
    v83 = 3;
    ObjectSecurity = ObGetObjectSecurity(
                       *(PVOID *)(*(_QWORD *)(v4 + 248) + 16LL),
                       &SecurityDescriptor,
                       &MemoryAllocated);
    LOBYTE(v44) = 0;
    if ( !ObjectSecurity && SecurityDescriptor )
    {
      if ( (unsigned __int8)NtfsCanAdministerVolume(v52, v48, v77, SecurityDescriptor, &v83) )
        *(_WORD *)(v74 + 104) |= 0x200u;
      ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
      LOBYTE(v44) = 0;
    }
  }
  if ( v73 != (_BYTE)v44 )
    SetFlagInterlocked((unsigned int *)(v74 + 4), 0x200u);
  SetFlagInterlocked((unsigned int *)(v74 + 8), 0x800u);
  if ( v71 == v53 )
  {
    v54 = FileObject;
  }
  else
  {
    SetFlagInterlocked((unsigned int *)(v4 + 4), 2u);
    v54 = FileObject;
    *(_QWORD *)(v4 + 1472) = FileObject;
    v68 = v55;
  }
  *(_QWORD *)(v80 + 56) = 1LL;
LABEL_145:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    *((_QWORD *)v54 + 12) = 0LL;
    *((_DWORD *)v54 + 22) = 0;
    SetFlagInterlocked((unsigned int *)(v74 + 4), 0x4000u);
  }
  if ( v65 )
    NtfsReleaseFcbEx(a1, (__int64)v77, 0);
  v56 = v64;
  if ( v69 && LogFileInformation < 0 )
  {
    if ( !v64 )
      v56 = NtfsAcquireExclusiveVcb(a1, v4, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v4);
  }
  if ( v56 )
    NtfsReleaseVcb(a1, v4);
  if ( v67 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v4 + 6248) + 24LL) + 912LL));
  if ( v68 )
  {
    NtfsPurgeFileRecordCache(a1);
    if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
      FsRtlNotifyVolumeEvent(v54, 4u);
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
    v57 = LogFileInformation >= 0;
    v58 = 0LL;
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
    v57 = LogFileInformation >= 0;
    v58 = v80;
    v8 = v80 != 0;
  }
  NtfsExtendedCompleteRequestInternal(a1, v58, LogFileInformation, v8, v57);
  return (unsigned int)LogFileInformation;
}
