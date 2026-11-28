/*
 * XREFs of NtfsOffloadWrite @ 0x1400D5FF4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetIoAtEof @ 0x14001FB00 (NtfsGetIoAtEof.c)
 *     NtfsPrePostIrp @ 0x14002B430 (NtfsPrePostIrp.c)
 *     RtlLongLongAdd @ 0x140031420 (RtlLongLongAdd.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x140049F20 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsClearSupportedFeatures @ 0x14004A0C0 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x14004A16C (NtfsSetSupportedFeatures.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCreateOffloadIoContext @ 0x1400D478C (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadUpdateScb @ 0x1400D5E00 (NtfsOffloadUpdateScb.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1402282EC (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x14022DC60 (NtfsDeviceIoControl2.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 *     NtfsQuerySupportedFeatures @ 0x140254D40 (NtfsQuerySupportedFeatures.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *Irp)
{
  PIRP v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // r14d
  __int64 v6; // r9
  __int64 v7; // r13
  __int64 v8; // r8
  unsigned int v9; // r14d
  unsigned int v10; // r8d
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int v14; // ecx
  __int64 v15; // r15
  __int64 v16; // r12
  LARGE_INTEGER *v17; // rbx
  unsigned __int64 v18; // rcx
  PLARGE_INTEGER v19; // r14
  unsigned __int64 QuadPart; // r9
  __int64 v21; // r8
  __int64 v22; // r11
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // bl
  __int64 v26; // rcx
  PFILE_OBJECT v27; // r9
  char v28; // al
  unsigned __int64 v29; // rcx
  unsigned int v30; // r8d
  int v31; // eax
  int v32; // eax
  unsigned int v33; // r8d
  __int64 v34; // r12
  __int64 v35; // r9
  struct _ERESOURCE *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  char v39; // al
  FILE_LOCK *v40; // rbx
  PEPROCESS ProcessId; // rax
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // rcx
  LONGLONG v44; // r9
  char v45; // al
  PLARGE_INTEGER v46; // r14
  LARGE_INTEGER *v47; // rax
  LARGE_INTEGER *v48; // rbx
  __int64 v49; // rdx
  LONGLONG *v50; // rcx
  LARGE_INTEGER *v51; // rax
  _OWORD *v52; // rcx
  int v53; // ebx
  char v54; // al
  __int64 v55; // r10
  __int64 v56; // r8
  unsigned __int64 v57; // r11
  unsigned __int64 v58; // rdx
  PLARGE_INTEGER v59; // rcx
  int v60; // ebx
  signed __int64 v61; // r14
  PFILE_OBJECT v62; // r13
  LARGE_INTEGER *v63; // r12
  _DWORD *v64; // r14
  int v65; // r9d
  int v66; // eax
  unsigned int i; // eax
  __int64 v68; // rdx
  _QWORD *v69; // rcx
  __int64 v70; // rax
  PULONG v71; // [rsp+38h] [rbp-100h]
  LARGE_INTEGER *Entry; // [rsp+68h] [rbp-D0h]
  char v73; // [rsp+70h] [rbp-C8h]
  char v74[7]; // [rsp+71h] [rbp-C7h] BYREF
  PLARGE_INTEGER Length; // [rsp+78h] [rbp-C0h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-B8h]
  unsigned __int64 v77; // [rsp+88h] [rbp-B0h]
  PLARGE_INTEGER StartingByte; // [rsp+90h] [rbp-A8h]
  int v79[2]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v80; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v82; // [rsp+B0h] [rbp-88h] BYREF
  int v83; // [rsp+B8h] [rbp-80h]
  int v84[2]; // [rsp+C0h] [rbp-78h] BYREF
  _QWORD *v85; // [rsp+C8h] [rbp-70h] BYREF
  unsigned __int64 v86; // [rsp+D0h] [rbp-68h]
  LONGLONG *v87; // [rsp+D8h] [rbp-60h]
  __int64 v88; // [rsp+E0h] [rbp-58h]
  __int64 v89; // [rsp+E8h] [rbp-50h]
  unsigned __int64 v90[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v91; // [rsp+150h] [rbp+18h] BYREF
  __int64 v92; // [rsp+158h] [rbp+20h] BYREF

  v2 = Irp;
  v3 = a1;
  v92 = 0LL;
  v85 = 0LL;
  v81 = 0LL;
  v80 = 0LL;
  *(_QWORD *)v84 = 0LL;
  *(_QWORD *)v79 = 0LL;
  v91 = 0;
  v73 = 1;
  Entry = 0LL;
  v77 = 0LL;
  v82 = 0LL;
  v74[0] = 0;
  v4 = *((_QWORD *)Irp + 23);
  *((_QWORD *)Irp + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, &v92, &v85, &v81, &v80, 0);
  LOBYTE(v6) = 1;
  v7 = v92;
  if ( !(unsigned __int8)NtfsQuerySupportedFeatures(v92, v3, v8, v6) )
  {
    v9 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC00000BB, 0x128488u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741637, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1213577;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  v88 = 2LL;
  if ( v5 != 2 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x128492u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213587;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  v14 = *(_DWORD *)(v7 + 4);
  if ( (v14 & 0xA000021) != 1 )
  {
    if ( (v14 & 0x20) != 0 )
    {
      v12 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC0000189, 0x1284A3u);
      NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741431, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1213604;
      goto LABEL_19;
    }
    if ( (v14 & 0x8000001) != 1 )
    {
      v12 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC000026E, 0x1284AFu);
      NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741202, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1213616;
      goto LABEL_19;
    }
    if ( (v14 & 0x2000000) != 0 )
    {
      v12 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC00000A2, 0x1284B9u);
      NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741662, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1213626;
      goto LABEL_19;
    }
  }
  v15 = v81;
  if ( (*(_DWORD *)(v81 + 512) & 0x1000000) != 0 )
  {
    v9 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000008, 0x1284C5u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741816, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1213638;
    goto LABEL_6;
  }
  LOBYTE(v92) = *(_BYTE *)(v3 + 12) & 1;
  v16 = v80;
  if ( v80 && (*(_DWORD *)(v80 + 4) & 0x2000) != 0 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x1284D3u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213652;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x220u )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000023, 0x1284DFu);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741789, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213664;
    goto LABEL_19;
  }
  if ( *(_DWORD *)(v4 + 8) < 0x10u )
  {
    v12 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC0000023, 0x1284E5u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741789, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213670;
    goto LABEL_19;
  }
  v17 = (LARGE_INTEGER *)*((_QWORD *)v2 + 3);
  v87 = (LONGLONG *)v17;
  v18 = *(unsigned int *)(v7 + 364);
  v19 = v17 + 1;
  StartingByte = v17 + 1;
  QuadPart = v17[1].QuadPart;
  if ( QuadPart % v18 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x1284F6u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213687;
    goto LABEL_19;
  }
  Length = v17 + 2;
  if ( v17[2].QuadPart % v18 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x1284FCu);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213693;
    goto LABEL_19;
  }
  if ( v17[3].QuadPart % v18 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x128502u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213699;
    goto LABEL_19;
  }
  if ( v17->LowPart != 544 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x128508u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213705;
    goto LABEL_19;
  }
  if ( (int)RtlLongLongAdd(QuadPart, v17[2].QuadPart, v90) < 0 )
  {
    v12 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x128514u);
    NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1213717;
    goto LABEL_19;
  }
  if ( v22 )
  {
    if ( *(_QWORD *)(v15 + 528) )
    {
      v12 = -1073700188;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC000A2A4, 0x12852Du);
      NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, -1073700188, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1213742;
      goto LABEL_19;
    }
    if ( v16 )
      *(_DWORD *)(v3 + 272) = *(_DWORD *)(v16 + 100);
    v23 = v15;
    v24 = v3;
    if ( **((_QWORD **)FileObject + 5) )
    {
      LOBYTE(v21) = v92;
    }
    else
    {
      v25 = v92;
      LOBYTE(v21) = v92;
      LOBYTE(v26) = NtfsAcquirePagingShared(v3, v15, v21, 0LL);
      v91 = v26;
      v27 = FileObject;
      if ( !**((_QWORD **)FileObject + 5) )
        goto LABEL_93;
      if ( (_BYTE)v26 )
      {
        NtfsReleasePagingResourcePriv(v26, v15);
        v91 = 0;
      }
      LOBYTE(v21) = v25;
      v23 = v15;
      v24 = v3;
    }
    v28 = NtfsAcquirePagingResourceExclusive(v24, v23, v21);
    v27 = FileObject;
    v91 = v28;
    LOBYTE(v26) = v28;
LABEL_93:
    if ( !(_BYTE)v26 )
      NtfsRaiseStatusInternal(v3, 3221225688LL, 0LL, 0LL, 1213790LL);
    v29 = *(unsigned __int16 *)(v15 + 460);
    if ( (_BYTE)v29 )
    {
      v12 = -1073700188;
      if ( NtfsStatusDebugFlags )
      {
        v30 = 1213801;
LABEL_98:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v30);
        goto LABEL_247;
      }
      goto LABEL_247;
    }
    if ( (v29 & 0x4000) != 0 )
    {
      v12 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_247;
      v30 = 1213807;
      goto LABEL_98;
    }
    if ( (v29 & 0x8000u) != 0LL )
    {
      v12 = -1073700188;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_247;
      v30 = 1213813;
      goto LABEL_98;
    }
    v31 = *(_DWORD *)(v15 + 512);
    if ( (v31 & 0x10000) != 0 )
    {
      v12 = -1073741202;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_247;
      v30 = 1213823;
      goto LABEL_98;
    }
    if ( (v31 & 0x4000000) != 0 )
    {
      v12 = -1073741431;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_247;
      v30 = 1213829;
      goto LABEL_98;
    }
    if ( **((_QWORD **)v27 + 5) )
    {
      if ( *(_DWORD *)(v15 + 216) )
      {
        v12 = -1073740747;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_247;
        v30 = 1213853;
        goto LABEL_98;
      }
      v12 = NtfsCacheCoherencyFlush(v3, 0, v15, v19->QuadPart, Length->QuadPart, 1, *(_DWORD *)(v15 + 220) == 0);
      if ( (v12 & 0x80000000) != 0 )
        goto LABEL_247;
      if ( *((_QWORD *)FileObject + 6) )
        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    if ( v16 && (*(_DWORD *)(v16 + 4) & 0x8000) != 0 )
    {
      v12 = -1073741528;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_247;
      v30 = 1213899;
      goto LABEL_98;
    }
    v32 = *(_DWORD *)(v15 + 512);
    if ( (v32 & 0x40) != 0 )
    {
      v12 = -1073741533;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_247;
      v30 = 1213909;
      goto LABEL_98;
    }
    if ( (v32 & 0x10000) != 0 )
    {
      v12 = -1073741202;
    }
    else
    {
      v12 = (v32 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v19 = StartingByte;
    }
    if ( (v12 & 0x80000000) == 0 )
    {
      v29 = *(unsigned int *)(v7 + 356);
      v34 = v19->QuadPart / v29;
      if ( v34 < 0 )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_247;
        v30 = 1213932;
        goto LABEL_98;
      }
      v29 = v19->QuadPart + Length->QuadPart;
      if ( v29 > *(_QWORD *)(v7 + 7776) )
      {
        v12 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_247;
        v30 = 1213942;
        goto LABEL_98;
      }
      if ( *(_DWORD *)(v15 + 256) == 160 )
      {
        v12 = -1073700188;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_247;
        v30 = 1213949;
        goto LABEL_98;
      }
      if ( (*(_DWORD *)(v15 + 200) & 0x20) == 0 )
      {
        NtfsAcquireResourceShared(v29, v15, 1u);
        NtfsUpdateScbFromAttribute(v3, v15, 0LL, v35);
        if ( *(_WORD *)v15 == 1794 )
          v36 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 104) + 64LL);
        else
          v36 = *(struct _ERESOURCE **)(v15 + 8);
        ExReleaseResourceLite(v36);
      }
      v12 = FsRtlCheckOplock(
              (POPLOCK)(v15 + 88),
              v2,
              (PVOID)v3,
              NtfsOplockComplete,
              (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( !v12 )
      {
        if ( !*(_BYTE *)(v15 + 5) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v15 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v15 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v15 + 88)) )
          {
            if ( *(_DWORD *)(v15 + 452)
              || (v37 = *(_QWORD *)(v15 + 584)) != 0 && *(_BYTE *)(v37 + 16)
              || (v38 = *(_QWORD *)(v15 + 192),
                  (*(_DWORD *)(v38 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v15 + 512) & 0x4000000) != 0)
              || *(_QWORD *)(v15 + 528)
              || *(_QWORD *)(v38 + 40) )
            {
              v39 = 2;
            }
            else
            {
              v39 = 1;
            }
          }
          else
          {
            v39 = 0;
          }
          *(_BYTE *)(v15 + 5) = v39;
        }
        if ( *(_QWORD *)(v15 + 584) )
        {
          v40 = *(FILE_LOCK **)(v15 + 584);
          ProcessId = IoGetRequestorProcess(v2);
          if ( !FsRtlFastCheckLockForWrite(v40, StartingByte, Length, 0, FileObject, ProcessId) )
          {
            v12 = -1073741740;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_247;
            v30 = 1214015;
            goto LABEL_98;
          }
        }
        NtfsPurgeFileRecordCache(v3);
        if ( (*(_DWORD *)(v15 + 200) & 8) != 0 )
        {
          v12 = -1073700188;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_247;
          v30 = 1214031;
          goto LABEL_98;
        }
        FsRtlAcquireHeaderMutex(v15 + 120, v15 + 160);
        v42 = StartingByte->QuadPart;
        if ( StartingByte->QuadPart >= *(_QWORD *)(v15 + 32) )
        {
          FsRtlReleaseHeaderMutex(v15 + 120, v15 + 160);
          v12 = -1073741807;
          goto LABEL_247;
        }
        v43 = *(_QWORD *)(v15 + 40);
        if ( v42 > v43 )
        {
          FsRtlReleaseHeaderMutex(v15 + 120, v15 + 160);
          v12 = -1073740750;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_247;
          v30 = 1214072;
          goto LABEL_98;
        }
        v44 = Length->QuadPart;
        if ( v42 + Length->QuadPart > v43 )
        {
          v45 = v92;
          if ( !(_BYTE)v92 )
            v45 = 1;
          LOBYTE(v92) = v45;
          NtfsGetIoAtEof(v3, v15, v42, v44, v45, v74);
        }
        FsRtlReleaseHeaderMutex(v15 + 120, v15 + 160);
        NtfsPreloadAllocationInternal(v3, v15, 0, 0, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        v46 = StartingByte;
        v12 = NtfsPrepareForCriticalIo(v3, (_DWORD)v2, v15, StartingByte->QuadPart, Length->QuadPart, 2);
        if ( (v12 & 0x80000000) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_247;
          if ( v12 >= 0xFFFFFFED )
            goto LABEL_247;
          if ( v12 == -1073741802 )
            goto LABEL_247;
          if ( v12 == -1073741807 )
            goto LABEL_247;
          v29 = 1LL;
          if ( v12 + 2147483643 <= 1 || v12 == -1073741608 )
            goto LABEL_247;
          v30 = 1214142;
          goto LABEL_98;
        }
        v47 = (LARGE_INTEGER *)ExAllocateFromLookasideListEx(&NtfsFileOffloadLookasideList);
        v48 = v47;
        Entry = v47;
        if ( !v47 )
        {
          LOBYTE(v29) = NtfsStatusDebugFlags;
          v12 = -1073741670;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_247;
          v30 = 1214155;
          goto LABEL_98;
        }
        memset(v47, 0, 0x1000uLL);
        v48->LowPart = 28;
        v49 = 4LL;
        v48->HighPart = 4;
        v48[1].HighPart = 32;
        v48[2].LowPart = 528;
        v50 = v87;
        v48[5].QuadPart = v87[3];
        v51 = v48 + 6;
        v52 = v50 + 4;
        do
        {
          *(_OWORD *)&v51->LowPart = *v52;
          *(_OWORD *)&v51[2].LowPart = v52[1];
          *(_OWORD *)&v51[4].LowPart = v52[2];
          *(_OWORD *)&v51[6].LowPart = v52[3];
          *(_OWORD *)&v51[8].LowPart = v52[4];
          *(_OWORD *)&v51[10].LowPart = v52[5];
          *(_OWORD *)&v51[12].LowPart = v52[6];
          v51 += 16;
          *(_OWORD *)&v51[-2].LowPart = v52[7];
          v52 += 8;
          --v49;
        }
        while ( v49 );
        v48[2].HighPart = 560;
        v53 = 0;
        v83 = 0;
        v89 = v34;
        NtfsPostUsnChangeWithOverrideOption(v3, v15, 1, 0, v46->QuadPart, Length->QuadPart, 0LL);
        while ( 1 )
        {
          v54 = NtfsLookupNtfsMcbEntryWithSyncFlag(v15 + 400, v34, (LONGLONG *)v84, (LONGLONG *)v79, 0LL, 0LL, 0LL, 0LL);
          if ( !v54 && !v53 )
          {
            v12 = -1073741566;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_247;
            v30 = 1214246;
            goto LABEL_98;
          }
          if ( v54 )
          {
            if ( *(_QWORD *)v84 == -1LL )
            {
              v12 = -1073741566;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_247;
              v30 = 1214260;
              goto LABEL_98;
            }
            v55 = (__int64)Entry;
            v56 = 2LL * v53;
            Entry[v56 + 70].QuadPart = *(_QWORD *)v84 << *(_BYTE *)(v7 + 488);
            Entry[v56 + 71].QuadPart = *(_QWORD *)v79 << *(_BYTE *)(v7 + 488);
            v57 = (*(_QWORD *)v79 << *(_BYTE *)(v7 + 488)) + v77;
            v77 = v57;
            v86 = v57;
            if ( !v53 )
            {
              v58 = v46->QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 356);
              if ( v58 )
              {
                Entry[70].QuadPart += v58;
                Entry[71].QuadPart -= v46->QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 356);
                v57 = Entry[71].QuadPart;
                v77 = v57;
                v86 = v57;
              }
            }
            v59 = Length;
            if ( v57 >= Length->QuadPart )
            {
              Entry[v56 + 71].QuadPart += Length->QuadPart - v57;
              v77 = v59->QuadPart;
              v86 = v77;
            }
            v83 = ++v53;
          }
          else
          {
            v55 = (__int64)Entry;
            v59 = Length;
          }
          if ( v53 >= 221 || !v54 && v53 || v77 >= v59->QuadPart )
            break;
          v34 += *(_QWORD *)v79;
          v89 = v34;
        }
        v60 = 16 * v53;
        *(_DWORD *)(v55 + 24) = v60;
        if ( !(_BYTE)v92 )
        {
          v12 = NtfsCreateOffloadIoContext((__int64)v2, v85, v80, v55, &v91, &v82);
          if ( (v12 & 0x80000000) != 0 )
            goto LABEL_247;
          NtfsPrePostIrp((_DWORD *)v3, v2);
          v73 = 0;
          v63 = Entry;
          LODWORD(v71) = Entry[3].LowPart + 560;
          v64 = v82;
          v66 = NtfsDeviceIoControlAsync3(
                  v3,
                  *(_QWORD *)(v7 + 224),
                  v7,
                  v65,
                  (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
                  (__int64)v82,
                  Entry,
                  (SIZE_T)v71,
                  16,
                  3,
                  0LL,
                  0LL);
          v12 = v66;
          if ( v66 < 0 )
          {
            v64[2] = v66;
            NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v64);
          }
          goto LABEL_248;
        }
        v12 = NtfsDeviceIoControl2(v3, *(_QWORD *)(v7 + 224), v7, 2987012, v55, v60 + 560, 16, 3);
        if ( (v12 & 0x80000000) != 0 )
        {
          if ( v12 == -1073741637 || v12 == -1073740701 )
            NtfsClearSupportedFeatures(v7);
          else
            NtfsSetSupportedFeatures(v7);
        }
        else
        {
          v61 = Entry[1].QuadPart + v46->QuadPart;
          v62 = FileObject;
          NtfsUpdateFileTimestampsForModification(FileObject, v85, v80);
          if ( v74[0] )
          {
            NtfsUpdateScbFromFileObject(v62, v15, 0LL);
            NtfsOffloadUpdateScb(v3, v15, (__int64)v62, v61);
          }
          *StartingByte = Entry[1];
          v29 = (unsigned __int64)v87;
          *v87 = 16LL;
        }
        if ( NtfsStatusDebugFlags )
        {
          if ( v12 != 294 )
          {
            if ( v12 )
            {
              v29 = 1LL;
              if ( v12 - 298 > 1
                && v12 < 0xFFFFFFED
                && v12 != -1073741608
                && v12 != -1073741802
                && v12 != -1073741807
                && v12 + 2147483643 > 1
                && v12 != 259 )
              {
                v30 = 1214413;
                goto LABEL_98;
              }
            }
          }
        }
LABEL_247:
        v63 = Entry;
LABEL_248:
        if ( v73 )
        {
          if ( v91 )
          {
            if ( v3 && *(_DWORD *)(v3 + 28) )
            {
              for ( i = 0; i < 2; ++i )
              {
                v68 = *(_QWORD *)(v3 + 8LL * i + 48);
                if ( !v68 || v68 == *(_QWORD *)(v15 + 184) )
                {
                  *(_QWORD *)(v3 + 8LL * i + 48) = *(_QWORD *)(v15 + 184);
                  break;
                }
              }
            }
            else
            {
              NtfsReleasePagingResourcePriv(v29, *(_QWORD *)(v15 + 184));
              if ( v3 )
              {
                v69 = (_QWORD *)(v3 + 48);
                do
                {
                  if ( *v69 == *(_QWORD *)(v15 + 184) )
                    *v69 = 0LL;
                  ++v69;
                  --v88;
                }
                while ( v88 );
              }
            }
          }
          if ( v63 )
            ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, v63);
          if ( v82 )
            ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, v82);
        }
        if ( v2 )
        {
          if ( v73 )
          {
            v70 = 0LL;
            if ( (v12 & 0x80000000) == 0 )
              v70 = 16LL;
            *((_QWORD *)v2 + 7) = v70;
          }
          else
          {
            v2 = 0LL;
            v12 = 259;
          }
        }
        if ( NtfsStatusDebugFlags
          && v12 != 294
          && v12
          && v12 - 298 > 1
          && v12 < 0xFFFFFFED
          && v12 != -1073741608
          && v12 != -1073741802
          && v12 != -1073741807
          && v12 + 2147483643 > 1
          && v12 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(v3, v12, 0x128843u);
        }
        NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, v12, v2 != 0LL, (v12 & 0x80000000) == 0);
        if ( !NtfsStatusDebugFlags
          || v12 == 294
          || !v12
          || v12 - 298 <= 1
          || v12 >= 0xFFFFFFED
          || v12 == -1073741608
          || v12 == -1073741802
          || v12 == -1073741807
          || v12 + 2147483643 <= 1
          || v12 == 259 )
        {
          return v12;
        }
        v13 = 1214533;
        goto LABEL_19;
      }
      v2 = 0LL;
      v3 = 0LL;
      if ( !NtfsStatusDebugFlags || ((v12 - 294) & 0xFFFFFFFA) == 0 && v12 != 295 )
        goto LABEL_247;
      if ( v12 >= 0xFFFFFFED )
        goto LABEL_247;
      switch ( v12 )
      {
        case 0xC00000D8:
          goto LABEL_247;
        case 0xC0000016:
          goto LABEL_247;
        case 0xC0000011:
          goto LABEL_247;
      }
      v29 = 1LL;
      if ( v12 + 2147483643 <= 1 || v12 == 259 )
        goto LABEL_247;
      v33 = 1213986;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_247;
      v33 = 1213915;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v12, v33);
    goto LABEL_247;
  }
  v17->QuadPart = 16LL;
  v19->QuadPart = 0LL;
  *((_QWORD *)v2 + 7) = 16LL;
  NtfsExtendedCompleteRequestInternal(v3, (__int64)v2, 0, v2 != 0LL, 1);
  return 0LL;
}
