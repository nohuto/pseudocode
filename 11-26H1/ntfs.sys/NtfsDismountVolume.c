/*
 * XREFs of NtfsDismountVolume
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0jmztzzzzzqjqtzpd_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwdddd_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsAreClustersDangling
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushAllTrimHintsForDismountExceptionFilter
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushVolume
 *     NtfsIsDismountProtectedStateSepVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsSendBeginDismountEvent
 *     NtfsSetDirectWritesAllowed
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryDismountBegin
 *     NtfsTelemetryDismountEnd
 *     NtfsTelemetryGuard
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     SetFlagInterlocked
 *     TxfShutdownVolume
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, PIRP a2, __int64 a3)
{
  PFILE_OBJECT v4; // r13
  _QWORD *FsContext; // rdi
  _BYTE *FsContext2; // r15
  __int64 v7; // rdi
  int v8; // eax
  _OWORD *v9; // rax
  LPCGUID ActivityIdThread; // rax
  __int64 v11; // rax
  unsigned __int16 v12; // dx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r9d
  __int64 v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // rcx
  unsigned int v20; // r8d
  int v21; // r10d
  int v22; // r11d
  int v23; // r14d
  unsigned int v24; // r8d
  __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // r9
  int v30; // ecx
  NTSTATUS v31; // eax
  __int64 v32; // rcx
  NTSTATUS v33; // edi
  const wchar_t *v34; // rsi
  __int64 v35; // rcx
  const wchar_t *v36; // r14
  const wchar_t *v37; // r11
  const wchar_t *v38; // r12
  int v39; // r15d
  int v40; // r13d
  const wchar_t *v41; // rcx
  const wchar_t *v42; // rcx
  const wchar_t *v43; // rcx
  const wchar_t *v44; // rcx
  __int64 v45; // rax
  __int64 v46; // r10
  int v47; // r10d
  ULONGLONG v48; // rsi
  int v50; // r9d
  __int64 v51; // rcx
  unsigned __int16 v52; // ax
  int v53; // edx
  __int64 v54; // [rsp+B8h] [rbp-1E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+D8h] [rbp-1C8h]
  __int64 v56; // [rsp+E0h] [rbp-1C0h]
  __int64 v57; // [rsp+E8h] [rbp-1B8h]
  __int64 v58; // [rsp+F0h] [rbp-1B0h]
  __int64 v59; // [rsp+F8h] [rbp-1A8h]
  __int64 v60; // [rsp+100h] [rbp-1A0h]
  __int64 v61; // [rsp+108h] [rbp-198h]
  __int64 v62; // [rsp+110h] [rbp-190h]
  int v63; // [rsp+140h] [rbp-160h]
  char v64; // [rsp+158h] [rbp-148h] BYREF
  char v65; // [rsp+159h] [rbp-147h]
  char v66; // [rsp+15Ah] [rbp-146h]
  char v67; // [rsp+15Bh] [rbp-145h]
  char v68; // [rsp+15Ch] [rbp-144h]
  NTSTATUS DismountStatus; // [rsp+160h] [rbp-140h]
  int v70; // [rsp+164h] [rbp-13Ch]
  const wchar_t *v71; // [rsp+168h] [rbp-138h]
  const wchar_t *v72; // [rsp+170h] [rbp-130h]
  const wchar_t *v73; // [rsp+178h] [rbp-128h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+180h] [rbp-120h]
  const wchar_t *v75; // [rsp+188h] [rbp-118h]
  unsigned int v76; // [rsp+190h] [rbp-110h]
  PFILE_OBJECT FileObject; // [rsp+198h] [rbp-108h]
  UNICODE_STRING UnicodeString; // [rsp+1A0h] [rbp-100h] BYREF
  __int128 v79; // [rsp+1B8h] [rbp-E8h]
  __int128 v80; // [rsp+1C8h] [rbp-D8h]
  __int128 v81; // [rsp+1D8h] [rbp-C8h]
  __int64 v82; // [rsp+1E8h] [rbp-B8h] BYREF
  PIRP v83; // [rsp+1F0h] [rbp-B0h]
  PIRP v84; // [rsp+1F8h] [rbp-A8h]
  __int64 *v85; // [rsp+200h] [rbp-A0h]
  __int128 v86; // [rsp+208h] [rbp-98h]
  __int128 v87; // [rsp+218h] [rbp-88h]
  __int128 *v88[3]; // [rsp+238h] [rbp-68h] BYREF
  __int128 v89; // [rsp+250h] [rbp-50h] BYREF
  __int128 v90; // [rsp+260h] [rbp-40h] BYREF

  v85 = &v54;
  v73 = (const wchar_t *)a2;
  v71 = (const wchar_t *)a1;
  v84 = a2;
  v83 = a2;
  DismountStatus = STATUS_UNSUCCESSFUL;
  v65 = 0;
  v67 = 0;
  memset(v88, 0, sizeof(v88));
  v66 = 0;
  v64 = 1;
  v90 = 0LL;
  v89 = 0LL;
  UnbiasedInterruptTime = 0LL;
  v68 = 0;
  v4 = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FileObject = v4;
  FsContext = v4->FsContext;
  if ( FsContext )
  {
    FsContext2 = v4->FsContext2;
    v7 = FsContext[24];
    v72 = (const wchar_t *)v7;
    v8 = *(_DWORD *)(v7 + 4);
    if ( (v8 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
  }
  else
  {
    v7 = 0LL;
    v72 = 0LL;
    FsContext2 = 0LL;
  }
  if ( a1 && (v9 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    *(_OWORD *)&v88[1] = *v9;
    v88[0] = (__int128 *)&v88[1];
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      *(GUID *)&v88[1] = *ActivityIdThread;
      v88[0] = (__int128 *)&v88[1];
    }
  }
  v89 = *(_OWORD *)(v7 + 8512);
  v82 = *(_QWORD *)(v7 + 8528);
  v70 = *(_DWORD *)(v7 + 8536);
  v76 = v70;
  if ( (*(_DWORD *)(v7 + 24) & 4) != 0 )
  {
    v90 = *(_OWORD *)(v7 + 7824);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryDismountBegin(v88, (__int64)&v90, (__int64)&v89, (__int64)&v82, v70, (*(_BYTE *)(a1 + 12) & 1) == 0);
    }
    v68 = 1;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    if ( dword_140096174
      && (unsigned __int8)(byte_140096178 - 1) > 2u
      && (qword_140096160 & 0x8000000) != 0
      && (qword_140096168 & 0x8000000) == qword_140096168
      && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      v11 = *(_QWORD *)(v7 + 248);
      v12 = *(_WORD *)(v11 + 6);
      if ( v12 > 0x40u || (v12 & 1) != 0 )
      {
        v12 = 0;
      }
      DWORD1(v79) = 0;
      a3 = 0LL;
      if ( v12 )
      {
        a3 = v11 + 32;
      }
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
      {
        v13 = *(unsigned __int16 *)(v7 + 7856) >> 1;
        v58 = *(_QWORD *)(v7 + 7864);
        LODWORD(v57) = v13;
        LODWORD(Timeout) = v12 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v13, &fsctrl_c3948, a1, v7, Timeout, a3, v57, v58);
      }
    }
    NtfsSendBeginDismountEvent(a1, v7, a3, 0);
  }
  if ( !FsContext2 || (*((_WORD *)FsContext2 + 52) & 0x200) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( FsContext2 )
      {
        v50 = *((unsigned __int16 *)FsContext2 + 52);
      }
      else
      {
        v50 = 0;
      }
      v51 = *(_QWORD *)(v7 + 248);
      v52 = *(_WORD *)(v51 + 6);
      if ( v52 > 0x40u || (v52 & 1) != 0 )
      {
        v52 = 0;
      }
      v53 = *(unsigned __int16 *)(v7 + 7872) >> 1;
      LODWORD(v59) = v50;
      v58 = v51 + 32;
      LODWORD(v57) = v52 >> 1;
      v56 = *(_QWORD *)(v7 + 7880);
      LODWORD(Timeout) = v53;
      McTemplateU0ppwwd_EtwWriteTransfer(v58, &fsctrl_c3963, KeGetCurrentThread(), v7, Timeout, v56, v57, v58, v59);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x120F86u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v73, -1073741790, v73 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120F87u);
    }
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v7 + 6632), Executive, 0, 0, 0LL);
    if ( _bittest(&dword_1400998B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v14, &NTFS_VOLUME_DISMOUNT_NOTIFICATION_SENT, (const GUID *)v88[0]);
    }
    FsRtlNotifyVolumeEvent(v4, 1u);
    if ( _bittest(&dword_1400998B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v15, &NTFS_VOLUME_DISMOUNT_NOTIFICATION_COMPLETE, (const GUID *)v88[0]);
    }
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v7, 80);
    v66 = 1;
    NtfsAcquireExclusiveVcb((GUID *)a1, v7, 1);
    v65 = 1;
    v16 = *(_DWORD *)(v7 + 4);
    if ( *(_DWORD *)(v7 + 280) )
    {
      if ( (v16 & 2) != 0 )
      {
        v21 = *(_DWORD *)(v7 + 260);
        v22 = *(_DWORD *)(v7 + 268);
        v23 = *(_DWORD *)(v7 + 264);
        if ( v23 == v21 + ~v22 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v24 = 1183709;
            goto LABEL_59;
          }
          goto LABEL_60;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v25 = *(_QWORD *)(v7 + 248);
          v26 = *(unsigned __int16 *)(v25 + 6);
          if ( v26 > 0x40 || (v26 & 1) != 0 )
          {
            LOWORD(v26) = 0;
            LODWORD(v75) = 0;
          }
          else
          {
            LODWORD(v75) = *(unsigned __int16 *)(v25 + 6);
          }
          *(_QWORD *)&v81 = (unsigned __int16)v26;
          *((_QWORD *)&v81 + 1) = v25 + 32;
          v87 = v81;
          v27 = *(unsigned __int16 *)(v7 + 7872) >> 1;
          LODWORD(v62) = v22;
          LODWORD(v61) = v21;
          LODWORD(v60) = v23;
          LODWORD(v59) = v16;
          v58 = v25 + 32;
          LODWORD(v57) = (unsigned __int16)v26 >> 1;
          v56 = *(_QWORD *)(v7 + 7880);
          LODWORD(Timeout) = v27;
          McTemplateU0ppwwdddd_EtwWriteTransfer(
            v27,
            &fsctrl_c4069,
            KeGetCurrentThread(),
            v7,
            Timeout,
            v56,
            v57,
            v25 + 32,
            v59,
            v60,
            v61,
            v62);
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_55:
          DismountStatus = STATUS_ACCESS_DENIED;
          goto LABEL_99;
        }
        v20 = 1183731;
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(v7 + 248);
          v18 = *(unsigned __int16 *)(v17 + 6);
          if ( v18 > 0x40 || (v18 & 1) != 0 )
          {
            LOWORD(v18) = 0;
            v70 = 0;
          }
          else
          {
            v70 = *(unsigned __int16 *)(v17 + 6);
          }
          *(_QWORD *)&v80 = (unsigned __int16)v18;
          *((_QWORD *)&v80 + 1) = v17 + 32;
          v86 = v80;
          v19 = *(unsigned __int16 *)(v7 + 7872) >> 1;
          LODWORD(v59) = v16;
          v58 = v17 + 32;
          LODWORD(v57) = (unsigned __int16)v18 >> 1;
          v56 = *(_QWORD *)(v7 + 7880);
          LODWORD(Timeout) = v19;
          McTemplateU0ppwwd_EtwWriteTransfer(
            v19,
            &fsctrl_c4041,
            KeGetCurrentThread(),
            v7,
            Timeout,
            v56,
            v57,
            v17 + 32,
            v59);
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_55;
        }
        v20 = 1183700;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v20);
      goto LABEL_55;
    }
    v67 = 1;
    if ( (v16 & 1) == 0 )
    {
      if ( (v16 & 0x800000) == 0 )
      {
        goto LABEL_98;
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12100Du);
      }
      DismountStatus = STATUS_VOLUME_DISMOUNTED;
      goto LABEL_99;
    }
    if ( NtfsIsDismountProtectedStateSepVolume(a1, *(_DEVICE_OBJECT **)(v7 + 224)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v24 = 1183771;
LABEL_59:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BD, v24);
      }
LABEL_60:
      DismountStatus = STATUS_HAS_SYSTEM_CRITICAL_FILES;
      goto LABEL_99;
    }
    if ( !v64 )
    {
      break;
    }
    NtfsReleaseVcb(a1, v7);
    v65 = 0;
    NtfsReleaseCheckpointSynchronization(v28, v7, 16);
    v66 = 0;
    TxfShutdownVolume(a1, v7, 0, v29, 0LL);
    v64 = 0;
  }
  if ( !*(_BYTE *)(v7 + 5521) && NtfsFlushTrimRequestsOnDismount )
  {
    NtfsFlushAllTrimHintsSynchronous(a1, v7);
  }
  *(_BYTE *)(v7 + 5521) = 1;
  v30 = *(_DWORD *)(a1 + 12);
  if ( (v30 & 0x40000) == 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) == 0 )
  {
    *(_DWORD *)(a1 + 392) = 8;
    *(_DWORD *)(a1 + 12) = v30 | 0x40000;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x121083u);
    }
    NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1183875LL);
  }
  if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
  {
    KeClearEvent(*(PRKEVENT *)(v7 + 1432));
    v31 = NtfsFlushVolume((unsigned int *)a1, v7, 0x447u);
    DismountStatus = v31;
    if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0
      && ((v32 = *(_QWORD *)(v7 + 64)) == 0 || (*(_DWORD *)(v32 + 200) & 0x20000) != 0)
      || v31 != STATUS_UNABLE_TO_DELETE_SECTION && !NtfsAreClustersDangling(a1, v7) )
    {
      NtfsFlushVolume((unsigned int *)a1, v7, 0x8Fu);
      KeSetEvent(*(PRKEVENT *)(v7 + 1432), 0, 0);
      goto LABEL_97;
    }
    NtfsFlushVolume((unsigned int *)a1, v7, 0x80u);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x1210C8u);
    }
    DismountStatus = STATUS_DAX_MAPPING_EXISTS;
    local_unwind_0((__int64)v85, (__int64)&loc_1402760D6);
  }
  NtfsFlushVolume((unsigned int *)a1, v7, 0xFu);
LABEL_97:
  NtfsPerformDismountOnVcb((unsigned int *)a1, v7, 0, 0, 0, 0LL);
  SetFlagInterlocked((unsigned int *)(v7 + 4), 2u);
  *(_QWORD *)(v7 + 1472) = (char *)&v4->Type + 1;
  NtfsSetDirectWritesAllowed(*(_QWORD *)(v7 + 248));
LABEL_98:
  DismountStatus = 0;
LABEL_99:
  v33 = DismountStatus;
  if ( DismountStatus || !v67 )
  {
    v34 = v72;
  }
  else
  {
    v34 = v72;
    SetFlagInterlocked((unsigned int *)v72 + 1, 0x800000u);
  }
  FsRtlDismountComplete(*((PDEVICE_OBJECT *)v34 + 28), v33);
  NtfsReleaseCheckpointSynchronization(v35, (__int64)v34, 16);
  v36 = v71;
  if ( v33 < 0 )
  {
    NtfsUpdateDeleteNotificationVolumeSetting((__int64)v71, (__int64)v34);
  }
  NtfsReleaseVcb((__int64)v36, (__int64)v34);
  if ( (int)(v33 + 0x80000000) >= 0 && v33 != STATUS_VOLUME_DISMOUNTED )
  {
    UnicodeString = 0LL;
    v64 = 0;
    NtfsFillVcbVolumeGuid((__int64)v36);
    NtfsRepairGetVolumeId((__int64)v36, *((_QWORD *)v36 + 13), 1, &UnicodeString, &v64);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    {
      v37 = &word_140066E08;
      v38 = &word_140066E08;
      if ( *((_QWORD *)v34 + 842) )
      {
        v38 = (const wchar_t *)*((_QWORD *)v34 + 842);
      }
      v39 = (*((_DWORD *)v34 + 7) >> 2) & 1;
      v40 = *((_DWORD *)v34 + 1665);
      if ( (unsigned int)(v40 - 1) > 0x13 )
      {
        LOBYTE(v40) = 0;
      }
      v41 = &word_140066E08;
      if ( *((_QWORD *)v34 + 840) )
      {
        v41 = (const wchar_t *)*((_QWORD *)v34 + 840);
      }
      v72 = v41;
      v42 = &word_140066E08;
      if ( *((_QWORD *)v34 + 838) )
      {
        v42 = (const wchar_t *)*((_QWORD *)v34 + 838);
      }
      v71 = v42;
      v43 = &word_140066E08;
      if ( *((_QWORD *)v34 + 836) )
      {
        v43 = (const wchar_t *)*((_QWORD *)v34 + 836);
      }
      v73 = v43;
      v44 = &word_140066E08;
      if ( *((_QWORD *)v34 + 834) )
      {
        v44 = (const wchar_t *)*((_QWORD *)v34 + 834);
      }
      v75 = v44;
      if ( *((_QWORD *)v34 + 983) )
      {
        v37 = (const wchar_t *)*((_QWORD *)v34 + 983);
      }
      if ( (*((_DWORD *)v34 + 1) & 0xC00) != 0x800
        && (v45 = *((_QWORD *)v34 + 31)) != 0
        && (v46 = *(_QWORD *)(v45 + 16)) != 0 )
      {
        v47 = (*(_DWORD *)(v46 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v47) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzpd_EtwWriteTransfer(
        (__int64)(v34 + 3904),
        (__int64)(v34 + 4264),
        (const GUID *)v88[0],
        (__int64)(v34 + 3912),
        (__int64)(v34 + 4264),
        UnicodeString.Buffer,
        v47,
        v37,
        v75,
        v73,
        v71,
        v72,
        v40,
        (__int64)(v34 + 3904),
        *((_DWORD *)v34 + 1698),
        v39,
        v38,
        v63,
        v33);
    }
    if ( v64 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
    FsRtlNotifyVolumeEvent(FileObject, 2u);
  }
  if ( v68 )
  {
    v48 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryDismountEnd(v88, (__int64)&v90, (__int64)&v89, (__int64)&v82, v76, v33, v48 - UnbiasedInterruptTime);
    }
  }
  if ( NtfsStatusDebugFlags && v33 && (unsigned int)(v33 - 298) > 1 && (unsigned int)(v33 + 2147483643) > 1 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)v36, v33, 0x121176u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)v36, (__int64)v84, v33, v83 != 0LL, v33 >= 0);
  return (unsigned int)v33;
}
