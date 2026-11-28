/*
 * XREFs of NtfsDeleteUsnJournal @ 0x1402653B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsSetCancelRoutine @ 0x140025320 (NtfsSetCancelRoutine.c)
 *     NtfsClearCancelRoutine @ 0x1400257F0 (NtfsClearCancelRoutine.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzsii_EtwWriteTransfer @ 0x14005502C (McTemplateK0jmztzzzzzqjqtzsii_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsCloseAttributeSafe @ 0x14017861C (NtOfsCloseAttributeSafe.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     NtfsTelemetryUsnDelete @ 0x140271CF0 (NtfsTelemetryUsnDelete.c)
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r13
  int v4; // r14d
  __int64 v5; // rbx
  __int64 v6; // rdi
  _DWORD *v7; // r12
  __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rsi
  int v15; // eax
  int v16; // edi
  unsigned __int16 *v17; // r9
  __int64 v18; // rbx
  unsigned __int16 v19; // ax
  int v20; // eax
  int v22; // ecx
  __int64 v23; // r12
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  __int64 v26; // rdi
  __int64 v27; // rcx
  _QWORD *i; // rbx
  PEPROCESS v29; // rcx
  PEPROCESS *v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  _QWORD *v33; // rax
  __int64 *v34; // rcx
  __int64 v35; // rax
  __int64 **v36; // rdx
  _QWORD *v37; // rax
  _QWORD *v38; // rdx
  char v39; // di
  __int64 v40; // rcx
  __int64 v41; // rcx
  int ActivityIdIrp; // eax
  _BYTE *v43; // rcx
  _OWORD *ActivityIdThread; // rax
  WCHAR *v45; // rcx
  const wchar_t *v46; // rdx
  int v47; // edx
  const wchar_t *v48; // rdx
  const wchar_t *v49; // rdx
  const wchar_t *v50; // rdx
  const wchar_t *v51; // rdx
  __int64 v52; // rax
  const GUID *v53; // rdi
  int v54; // ebx
  const char *ProcessImageFileName; // rax
  int v56; // edx
  __int64 v57; // rcx
  ULONG BugCheckOnFailure[2]; // [rsp+A8h] [rbp-168h]
  char v59; // [rsp+128h] [rbp-E8h]
  char v60; // [rsp+129h] [rbp-E7h]
  char v61; // [rsp+12Ah] [rbp-E6h] BYREF
  char v62; // [rsp+12Bh] [rbp-E5h]
  char v63; // [rsp+12Ch] [rbp-E4h]
  char v64; // [rsp+12Dh] [rbp-E3h]
  int v65; // [rsp+130h] [rbp-E0h]
  __int64 v66; // [rsp+138h] [rbp-D8h]
  PEPROCESS CurrentProcess; // [rsp+140h] [rbp-D0h]
  __int64 v68; // [rsp+148h] [rbp-C8h]
  __int64 v69; // [rsp+150h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+158h] [rbp-B8h] BYREF
  __int64 v71; // [rsp+168h] [rbp-A8h]
  const wchar_t *v72; // [rsp+170h] [rbp-A0h]
  const wchar_t *v73; // [rsp+178h] [rbp-98h]
  const wchar_t *v74; // [rsp+180h] [rbp-90h]
  const wchar_t *v75; // [rsp+188h] [rbp-88h]
  const wchar_t *v76; // [rsp+190h] [rbp-80h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+198h] [rbp-78h] BYREF
  __int128 v78; // [rsp+1A8h] [rbp-68h] BYREF
  __int128 v79; // [rsp+1B8h] [rbp-58h]
  _BYTE v80[24]; // [rsp+1C8h] [rbp-48h] BYREF

  v2 = (__int64)a2;
  v68 = a1;
  v4 = 0;
  v65 = 0;
  v64 = 0;
  v59 = 0;
  v5 = 0LL;
  v69 = 0LL;
  v71 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v63 = 0;
  v62 = 0;
  v6 = a2[23];
  *(_DWORD *)(a1 + 12) |= 1u;
  v7 = (_DWORD *)a2[3];
  if ( v7 )
    goto LABEL_11;
  v8 = a2[1];
  if ( !v8 )
  {
    v9 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1515u);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741592, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 2823446;
    goto LABEL_184;
  }
  v7 = (*(_BYTE *)(v8 + 10) & 5) != 0
     ? *(_DWORD **)(v8 + 24)
     : MmMapLockedPagesSpecifyCache((PMDL)v8, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( v7 )
  {
LABEL_11:
    if ( *(_DWORD *)(v6 + 16) < 0x10u )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B151Bu);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741592, v2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823452;
      goto LABEL_184;
    }
    v11 = *(_QWORD *)(v6 + 48);
    v12 = *(_QWORD *)(v11 + 24);
    if ( v12 )
    {
      v13 = *(_QWORD *)(v11 + 32);
      v14 = *(_QWORD *)(v12 + 192);
      v66 = v14;
      CurrentProcess = *(PEPROCESS *)(v12 + 184);
      v15 = *(_DWORD *)(v14 + 4);
      if ( (v15 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v15 & 2) == 0) )
        NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    }
    else
    {
      v14 = 0LL;
      v66 = 0LL;
      v13 = 0LL;
      CurrentProcess = 0LL;
    }
    if ( *(_BYTE *)(v2 + 64) && (!v13 || !_bittest16((const signed __int16 *)(v13 + 104), 9u)) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        if ( v13 )
          v16 = *(unsigned __int16 *)(v13 + 104);
        else
          v16 = 0;
        v17 = (unsigned __int16 *)(v13 + 16);
        if ( !v13 )
          v17 = 0LL;
        v18 = *(_QWORD *)(v14 + 248);
        v19 = *(_WORD *)(v18 + 6);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
          v19 = 0;
        BugCheckOnFailure[0] = *(unsigned __int16 *)(v14 + 7872) >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          *(_QWORD *)(v12 + 184),
          &usnsup_c5422,
          KeGetCurrentThread(),
          v14,
          *(_QWORD *)BugCheckOnFailure,
          *(_QWORD *)(v14 + 7880),
          v19 >> 1,
          v18 + 32,
          CurrentProcess,
          *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL),
          *v17 >> 1,
          *((_QWORD *)v17 + 1),
          v16);
      }
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B153Cu);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823485;
      goto LABEL_184;
    }
    v20 = v7[2];
    if ( !v20 )
    {
      NtfsExtendedCompleteRequestInternal(a1, v2, 0, v2 != 0, 1);
      return 0LL;
    }
    if ( (v20 & 0xFFFFFFFC) != 0 )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2B154Cu);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B154Du);
      return (unsigned int)v4;
    }
    if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2B1552u);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 2823507;
      goto LABEL_184;
    }
    DestinationString = *(_UNICODE_STRING *)v7;
    NtfsAcquireCheckpointSynchronization(a1, v14, 18);
    v60 = 1;
    NtfsAcquireExclusiveVcb(a1, v14, 1);
    v64 = 1;
    v78 = *(_OWORD *)(v14 + 1896);
    v79 = *(_OWORD *)(v14 + 1912);
    v22 = *(_DWORD *)(v14 + 4);
    if ( (v22 & 1) == 0 )
    {
      LOBYTE(v23) = 0;
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_58:
        v65 = v4;
        goto LABEL_126;
      }
      v24 = 2823560;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v24);
      goto LABEL_58;
    }
    if ( (v7[2] & 1) != 0 )
    {
      if ( (v22 & 0x100000) != 0 )
      {
        LOBYTE(v23) = 0;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_64:
          v4 = -1073741129;
          goto LABEL_58;
        }
        v25 = 2823588;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, v25);
        goto LABEL_64;
      }
      if ( *(int *)(v14 + 24) < 0 && *(_BYTE *)(v2 + 64) )
      {
        LOBYTE(v23) = 0;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_64;
        v25 = 2823600;
        goto LABEL_63;
      }
      if ( (v22 & 0x200000) != 0 || *(_QWORD *)(v14 + 40) )
      {
        v26 = *(_QWORD *)(v14 + 40);
        if ( v26 && *(_QWORD *)v7 != *(_QWORD *)(v14 + 1912) )
        {
          LOBYTE(v23) = 0;
          v4 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_58;
          v24 = 2823620;
          goto LABEL_57;
        }
        NtfsSetVolumeInformationFlags(a1, v14, 0x10u, 0x10u, 1, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        ClearFlagInterlocked((unsigned int *)(v14 + 4), 0x80000);
        NtfsFlushVolume((_DWORD *)a1, v14, 0x20u);
        v69 = v26;
        if ( v26 )
        {
          NtfsAcquireExclusiveScbEx(a1, v26, 0);
          v71 = *(_QWORD *)(v26 + 32);
        }
        SetFlagInterlocked((unsigned int *)(v14 + 4), 0x100000u);
        *(_WORD *)(v14 + 2148) = 0;
        *(_DWORD *)(v14 + 2144) = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 8032), 1u);
        *(_DWORD *)(v14 + 8008) &= ~1u;
        *(_QWORD *)(v14 + 8016) = 0LL;
        *(_QWORD *)(v14 + 8024) = 0LL;
        ExReleaseResourceLite((PERESOURCE)(v14 + 8032));
        *(_WORD *)(v14 + 2150) = 0;
        *(_DWORD *)(v14 + 2152) = 0;
        *(_QWORD *)(v14 + 40) = 0LL;
        if ( v26 )
        {
          IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v26 + 288) + 16LL), 0LL, 0, &IoStatus);
          NtfsPurgeCacheSection(a1, v26, 0LL, 0, 0);
          *(_DWORD *)(v26 + 512) &= ~1u;
          *(_QWORD *)(v26 + 464) = 0LL;
        }
        *(_QWORD *)(v14 + 1952) = 0LL;
        *(_QWORD *)(v14 + 1944) = 0LL;
        NtfsReleaseCheckpointSynchronization(v27, v14, 18);
        v60 = 0;
        if ( v26 )
        {
          FsRtlAcquireHeaderMutex(v26 + 120, v26 + 160);
          for ( i = *(_QWORD **)(v26 + 592); i != (_QWORD *)(v26 + 592); i = CurrentProcess )
          {
            CurrentProcess = (PEPROCESS)*i;
            if ( NtfsClearCancelRoutine(i[6]) )
            {
              if ( (*((_DWORD *)i + 17) & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v26 + 212));
                v29 = (PEPROCESS)*i;
                v30 = (PEPROCESS *)i[1];
                if ( *(_QWORD **)(*i + 8LL) != i || *v30 != (PEPROCESS)i )
                  __fastfail(3u);
                *v30 = v29;
                *((_QWORD *)v29 + 1) = v30;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1646u);
                NtfsExtendedCompleteRequestInternal(0LL, i[6], -1073741129, i[6] != 0LL, 0);
                if ( a1 && *(_QWORD *)(a1 + 112) == i[6] )
                  *(_QWORD *)(a1 + 112) = 0LL;
                i[6] = 0LL;
                ExFreePoolWithTag(i, 0);
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1650u);
                *((_DWORD *)i + 16) = -1073741129;
                KeSetEvent((PRKEVENT)i + 1, 0, 0);
              }
            }
          }
          FsRtlReleaseHeaderMutex(v26 + 120, v26 + 160);
          ExAcquireFastMutex((PFAST_MUTEX)(v14 + 1992));
          v31 = *(_QWORD **)(v14 + 1976);
          v5 = 0LL;
          while ( v31 != (_QWORD *)(v14 + 1976) )
          {
            v32 = *v31;
            v33 = (_QWORD *)v31[1];
            if ( *(_QWORD **)(*v31 + 8LL) != v31 || (_QWORD *)*v33 != v31 )
              __fastfail(3u);
            *v33 = v32;
            *(_QWORD *)(v32 + 8) = v33;
            *v31 = 0LL;
            v34 = v31 - 2;
            v35 = *v34;
            if ( *v34 )
            {
              v36 = (__int64 **)v34[1];
              if ( *(__int64 **)(v35 + 8) != v34 || *v36 != v34 )
                __fastfail(3u);
              *v36 = (__int64 *)v35;
              *(_QWORD *)(v35 + 8) = v36;
            }
            v31 = *(_QWORD **)(v14 + 1976);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v14 + 1992));
          NtOfsCloseAttributeSafe(a1, v26);
          v69 = 0LL;
        }
        else
        {
          v5 = v69;
        }
        v63 = 1;
        if ( (v7[2] & 2) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
          v59 = 1;
        }
        NtfsPostSpecial(a1, v14, (__int64 (__fastcall *)(__int64))NtfsDeleteUsnSpecial, (_QWORD *)(v14 + 2144), 13);
      }
    }
    if ( (*(_DWORD *)(v14 + 4) & 0x100000) != 0 && (v7[2] & 2) != 0 )
    {
      LOBYTE(v23) = 0;
      if ( !v59 )
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
      v4 = 259;
      v65 = 259;
      if ( NtfsSetCancelRoutine(v2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
      {
        v37 = (_QWORD *)(v2 + 168);
        v38 = *(_QWORD **)(v14 + 1968);
        if ( *v38 != v14 + 1960 )
          __fastfail(3u);
        *v37 = v14 + 1960;
        *(_QWORD *)(v2 + 176) = v38;
        *v38 = v37;
        *(_QWORD *)(v14 + 1968) = v37;
        v62 = 1;
      }
      else
      {
        v4 = -1073741536;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2B16B4u);
        v65 = -1073741536;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
      v39 = 0;
      goto LABEL_127;
    }
    LOBYTE(v23) = 0;
LABEL_126:
    v39 = v59;
LABEL_127:
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDelete(a1, v14, (unsigned int)&DestinationString, (unsigned int)&v78, v63, v62, v4);
    if ( v39 )
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
    if ( v5 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    NtfsReleaseVcb(a1, v14);
    if ( v60 )
      NtfsReleaseCheckpointSynchronization(v40, v14, 18);
    if ( v4 >= 0 )
    {
      memset(v80, 0, sizeof(v80));
      v61 = 0;
      DestinationString = 0LL;
      CurrentProcess = IoGetCurrentProcess();
      if ( v4 == 259 || !v2 )
      {
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v41);
        if ( ActivityIdThread )
        {
          *(_OWORD *)&v80[8] = *ActivityIdThread;
          *(_QWORD *)v80 = &v80[8];
        }
        else
        {
          *(_QWORD *)v80 = 0LL;
        }
      }
      else
      {
        ActivityIdIrp = IoGetActivityIdIrp(v2, &v80[8]);
        v43 = &v80[8];
        if ( ActivityIdIrp < 0 )
          v43 = 0LL;
        *(_QWORD *)v80 = v43;
      }
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v14 + 2160))
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2160)) )
      {
        NtfsFillVcbVolumeGuid(a1);
      }
      NtfsRepairGetVolumeId(a1, v14, 0, (__int64)&DestinationString, &v61);
      if ( !DestinationString.Length )
        RtlInitUnicodeString(&DestinationString, L"??");
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
      {
        v45 = (WCHAR *)&word_140066E08;
        v46 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v14 + 6736) )
          v46 = *(const wchar_t **)(v14 + 6736);
        v72 = v46;
        LODWORD(v68) = (*(_DWORD *)(v14 + 28) >> 2) & 1;
        v47 = *(_DWORD *)(v14 + 6660);
        if ( (unsigned int)(v47 - 1) > 0x13 )
          v47 = 0;
        LODWORD(v66) = v47;
        v48 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v14 + 6720) )
          v48 = *(const wchar_t **)(v14 + 6720);
        v73 = v48;
        v49 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v14 + 6704) )
          v49 = *(const wchar_t **)(v14 + 6704);
        v74 = v49;
        v50 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v14 + 6688) )
          v50 = *(const wchar_t **)(v14 + 6688);
        v75 = v50;
        v51 = (const wchar_t *)&word_140066E08;
        if ( *(_QWORD *)(v14 + 6672) )
          v51 = *(const wchar_t **)(v14 + 6672);
        v76 = v51;
        if ( *(_QWORD *)(v14 + 7864) )
          v45 = *(WCHAR **)(v14 + 7864);
        IoStatus.Pointer = v45;
        if ( (*(_DWORD *)(v14 + 4) & 0xC00) != 0x800 )
        {
          v52 = *(_QWORD *)(v14 + 248);
          if ( v52 )
          {
            v23 = *(_QWORD *)(v52 + 16);
            if ( v23 )
              LODWORD(v23) = (*(_DWORD *)(v23 + 48) >> 8) & 1;
          }
        }
        v53 = *(const GUID **)v80;
        v54 = *(_DWORD *)(v14 + 6792);
        ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
        McTemplateK0jmztzzzzzqjqtzsii_EtwWriteTransfer(
          (__int64)ProcessImageFileName,
          v14 + 7808,
          v53,
          v14 + 7824,
          v14 + 8528,
          (const wchar_t *)DestinationString.Buffer,
          v23,
          (const wchar_t *)IoStatus.Pointer,
          v76,
          v75,
          v74,
          v73,
          v66,
          v14 + 7808,
          v54,
          v68,
          v72,
          ProcessImageFileName,
          v79,
          v71);
      }
      if ( v61 )
        RtlFreeUnicodeString(&DestinationString);
    }
    if ( NtfsStatusDebugFlags && v4 && (unsigned int)(v4 - 298) > 1 && (unsigned int)(v4 + 2147483643) > 1 && v4 != 259 )
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x2B1749u);
    v56 = 0;
    v57 = v2;
    if ( v4 == 259 )
    {
      v57 = 0LL;
      v2 = 0LL;
    }
    LOBYTE(v56) = v4 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, v2, v4, v57 != 0, v56);
    return (unsigned int)v4;
  }
  v9 = -1073741670;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B150Fu);
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741670, v2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return v9;
  v10 = 2823440;
LABEL_184:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
