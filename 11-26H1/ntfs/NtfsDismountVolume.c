/*
 * XREFs of NtfsDismountVolume @ 0x140275780
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppww_EtwWriteTransfer @ 0x14003FABC (McTemplateU0ppww_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdddd_EtwWriteTransfer @ 0x140044974 (McTemplateU0ppwwdddd_EtwWriteTransfer.c)
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140045244 (NtfsFlushAllTrimHintsSynchronous.c)
 *     McTemplateK0_EtwWriteTransfer @ 0x140047BE0 (McTemplateK0_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzpd_EtwWriteTransfer @ 0x140047C28 (McTemplateK0jmztzzzzzqjqtzpd_EtwWriteTransfer.c)
 *     NtfsSetDirectWritesAllowed @ 0x14004A128 (NtfsSetDirectWritesAllowed.c)
 *     NtfsAreClustersDangling @ 0x140055CB4 (NtfsAreClustersDangling.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsIsDismountProtectedStateSepVolume @ 0x1400BC530 (NtfsIsDismountProtectedStateSepVolume.c)
 *     NtfsFlushAllTrimHintsForDismountExceptionFilter @ 0x1400D51E4 (NtfsFlushAllTrimHintsForDismountExceptionFilter.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1400E15E0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsTelemetryDismountEnd @ 0x1400F5F60 (NtfsTelemetryDismountEnd.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 *     NtfsTelemetryDismountBegin @ 0x14026BE3C (NtfsTelemetryDismountBegin.c)
 *     NtfsSendBeginDismountEvent @ 0x14028FFC4 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsDismountVolume(__int64 a1, __int64 a2, __int64 a3)
{
  _FILE_OBJECT *v4; // r13
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // rdi
  int v8; // eax
  _OWORD *v9; // rax
  _OWORD *ActivityIdThread; // rax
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
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r9
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rcx
  int v34; // edi
  const wchar_t *v35; // rsi
  __int64 v36; // rcx
  const wchar_t *v37; // r14
  const wchar_t *v38; // r11
  const wchar_t *v39; // r12
  int v40; // r15d
  int v41; // r13d
  const wchar_t *v42; // rcx
  const wchar_t *v43; // rcx
  const wchar_t *v44; // rcx
  const wchar_t *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // r10
  int v48; // r10d
  ULONGLONG v49; // rsi
  int v51; // r9d
  __int64 v52; // rcx
  unsigned __int16 v53; // ax
  int v54; // edx
  __int64 v55; // [rsp+B8h] [rbp-1E8h] BYREF
  PLARGE_INTEGER Timeout; // [rsp+D8h] [rbp-1C8h]
  __int64 v57; // [rsp+E0h] [rbp-1C0h]
  __int64 v58; // [rsp+E8h] [rbp-1B8h]
  __int64 v59; // [rsp+F0h] [rbp-1B0h]
  __int64 v60; // [rsp+F8h] [rbp-1A8h]
  __int64 v61; // [rsp+100h] [rbp-1A0h]
  __int64 v62; // [rsp+108h] [rbp-198h]
  __int64 v63; // [rsp+110h] [rbp-190h]
  int v64; // [rsp+140h] [rbp-160h]
  char v65; // [rsp+158h] [rbp-148h] BYREF
  char v66; // [rsp+159h] [rbp-147h]
  char v67; // [rsp+15Ah] [rbp-146h]
  char v68; // [rsp+15Bh] [rbp-145h]
  char v69; // [rsp+15Ch] [rbp-144h]
  int v70; // [rsp+160h] [rbp-140h]
  int v71; // [rsp+164h] [rbp-13Ch]
  const wchar_t *v72; // [rsp+168h] [rbp-138h]
  const wchar_t *v73; // [rsp+170h] [rbp-130h]
  const wchar_t *v74; // [rsp+178h] [rbp-128h]
  ULONGLONG UnbiasedInterruptTime; // [rsp+180h] [rbp-120h]
  const wchar_t *v76; // [rsp+188h] [rbp-118h]
  int v77; // [rsp+190h] [rbp-110h]
  PFILE_OBJECT FileObject; // [rsp+198h] [rbp-108h]
  _UNICODE_STRING UnicodeString; // [rsp+1A0h] [rbp-100h] BYREF
  __int128 v80; // [rsp+1B8h] [rbp-E8h]
  __int128 v81; // [rsp+1C8h] [rbp-D8h]
  __int128 v82; // [rsp+1D8h] [rbp-C8h]
  __int64 v83; // [rsp+1E8h] [rbp-B8h] BYREF
  __int64 v84; // [rsp+1F0h] [rbp-B0h]
  __int64 v85; // [rsp+1F8h] [rbp-A8h]
  __int64 *v86; // [rsp+200h] [rbp-A0h]
  __int128 v87; // [rsp+208h] [rbp-98h]
  __int128 v88; // [rsp+218h] [rbp-88h]
  __int128 *v89[3]; // [rsp+238h] [rbp-68h] BYREF
  __int128 v90; // [rsp+250h] [rbp-50h] BYREF
  __int128 v91; // [rsp+260h] [rbp-40h] BYREF

  v86 = &v55;
  v74 = (const wchar_t *)a2;
  v72 = (const wchar_t *)a1;
  v85 = a2;
  v84 = a2;
  v70 = -1073741823;
  v66 = 0;
  v68 = 0;
  memset(v89, 0, sizeof(v89));
  v67 = 0;
  v65 = 1;
  v91 = 0LL;
  v90 = 0LL;
  UnbiasedInterruptTime = 0LL;
  v69 = 0;
  v4 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  FileObject = v4;
  v5 = *((_QWORD *)v4 + 3);
  if ( v5 )
  {
    v6 = *((_QWORD *)v4 + 4);
    v7 = *(_QWORD *)(v5 + 192);
    v73 = (const wchar_t *)v7;
    v8 = *(_DWORD *)(v7 + 4);
    if ( (v8 & 1) == 0 && (!v6 || *(_BYTE *)(v6 + 88) != 4 || (v8 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
  }
  else
  {
    v7 = 0LL;
    v73 = 0LL;
    v6 = 0LL;
  }
  if ( a1 && (v9 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    *(_OWORD *)&v89[1] = *v9;
    v89[0] = (__int128 *)&v89[1];
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(0LL);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v89[1] = *ActivityIdThread;
      v89[0] = (__int128 *)&v89[1];
    }
  }
  v90 = *(_OWORD *)(v7 + 8512);
  v83 = *(_QWORD *)(v7 + 8528);
  v71 = *(_DWORD *)(v7 + 8536);
  v77 = v71;
  if ( (*(_DWORD *)(v7 + 24) & 4) != 0 )
    v91 = *(_OWORD *)(v7 + 7824);
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountBegin(v89, (__int64)&v91, (__int64)&v90, (__int64)&v83, v71, (*(_BYTE *)(a1 + 12) & 1) == 0);
    v69 = 1;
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
        v12 = 0;
      DWORD1(v80) = 0;
      a3 = 0LL;
      if ( v12 )
        a3 = v11 + 32;
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
      {
        v13 = *(unsigned __int16 *)(v7 + 7856) >> 1;
        v59 = *(_QWORD *)(v7 + 7864);
        LODWORD(v58) = v13;
        LODWORD(Timeout) = v12 >> 1;
        McTemplateU0ppww_EtwWriteTransfer(v13, &fsctrl_c3948, a1, v7, Timeout, a3, v58, v59);
      }
    }
    NtfsSendBeginDismountEvent(a1, v7, a3, 0LL);
  }
  if ( !v6 || (*(_WORD *)(v6 + 104) & 0x200) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v6 )
        v51 = *(unsigned __int16 *)(v6 + 104);
      else
        v51 = 0;
      v52 = *(_QWORD *)(v7 + 248);
      v53 = *(_WORD *)(v52 + 6);
      if ( v53 > 0x40u || (v53 & 1) != 0 )
        v53 = 0;
      v54 = *(unsigned __int16 *)(v7 + 7872) >> 1;
      LODWORD(v60) = v51;
      v59 = v52 + 32;
      LODWORD(v58) = v53 >> 1;
      v57 = *(_QWORD *)(v7 + 7880);
      LODWORD(Timeout) = v54;
      McTemplateU0ppwwd_EtwWriteTransfer(v59, &fsctrl_c3963, KeGetCurrentThread(), v7, Timeout, v57, v58, v59, v60);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x120F86u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v74, -1073741790, v74 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x120F87u);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(v7 + 6632), Executive, 0, 0, 0LL);
    if ( _bittest(&dword_1400998B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0_EtwWriteTransfer(v14, &NTFS_VOLUME_DISMOUNT_NOTIFICATION_SENT, (const GUID *)v89[0]);
    FsRtlNotifyVolumeEvent(v4, 1u);
    if ( _bittest(&dword_1400998B8, 0x1Au) && (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0_EtwWriteTransfer(v15, &NTFS_VOLUME_DISMOUNT_NOTIFICATION_COMPLETE, (const GUID *)v89[0]);
  }
  while ( 1 )
  {
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquireCheckpointSynchronization(a1, v7, 80);
    v67 = 1;
    NtfsAcquireExclusiveVcb(a1, v7, 1);
    v66 = 1;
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
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v25 = *(_QWORD *)(v7 + 248);
          v26 = *(unsigned __int16 *)(v25 + 6);
          if ( v26 > 0x40 || (v26 & 1) != 0 )
          {
            LOWORD(v26) = 0;
            LODWORD(v76) = 0;
          }
          else
          {
            LODWORD(v76) = *(unsigned __int16 *)(v25 + 6);
          }
          *(_QWORD *)&v82 = (unsigned __int16)v26;
          *((_QWORD *)&v82 + 1) = v25 + 32;
          v88 = v82;
          v27 = *(unsigned __int16 *)(v7 + 7872) >> 1;
          LODWORD(v63) = v22;
          LODWORD(v62) = v21;
          LODWORD(v61) = v23;
          LODWORD(v60) = v16;
          v59 = v25 + 32;
          LODWORD(v58) = (unsigned __int16)v26 >> 1;
          v57 = *(_QWORD *)(v7 + 7880);
          LODWORD(Timeout) = v27;
          McTemplateU0ppwwdddd_EtwWriteTransfer(
            v27,
            &fsctrl_c4069,
            KeGetCurrentThread(),
            v7,
            Timeout,
            v57,
            v58,
            v25 + 32,
            v60,
            v61,
            v62,
            v63);
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_55:
          v70 = -1073741790;
          goto LABEL_99;
        }
        v20 = 1183731;
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v17 = *(_QWORD *)(v7 + 248);
          v18 = *(unsigned __int16 *)(v17 + 6);
          if ( v18 > 0x40 || (v18 & 1) != 0 )
          {
            LOWORD(v18) = 0;
            v71 = 0;
          }
          else
          {
            v71 = *(unsigned __int16 *)(v17 + 6);
          }
          *(_QWORD *)&v81 = (unsigned __int16)v18;
          *((_QWORD *)&v81 + 1) = v17 + 32;
          v87 = v81;
          v19 = *(unsigned __int16 *)(v7 + 7872) >> 1;
          LODWORD(v60) = v16;
          v59 = v17 + 32;
          LODWORD(v58) = (unsigned __int16)v18 >> 1;
          v57 = *(_QWORD *)(v7 + 7880);
          LODWORD(Timeout) = v19;
          McTemplateU0ppwwd_EtwWriteTransfer(
            v19,
            &fsctrl_c4041,
            KeGetCurrentThread(),
            v7,
            Timeout,
            v57,
            v58,
            v17 + 32,
            v60);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_55;
        v20 = 1183700;
      }
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v20);
      goto LABEL_55;
    }
    v68 = 1;
    if ( (v16 & 1) == 0 )
    {
      if ( (v16 & 0x800000) == 0 )
        goto LABEL_98;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12100Du);
      v70 = -1073741202;
      goto LABEL_99;
    }
    if ( NtfsIsDismountProtectedStateSepVolume(a1, *(_QWORD *)(v7 + 224)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v24 = 1183771;
LABEL_59:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BD, v24);
      }
LABEL_60:
      v70 = -1073740611;
      goto LABEL_99;
    }
    if ( !v65 )
      break;
    NtfsReleaseVcb(a1, v7);
    v66 = 0;
    NtfsReleaseCheckpointSynchronization(v29, v7, 16);
    v67 = 0;
    TxfShutdownVolume(a1, v7, 0, v30, 0LL);
    v65 = 0;
  }
  if ( !*(_BYTE *)(v7 + 5521) && NtfsFlushTrimRequestsOnDismount )
    NtfsFlushAllTrimHintsSynchronous(a1, v7, v28);
  *(_BYTE *)(v7 + 5521) = 1;
  v31 = *(_DWORD *)(a1 + 12);
  if ( (v31 & 0x40000) == 0 && (*(_DWORD *)(v7 + 4) & 0x2000000) == 0 )
  {
    *(_DWORD *)(a1 + 392) = 8;
    *(_DWORD *)(a1 + 12) = v31 | 0x40000;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x121083u);
    NtfsRaiseStatusInternal(a1, 3221225864LL, 0LL, 0LL, 1183875LL);
  }
  if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
  {
    KeClearEvent(*(PRKEVENT *)(v7 + 1432));
    v32 = NtfsFlushVolume((_DWORD *)a1, v7, 0x447u);
    v70 = v32;
    if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0
      && ((v33 = *(_QWORD *)(v7 + 64)) == 0 || (*(_DWORD *)(v33 + 200) & 0x20000) != 0)
      || v32 != -1073741797 && !NtfsAreClustersDangling(a1, v7) )
    {
      NtfsFlushVolume((_DWORD *)a1, v7, 0x8Fu);
      KeSetEvent(*(PRKEVENT *)(v7 + 1432), 0, 0);
      goto LABEL_97;
    }
    NtfsFlushVolume((_DWORD *)a1, v7, 0x80u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x1210C8u);
    v70 = -1073740644;
    local_unwind_0((__int64)v86, (__int64)&loc_1402760D6);
  }
  NtfsFlushVolume((_DWORD *)a1, v7, 0xFu);
LABEL_97:
  NtfsPerformDismountOnVcb((unsigned int *)a1, v7, 0, 0, 0, 0LL);
  SetFlagInterlocked((unsigned int *)(v7 + 4), 2u);
  *(_QWORD *)(v7 + 1472) = (char *)v4 + 1;
  NtfsSetDirectWritesAllowed(*(_QWORD *)(v7 + 248));
LABEL_98:
  v70 = 0;
LABEL_99:
  v34 = v70;
  if ( v70 || !v68 )
  {
    v35 = v73;
  }
  else
  {
    v35 = v73;
    SetFlagInterlocked((unsigned int *)v73 + 1, 0x800000u);
  }
  FsRtlDismountComplete(*((_QWORD *)v35 + 28), (unsigned int)v34);
  NtfsReleaseCheckpointSynchronization(v36, (__int64)v35, 16);
  v37 = v72;
  if ( v34 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting((__int64)v72, (__int64)v35);
  NtfsReleaseVcb((__int64)v37, (__int64)v35);
  if ( (int)(v34 + 0x80000000) >= 0 && v34 != -1073741202 )
  {
    UnicodeString = 0LL;
    v65 = 0;
    NtfsFillVcbVolumeGuid((__int64)v37);
    NtfsRepairGetVolumeId((__int64)v37, *((_QWORD *)v37 + 13), 1, (__int64)&UnicodeString, &v65);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x80000) != 0 )
    {
      v38 = (const wchar_t *)&word_140066E08;
      v39 = (const wchar_t *)&word_140066E08;
      if ( *((_QWORD *)v35 + 842) )
        v39 = (const wchar_t *)*((_QWORD *)v35 + 842);
      v40 = (*((_DWORD *)v35 + 7) >> 2) & 1;
      v41 = *((_DWORD *)v35 + 1665);
      if ( (unsigned int)(v41 - 1) > 0x13 )
        LOBYTE(v41) = 0;
      v42 = (const wchar_t *)&word_140066E08;
      if ( *((_QWORD *)v35 + 840) )
        v42 = (const wchar_t *)*((_QWORD *)v35 + 840);
      v73 = v42;
      v43 = (const wchar_t *)&word_140066E08;
      if ( *((_QWORD *)v35 + 838) )
        v43 = (const wchar_t *)*((_QWORD *)v35 + 838);
      v72 = v43;
      v44 = (const wchar_t *)&word_140066E08;
      if ( *((_QWORD *)v35 + 836) )
        v44 = (const wchar_t *)*((_QWORD *)v35 + 836);
      v74 = v44;
      v45 = (const wchar_t *)&word_140066E08;
      if ( *((_QWORD *)v35 + 834) )
        v45 = (const wchar_t *)*((_QWORD *)v35 + 834);
      v76 = v45;
      if ( *((_QWORD *)v35 + 983) )
        v38 = (const wchar_t *)*((_QWORD *)v35 + 983);
      if ( (*((_DWORD *)v35 + 1) & 0xC00) != 0x800
        && (v46 = *((_QWORD *)v35 + 31)) != 0
        && (v47 = *(_QWORD *)(v46 + 16)) != 0 )
      {
        v48 = (*(_DWORD *)(v47 + 48) >> 8) & 1;
      }
      else
      {
        LOBYTE(v48) = 0;
      }
      McTemplateK0jmztzzzzzqjqtzpd_EtwWriteTransfer(
        (__int64)(v35 + 3904),
        (__int64)(v35 + 4264),
        (const GUID *)v89[0],
        (__int64)(v35 + 3912),
        (__int64)(v35 + 4264),
        (const wchar_t *)UnicodeString.Buffer,
        v48,
        v38,
        v76,
        v74,
        v72,
        v73,
        v41,
        (__int64)(v35 + 3904),
        *((_DWORD *)v35 + 1698),
        v40,
        v39,
        v64,
        v34);
    }
    if ( v65 )
      RtlFreeUnicodeString(&UnicodeString);
    FsRtlNotifyVolumeEvent(FileObject, 2u);
  }
  if ( v69 )
  {
    v49 = KeQueryUnbiasedInterruptTime();
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryDismountEnd(v89, (__int64)&v91, (__int64)&v90, (__int64)&v83, v77, v34, v49 - UnbiasedInterruptTime);
  }
  if ( NtfsStatusDebugFlags && v34 && (unsigned int)(v34 - 298) > 1 && (unsigned int)(v34 + 2147483643) > 1 )
    NtfsStatusTraceAndDebugInternal((__int64)v37, v34, 0x121176u);
  NtfsExtendedCompleteRequestInternal((__int64)v37, v85, v34, v84 != 0, v34 >= 0);
  return (unsigned int)v34;
}
