/*
 * XREFs of NtfsDeleteUsnJournal
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateK0jmztzzzzzqjqtzsii_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsClearCancelRoutine
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushVolume
 *     NtfsPostSpecial
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsRepairGetVolumeId
 *     NtfsSetCancelRoutine
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 *     NtfsTelemetryUsnDelete
 *     NtOfsCloseAttributeSafe
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsDeleteUsnJournal(__int64 a1, _IRP *a2)
{
  _IRP *v2; // r13
  int v4; // r14d
  __int64 v5; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IRP *MasterIrp; // r12
  PMDL MdlAddress; // rcx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  PFILE_OBJECT FileObject; // rcx
  PVOID FsContext; // r8
  unsigned __int16 *FsContext2; // rcx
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
  PEPROCESS i; // rbx
  PEPROCESS v29; // rcx
  PEPROCESS *v30; // rax
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  _QWORD *v33; // rax
  __int64 *v34; // rcx
  __int64 v35; // rax
  __int64 **v36; // rdx
  $5F940F69EA830676E291F339BE65BA6D *p_ListEntry; // rax
  _LIST_ENTRY *v38; // rdx
  char v39; // di
  __int64 v40; // rcx
  NTSTATUS ActivityIdIrp; // eax
  _BYTE *v42; // rcx
  LPCGUID ActivityIdThread; // rax
  WCHAR *v44; // rcx
  const wchar_t *v45; // rdx
  int v46; // edx
  const wchar_t *v47; // rdx
  const wchar_t *v48; // rdx
  const wchar_t *v49; // rdx
  const wchar_t *v50; // rdx
  __int64 v51; // rax
  const GUID *v52; // rdi
  int v53; // ebx
  const char *ProcessImageFileName; // rax
  int v55; // edx
  _IRP *v56; // rcx
  ULONG BugCheckOnFailure[2]; // [rsp+A8h] [rbp-168h]
  char v58; // [rsp+128h] [rbp-E8h]
  char v59; // [rsp+129h] [rbp-E7h]
  char v60; // [rsp+12Ah] [rbp-E6h] BYREF
  char v61; // [rsp+12Bh] [rbp-E5h]
  char v62; // [rsp+12Ch] [rbp-E4h]
  char v63; // [rsp+12Dh] [rbp-E3h]
  int v64; // [rsp+130h] [rbp-E0h]
  __int64 v65; // [rsp+138h] [rbp-D8h]
  PEPROCESS CurrentProcess; // [rsp+140h] [rbp-D0h]
  __int64 v67; // [rsp+148h] [rbp-C8h]
  __int64 v68; // [rsp+150h] [rbp-C0h]
  UNICODE_STRING DestinationString; // [rsp+158h] [rbp-B8h] BYREF
  __int64 v70; // [rsp+168h] [rbp-A8h]
  const wchar_t *v71; // [rsp+170h] [rbp-A0h]
  const wchar_t *v72; // [rsp+178h] [rbp-98h]
  const wchar_t *v73; // [rsp+180h] [rbp-90h]
  const wchar_t *v74; // [rsp+188h] [rbp-88h]
  const wchar_t *v75; // [rsp+190h] [rbp-80h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+198h] [rbp-78h] BYREF
  __int128 v77; // [rsp+1A8h] [rbp-68h] BYREF
  __int128 v78; // [rsp+1B8h] [rbp-58h]
  _BYTE Guid[24]; // [rsp+1C8h] [rbp-48h] BYREF

  v2 = a2;
  v67 = a1;
  v4 = 0;
  v64 = 0;
  v63 = 0;
  v58 = 0;
  v5 = 0LL;
  v68 = 0LL;
  v70 = 0LL;
  v77 = 0LL;
  v78 = 0LL;
  v62 = 0;
  v61 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)(a1 + 12) |= 1u;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( MasterIrp )
  {
    goto LABEL_11;
  }
  MdlAddress = a2->MdlAddress;
  if ( !MdlAddress )
  {
    v9 = -1073741592;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B1515u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741592, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v9;
    }
    v10 = 2823446;
    goto LABEL_184;
  }
  MasterIrp = (_IRP *)((MdlAddress->MdlFlags & 5) != 0
                     ? MdlAddress->MappedSystemVa
                     : MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u));
  if ( MasterIrp )
  {
LABEL_11:
    if ( CurrentStackLocation->Parameters.Create.Options < 0x10 )
    {
      v9 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2B151Bu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741592, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 2823452;
      goto LABEL_184;
    }
    FileObject = CurrentStackLocation->FileObject;
    FsContext = FileObject->FsContext;
    if ( FsContext )
    {
      FsContext2 = (unsigned __int16 *)FileObject->FsContext2;
      v14 = *((_QWORD *)FsContext + 24);
      v65 = v14;
      CurrentProcess = (PEPROCESS)*((_QWORD *)FsContext + 23);
      v15 = *(_DWORD *)(v14 + 4);
      if ( (v15 & 1) == 0 && (!FsContext2 || *((_BYTE *)FsContext2 + 88) != 4 || (v15 & 2) == 0) )
      {
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
      }
    }
    else
    {
      v14 = 0LL;
      v65 = 0LL;
      FsContext2 = 0LL;
      CurrentProcess = 0LL;
    }
    if ( v2->RequestorMode && (!FsContext2 || !_bittest16((const signed __int16 *)FsContext2 + 52, 9u)) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        if ( FsContext2 )
        {
          v16 = FsContext2[52];
        }
        else
        {
          v16 = 0;
        }
        v17 = FsContext2 + 8;
        if ( !FsContext2 )
        {
          v17 = 0LL;
        }
        v18 = *(_QWORD *)(v14 + 248);
        v19 = *(_WORD *)(v18 + 6);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
        {
          v19 = 0;
        }
        BugCheckOnFailure[0] = *(unsigned __int16 *)(v14 + 7872) >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          *((_QWORD *)FsContext + 23),
          &usnsup_c5422,
          KeGetCurrentThread(),
          v14,
          *(_QWORD *)BugCheckOnFailure,
          *(_QWORD *)(v14 + 7880),
          v19 >> 1,
          v18 + 32,
          CurrentProcess,
          *(_QWORD *)(*((_QWORD *)FsContext + 23) + 8LL),
          *v17 >> 1,
          *((_QWORD *)v17 + 1),
          v16);
      }
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x2B153Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741790, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 2823485;
      goto LABEL_184;
    }
    v20 = (int)MasterIrp->MdlAddress;
    if ( !v20 )
    {
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, 0, v2 != 0LL, 1);
      return 0LL;
    }
    if ( (v20 & 0xFFFFFFFC) != 0 )
    {
      v4 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2B154Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2B154Du);
      }
      return (unsigned int)v4;
    }
    if ( (*(_DWORD *)(v14 + 4) & 0x2000000) != 0 )
    {
      v9 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x2B1552u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741662, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 2823507;
      goto LABEL_184;
    }
    DestinationString = *(UNICODE_STRING *)&MasterIrp->Type;
    NtfsAcquireCheckpointSynchronization(a1, v14, 18);
    v59 = 1;
    NtfsAcquireExclusiveVcb((GUID *)a1, v14, 1);
    v63 = 1;
    v77 = *(_OWORD *)(v14 + 1896);
    v78 = *(_OWORD *)(v14 + 1912);
    v22 = *(_DWORD *)(v14 + 4);
    if ( (v22 & 1) == 0 )
    {
      LOBYTE(v23) = 0;
      v4 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_58:
        v64 = v4;
        goto LABEL_126;
      }
      v24 = 2823560;
LABEL_57:
      NtfsStatusTraceAndDebugInternal(0LL, v4, v24);
      goto LABEL_58;
    }
    if ( ((__int64)MasterIrp->MdlAddress & 1) != 0 )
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
      if ( *(int *)(v14 + 24) < 0 && v2->RequestorMode )
      {
        LOBYTE(v23) = 0;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_64;
        }
        v25 = 2823600;
        goto LABEL_63;
      }
      if ( (v22 & 0x200000) != 0 || *(_QWORD *)(v14 + 40) )
      {
        v26 = *(_QWORD *)(v14 + 40);
        if ( v26 && *(_QWORD *)&MasterIrp->Type != *(_QWORD *)(v14 + 1912) )
        {
          LOBYTE(v23) = 0;
          v4 = -1073741811;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_58;
          }
          v24 = 2823620;
          goto LABEL_57;
        }
        NtfsSetVolumeInformationFlags(a1, v14, 0x10u, 0x10u, 1, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
        ClearFlagInterlocked((unsigned int *)(v14 + 4), 0x80000);
        NtfsFlushVolume((unsigned int *)a1, v14, 0x20u);
        v68 = v26;
        if ( v26 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v26, 0);
          v70 = *(_QWORD *)(v26 + 32);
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
          NtfsPurgeCacheSection(a1, (__int64 *)v26, 0LL, 0, 0);
          *(_DWORD *)(v26 + 512) &= ~1u;
          *(_QWORD *)(v26 + 464) = 0LL;
        }
        *(_QWORD *)(v14 + 1952) = 0LL;
        *(_QWORD *)(v14 + 1944) = 0LL;
        NtfsReleaseCheckpointSynchronization(v27, v14, 18);
        v59 = 0;
        if ( v26 )
        {
          FsRtlAcquireHeaderMutex(v26 + 120, v26 + 160);
          for ( i = *(PEPROCESS *)(v26 + 592); i != (PEPROCESS)(v26 + 592); i = CurrentProcess )
          {
            CurrentProcess = *(PEPROCESS *)i;
            if ( NtfsClearCancelRoutine(*((_QWORD *)i + 6)) )
            {
              if ( (*((_DWORD *)i + 17) & 1) != 0 )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v26 + 212));
                v29 = *(PEPROCESS *)i;
                v30 = (PEPROCESS *)*((_QWORD *)i + 1);
                if ( *(PEPROCESS *)(*(_QWORD *)i + 8LL) != i || *v30 != i )
                {
                  __fastfail(3u);
                }
                *v30 = v29;
                *((_QWORD *)v29 + 1) = v30;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1646u);
                }
                NtfsExtendedCompleteRequestInternal(0LL, *((_QWORD *)i + 6), -1073741129, *((_QWORD *)i + 6) != 0LL, 0);
                if ( a1 && *(_QWORD *)(a1 + 112) == *((_QWORD *)i + 6) )
                {
                  *(_QWORD *)(a1 + 112) = 0LL;
                }
                *((_QWORD *)i + 6) = 0LL;
                ExFreePoolWithTag(i, 0);
              }
              else
              {
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B7, 0x2B1650u);
                }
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
            {
              __fastfail(3u);
            }
            *v33 = v32;
            *(_QWORD *)(v32 + 8) = v33;
            *v31 = 0LL;
            v34 = v31 - 2;
            v35 = *v34;
            if ( *v34 )
            {
              v36 = (__int64 **)v34[1];
              if ( *(__int64 **)(v35 + 8) != v34 || *v36 != v34 )
              {
                __fastfail(3u);
              }
              *v36 = (__int64 *)v35;
              *(_QWORD *)(v35 + 8) = v36;
            }
            v31 = *(_QWORD **)(v14 + 1976);
          }
          ExReleaseFastMutex((PFAST_MUTEX)(v14 + 1992));
          NtOfsCloseAttributeSafe(a1, v26);
          v68 = 0LL;
        }
        else
        {
          v5 = v68;
        }
        v62 = 1;
        if ( ((__int64)MasterIrp->MdlAddress & 2) != 0 )
        {
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
          v58 = 1;
        }
        NtfsPostSpecial(a1, v14, (__int64 (__fastcall *)(int))NtfsDeleteUsnSpecial, (_QWORD *)(v14 + 2144), 13);
      }
    }
    if ( (*(_DWORD *)(v14 + 4) & 0x100000) != 0 && ((__int64)MasterIrp->MdlAddress & 2) != 0 )
    {
      LOBYTE(v23) = 0;
      if ( !v58 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
      }
      v4 = 259;
      v64 = 259;
      if ( NtfsSetCancelRoutine(v2, (__int64)NtfsCancelDeleteUsnJournal, 0LL, 1) )
      {
        p_ListEntry = ($5F940F69EA830676E291F339BE65BA6D *)&v2->Tail.Overlay.ListEntry;
        v38 = *(_LIST_ENTRY **)(v14 + 1968);
        if ( v38->Flink != (_LIST_ENTRY *)(v14 + 1960) )
        {
          __fastfail(3u);
        }
        p_ListEntry->ListEntry.Flink = (_LIST_ENTRY *)(v14 + 1960);
        v2->Tail.Overlay.ListEntry.Blink = v38;
        v38->Flink = &p_ListEntry->ListEntry;
        *(_QWORD *)(v14 + 1968) = p_ListEntry;
        v61 = 1;
      }
      else
      {
        v4 = -1073741536;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2B16B4u);
        }
        v64 = -1073741536;
      }
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
      v39 = 0;
      goto LABEL_127;
    }
    LOBYTE(v23) = 0;
LABEL_126:
    v39 = v58;
LABEL_127:
    if ( NtfsTelemetryGuard(0x800u) )
    {
      NtfsTelemetryUsnDelete(a1, v14, &DestinationString, (__int64 *)&v77, v62, v61, v4);
    }
    if ( v39 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 576));
    }
    if ( v5 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v5 + 184), 0);
    }
    NtfsReleaseVcb(a1, v14);
    if ( v59 )
    {
      NtfsReleaseCheckpointSynchronization(v40, v14, 18);
    }
    if ( v4 >= 0 )
    {
      memset(Guid, 0, sizeof(Guid));
      v60 = 0;
      DestinationString = 0LL;
      CurrentProcess = IoGetCurrentProcess();
      if ( v4 == 259 || !v2 )
      {
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          *(GUID *)&Guid[8] = *ActivityIdThread;
          *(_QWORD *)Guid = &Guid[8];
        }
        else
        {
          *(_QWORD *)Guid = 0LL;
        }
      }
      else
      {
        ActivityIdIrp = IoGetActivityIdIrp(v2, (LPGUID)&Guid[8]);
        v42 = &Guid[8];
        if ( ActivityIdIrp < 0 )
        {
          v42 = 0LL;
        }
        *(_QWORD *)Guid = v42;
      }
      if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(v14 + 2160))
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v14 + 2160)) )
      {
        NtfsFillVcbVolumeGuid(a1);
      }
      NtfsRepairGetVolumeId(a1, v14, 0, &DestinationString, &v60);
      if ( !DestinationString.Length )
      {
        RtlInitUnicodeString(&DestinationString, L"??");
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
      {
        v44 = (WCHAR *)&word_140066E08;
        v45 = &word_140066E08;
        if ( *(_QWORD *)(v14 + 6736) )
        {
          v45 = *(const wchar_t **)(v14 + 6736);
        }
        v71 = v45;
        LODWORD(v67) = (*(_DWORD *)(v14 + 28) >> 2) & 1;
        v46 = *(_DWORD *)(v14 + 6660);
        if ( (unsigned int)(v46 - 1) > 0x13 )
        {
          v46 = 0;
        }
        LODWORD(v65) = v46;
        v47 = &word_140066E08;
        if ( *(_QWORD *)(v14 + 6720) )
        {
          v47 = *(const wchar_t **)(v14 + 6720);
        }
        v72 = v47;
        v48 = &word_140066E08;
        if ( *(_QWORD *)(v14 + 6704) )
        {
          v48 = *(const wchar_t **)(v14 + 6704);
        }
        v73 = v48;
        v49 = &word_140066E08;
        if ( *(_QWORD *)(v14 + 6688) )
        {
          v49 = *(const wchar_t **)(v14 + 6688);
        }
        v74 = v49;
        v50 = &word_140066E08;
        if ( *(_QWORD *)(v14 + 6672) )
        {
          v50 = *(const wchar_t **)(v14 + 6672);
        }
        v75 = v50;
        if ( *(_QWORD *)(v14 + 7864) )
        {
          v44 = *(WCHAR **)(v14 + 7864);
        }
        IoStatus.Pointer = v44;
        if ( (*(_DWORD *)(v14 + 4) & 0xC00) != 0x800 )
        {
          v51 = *(_QWORD *)(v14 + 248);
          if ( v51 )
          {
            v23 = *(_QWORD *)(v51 + 16);
            if ( v23 )
            {
              LODWORD(v23) = (*(_DWORD *)(v23 + 48) >> 8) & 1;
            }
          }
        }
        v52 = *(const GUID **)Guid;
        v53 = *(_DWORD *)(v14 + 6792);
        ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess);
        McTemplateK0jmztzzzzzqjqtzsii_EtwWriteTransfer(
          (__int64)ProcessImageFileName,
          v14 + 7808,
          v52,
          v14 + 7824,
          v14 + 8528,
          DestinationString.Buffer,
          v23,
          (const wchar_t *)IoStatus.Pointer,
          v75,
          v74,
          v73,
          v72,
          v65,
          v14 + 7808,
          v53,
          v67,
          v71,
          ProcessImageFileName,
          v78,
          v70);
      }
      if ( v60 )
      {
        RtlFreeUnicodeString(&DestinationString);
      }
    }
    if ( NtfsStatusDebugFlags && v4 && (unsigned int)(v4 - 298) > 1 && (unsigned int)(v4 + 2147483643) > 1 && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x2B1749u);
    }
    v55 = 0;
    v56 = v2;
    if ( v4 == 259 )
    {
      v56 = 0LL;
      v2 = 0LL;
    }
    LOBYTE(v55) = v4 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, v4, v56 != 0LL, v55);
    return (unsigned int)v4;
  }
  v9 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2B150Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)v2, -1073741670, v2 != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v9;
  }
  v10 = 2823440;
LABEL_184:
  NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
  return v9;
}
