/*
 * XREFs of NtfsOffloadRead @ 0x140253A60
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsDecodeFileObjectForRead @ 0x140023CB0 (NtfsDecodeFileObjectForRead.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x140049CE0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsClearSupportedFeatures @ 0x14004A0C0 (NtfsClearSupportedFeatures.c)
 *     NtfsSetSupportedFeatures @ 0x14004A16C (NtfsSetSupportedFeatures.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCreateOffloadIoContext @ 0x1400D478C (NtfsCreateOffloadIoContext.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1401A2B28 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1402282EC (NtfsDeviceIoControlAsync3.c)
 *     NtfsDeviceIoControl2 @ 0x14022DC60 (NtfsDeviceIoControl2.c)
 *     NtfsQuerySupportedFeatures @ 0x140254D40 (NtfsQuerySupportedFeatures.c)
 */

__int64 __fastcall NtfsOffloadRead(_BYTE *a1, _IRP *Irp)
{
  PIRP v2; // rdi
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // r14
  __int64 v7; // r13
  _DWORD *v8; // r12
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  BOOLEAN v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // edx
  int v20; // edx
  unsigned __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  unsigned __int64 *v25; // r10
  _DWORD *v26; // rax
  _DWORD *v27; // r12
  _DWORD *v28; // r12
  int v29; // ebx
  __int64 v30; // rax
  char v31; // al
  char v32; // r9
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // r8
  unsigned __int64 v36; // rdx
  unsigned __int64 *v37; // rcx
  unsigned __int64 v38; // rax
  PVOID v39; // r15
  char v40; // r13
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  struct _ERESOURCE *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  char v46; // al
  FILE_LOCK *v47; // rbx
  PEPROCESS ProcessId; // rax
  __int64 v49; // r9
  __int64 v50; // r12
  __int64 v51; // r8
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // r8
  unsigned __int64 v55; // rdx
  int v56; // ebx
  unsigned __int64 v57; // rax
  unsigned int v58; // ecx
  __int64 v59; // rax
  __int64 v60; // r13
  __int64 v61; // r9
  int v62; // eax
  BOOLEAN v64; // r10
  __int64 v65; // r15
  unsigned __int64 v66; // rcx
  __int64 v67; // rax
  PULONG v68; // [rsp+38h] [rbp-F0h]
  _DWORD *Entry; // [rsp+68h] [rbp-C0h]
  PVOID v70; // [rsp+70h] [rbp-B8h] BYREF
  int v71[2]; // [rsp+78h] [rbp-B0h]
  int v72; // [rsp+80h] [rbp-A8h]
  unsigned __int64 v73; // [rsp+88h] [rbp-A0h]
  int v74[2]; // [rsp+90h] [rbp-98h]
  int v75[2]; // [rsp+98h] [rbp-90h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-88h]
  int v77; // [rsp+A8h] [rbp-80h]
  unsigned int v78; // [rsp+ACh] [rbp-7Ch]
  int v79[2]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD *v80; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v81; // [rsp+C0h] [rbp-68h]
  unsigned __int64 v82; // [rsp+C8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-58h]
  __int64 v84; // [rsp+D8h] [rbp-50h]
  LONGLONG i; // [rsp+E0h] [rbp-48h]
  __int64 v86; // [rsp+E8h] [rbp-40h]
  BOOLEAN v87; // [rsp+140h] [rbp+18h] BYREF
  BOOLEAN v88; // [rsp+148h] [rbp+20h]

  v2 = Irp;
  *(_QWORD *)v79 = 0LL;
  *(_QWORD *)v75 = 0LL;
  v72 = 0;
  Entry = 0LL;
  v73 = 0LL;
  v81 = 0LL;
  v87 = 0;
  v70 = 0LL;
  v4 = *((_QWORD *)Irp + 23);
  *((_QWORD *)Irp + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  if ( !NtfsDecodeFileObjectForRead((__int64)FileObject) )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x128027u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 1212456;
    goto LABEL_186;
  }
  v6 = *(_QWORD *)(v5 + 24);
  v86 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v76 = v7;
    v8 = *(_DWORD **)(v6 + 192);
    *(_QWORD *)v71 = v8;
    v80 = *(_QWORD **)(v6 + 184);
    if ( v7 )
      v9 = *(unsigned __int8 *)(v7 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    *(_QWORD *)v71 = 0LL;
    v76 = 0LL;
    v80 = 0LL;
    v9 = 1;
  }
  if ( (unsigned __int8)NtfsQuerySupportedFeatures(v8, a1, v5, 0LL) )
  {
    if ( v9 != 2 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x128041u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212482;
      goto LABEL_186;
    }
    if ( (*(_DWORD *)(v6 + 512) & 0x1000000) != 0 )
    {
      v10 = -1073741816;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000008, 0x12804Bu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741816, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212492;
      goto LABEL_186;
    }
    if ( (v8[1] & 1) == 0 )
    {
      v10 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x128059u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741202, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212506;
LABEL_186:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    v64 = a1[12] & 1;
    v88 = v64;
    if ( *(_DWORD *)(v4 + 16) < 0x20u )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12806Cu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741789, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212525;
      goto LABEL_186;
    }
    if ( *(_DWORD *)(v4 + 8) < 0x210u )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x128072u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741789, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212531;
      goto LABEL_186;
    }
    v65 = *((_QWORD *)v2 + 3);
    v60 = v65 + 16;
    if ( *(_QWORD *)(v65 + 16) % (unsigned __int64)(unsigned int)v8[91] )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12807Fu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212544;
      goto LABEL_186;
    }
    v66 = *(_QWORD *)(v65 + 24);
    if ( v66 % (unsigned int)v8[91] )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x128085u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212550;
      goto LABEL_186;
    }
    if ( *(_DWORD *)v65 != 32 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12808Bu);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212556;
      goto LABEL_186;
    }
    if ( *(_QWORD *)(v65 + 16) + v66 < *(_QWORD *)(v65 + 16) )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x128097u);
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v10;
      v11 = 1212568;
      goto LABEL_186;
    }
    if ( v66 )
    {
      if ( *(_QWORD *)(v6 + 528) )
      {
        v10 = -1073700189;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000A2A3, 0x1280B6u);
        NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073700189, v2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v10;
        v11 = 1212599;
        goto LABEL_186;
      }
      if ( *(_DWORD *)(v6 + 256) != 128 )
      {
        v10 = -1073700189;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000A2A3, 0x1280C0u);
        NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073700189, v2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v10;
        v11 = 1212609;
        goto LABEL_186;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL) < 0x10u )
      {
        v10 = -1073700189;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000A2A3, 0x1280CAu);
        NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073700189, v2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
          return v10;
        v11 = 1212619;
        goto LABEL_186;
      }
      v12 = v64;
      v13 = v6;
      v14 = (__int64)a1;
      if ( !*(_QWORD *)(*(_QWORD *)(v6 + 288) + 16LL) )
      {
        LOBYTE(v16) = NtfsAcquirePagingShared((__int64)a1, v6, v64, 0LL);
        v87 = v16;
        if ( !(_BYTE)v16 || !*(_QWORD *)(*(_QWORD *)(v6 + 288) + 16LL) )
        {
LABEL_21:
          if ( !(_BYTE)v16 )
            NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 1212661LL);
          v17 = *(unsigned __int16 *)(v6 + 460);
          if ( (_BYTE)v17 )
          {
            v10 = -1073700189;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v42 = 1212672;
          }
          else if ( (v17 & 0x4000) != 0 )
          {
            v10 = -1073700189;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v42 = 1212678;
          }
          else if ( (v17 & 0x8000u) != 0LL )
          {
            v10 = -1073700189;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_59;
            v42 = 1212684;
          }
          else
          {
            v18 = *(_DWORD *)(v6 + 512);
            if ( (v18 & 0x10000) != 0 )
            {
              v10 = -1073741202;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_59;
              v42 = 1212694;
            }
            else if ( (v18 & 0x4000000) != 0 )
            {
              v10 = -1073741431;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_59;
              v42 = 1212700;
            }
            else
            {
              if ( *(_QWORD *)(*(_QWORD *)(v6 + 288) + 16LL) )
              {
                if ( !*(_DWORD *)(v6 + 544) )
                {
                  v10 = NtfsCacheCoherencyFlush(
                          (__int64)a1,
                          v15,
                          v6,
                          *(_QWORD *)v60,
                          *(_QWORD *)(v65 + 24),
                          0,
                          *(_DWORD *)(v6 + 220) == 0);
                  if ( (v10 & 0x80000000) != 0 )
                    goto LABEL_59;
                }
              }
              if ( (*(_DWORD *)(v76 + 4) & 0x8000) != 0 )
              {
                v10 = -1073741528;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_59;
                v42 = 1212738;
              }
              else
              {
                v19 = *(_DWORD *)(v6 + 512);
                if ( (v19 & 0x1000000) == 0 )
                {
                  v20 = v19 & 0x10000;
                  v17 = v20 != 0 ? 0xC000026E : 0;
                  v10 = v20 != 0 ? 0xC000026E : 0;
                  if ( NtfsStatusDebugFlags && v20 )
                    NtfsStatusTraceAndDebugInternal(0LL, v17, 0x128152u);
                  if ( (*(_DWORD *)(v6 + 512) & 0x40) != 0 )
                  {
                    v10 = -1073741533;
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x128156u);
                  }
                  if ( (v10 & 0x80000000) != 0 )
                    goto LABEL_59;
                  if ( (*(_DWORD *)(v6 + 200) & 0x20) == 0 )
                  {
                    NtfsAcquireResourceShared(v17, v6, 1u);
                    NtfsUpdateScbFromAttribute((__int64)a1, v6, 0LL);
                    if ( *(_WORD *)v6 == 1794 )
                      v43 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 104) + 64LL);
                    else
                      v43 = *(struct _ERESOURCE **)(v6 + 8);
                    ExReleaseResourceLite(v43);
                  }
                  v10 = FsRtlCheckOplock(
                          (POPLOCK)(v6 + 88),
                          v2,
                          a1,
                          NtfsOplockComplete,
                          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
                  if ( v10 )
                  {
                    v2 = 0LL;
                    a1 = 0LL;
                    if ( NtfsStatusDebugFlags
                      && (((v10 - 294) & 0xFFFFFFFA) != 0 || v10 == 295)
                      && v10 < 0xFFFFFFED
                      && v10 != -1073741608
                      && v10 != -1073741802
                      && v10 != -1073741807
                      && v10 + 2147483643 > 1
                      && v10 != 259 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x12817Bu);
                    }
                    goto LABEL_59;
                  }
                  if ( !*(_BYTE *)(v6 + 5) )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 192) + 4LL) & 0x4000005) == 1
                      && *(_WORD *)v6 == 1797
                      && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
                    {
                      if ( *(_DWORD *)(v6 + 452)
                        || (v44 = *(_QWORD *)(v6 + 584)) != 0 && *(_BYTE *)(v44 + 16)
                        || (v45 = *(_QWORD *)(v6 + 192),
                            (*(_DWORD *)(v45 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v6 + 512) & 0x4000000) != 0)
                        || *(_QWORD *)(v6 + 528)
                        || *(_QWORD *)(v45 + 40) )
                      {
                        v46 = 2;
                      }
                      else
                      {
                        v46 = 1;
                      }
                    }
                    else
                    {
                      v46 = 0;
                    }
                    *(_BYTE *)(v6 + 5) = v46;
                  }
                  if ( *(_QWORD *)(v6 + 584) )
                  {
                    v47 = *(FILE_LOCK **)(v6 + 584);
                    ProcessId = IoGetRequestorProcess(v2);
                    if ( !FsRtlFastCheckLockForRead(
                            v47,
                            (PLARGE_INTEGER)(v65 + 16),
                            (PLARGE_INTEGER)(v65 + 24),
                            0,
                            FileObject,
                            ProcessId) )
                    {
                      v10 = -1073741740;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_59;
                      v41 = 1212819;
                      goto LABEL_66;
                    }
                  }
                  *(_QWORD *)v74 = *(_QWORD *)v60 / (unsigned __int64)(unsigned int)v8[89];
                  FsRtlAcquireHeaderMutex(v6 + 120, v6 + 160);
                  v21 = *(_QWORD *)(v6 + 40);
                  v22 = *(_QWORD *)(v6 + 32);
                  v23 = *(_QWORD *)v71;
                  v84 = v22 >> *(_BYTE *)(*(_QWORD *)v71 + 488LL);
                  if ( *(__int64 *)v74 <= v84 )
                  {
                    if ( *(__int64 *)v74 < 0 )
                    {
                      FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
                      v10 = -1073741811;
                      if ( !NtfsStatusDebugFlags )
                        goto LABEL_59;
                      v41 = 1212867;
                      goto LABEL_66;
                    }
                    v24 = *(_QWORD *)v60;
                    if ( *(_QWORD *)v60 < (unsigned __int64)v22 )
                    {
                      if ( v24 >= v21 )
                      {
                        FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
                        LOBYTE(v49) = 1;
                        v50 = *(_QWORD *)v71;
                        if ( (unsigned __int8)NtfsQuerySupportedFeatures(*(_QWORD *)v71, a1, v51, v49) )
                        {
                          v52 = *(_QWORD *)(v65 + 24);
                          v53 = v22 - *(_QWORD *)v60;
                          if ( v53 <= v52 )
                          {
                            *(_QWORD *)(v65 + 8) = v53;
                            v52 = v53;
                          }
                          else
                          {
                            *(_QWORD *)(v65 + 8) = v52;
                          }
                          *(_QWORD *)(v65 + 8) = -*(_DWORD *)(v50 + 364) & (v52 + *(_DWORD *)(v50 + 364) - 1);
                          *(_DWORD *)v65 = 528;
                          *(_DWORD *)(v65 + 4) = 1;
                          memset((void *)(v65 + 16), 0, 0x200uLL);
                          *(_BYTE *)v60 = -1;
                          *(_BYTE *)(v65 + 17) = -1;
                          *(_BYTE *)(v65 + 19) = 1;
                          *(_WORD *)(v65 + 22) = -2047;
                          *((_QWORD *)v2 + 7) = 528LL;
                          v10 = 0;
                          goto LABEL_59;
                        }
                        v10 = -1073700189;
                        if ( !NtfsStatusDebugFlags )
                        {
LABEL_59:
                          v27 = Entry;
                          goto LABEL_60;
                        }
                        v41 = 1212897;
                      }
                      else
                      {
                        v25 = (unsigned __int64 *)(v65 + 24);
                        if ( v24 + *(_QWORD *)(v65 + 24) >= v21 )
                        {
                          v54 = v21 - v24;
                          *v25 = v54;
                          v81 = -*(_DWORD *)(v23 + 364) & (v54 + *(_DWORD *)(v23 + 364) - 1);
                          *v25 = v81;
                          v72 = 1;
                          v78 = 1;
                        }
                        FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
                        if ( (*(_DWORD *)(v6 + 200) & 8) == 0 && (*(_DWORD *)(v6 + 512) & 0x4000) == 0 )
                        {
                          NtfsPreloadAllocationInternal((__int64)a1, v6, 0, *(LONGLONG *)v74, v84, 0LL);
                          v26 = ExAllocateFromLookasideListEx(&NtfsFileOffloadLookasideList);
                          v27 = v26;
                          Entry = v26;
                          if ( !v26 )
                          {
                            LOBYTE(v17) = NtfsStatusDebugFlags;
                            v10 = -1073741670;
                            if ( NtfsStatusDebugFlags )
                              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x128245u);
LABEL_60:
                            v39 = v70;
LABEL_61:
                            v40 = 1;
LABEL_171:
                            if ( v40 )
                            {
                              if ( v87 )
                                NtfsReleasePagingResourcePriv(v17, v6);
                              if ( v27 )
                                ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, v27);
                              if ( v39 )
                                ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, v39);
                            }
                            if ( v2 )
                            {
                              if ( v40 )
                              {
                                v67 = 0LL;
                                if ( (v10 & 0x80000000) == 0 )
                                  v67 = 528LL;
                                *((_QWORD *)v2 + 7) = v67;
                              }
                              else
                              {
                                v2 = 0LL;
                                v10 = 259;
                              }
                            }
                            if ( NtfsStatusDebugFlags
                              && v10
                              && v10 != 294
                              && v10 - 298 > 1
                              && v10 < 0xFFFFFFED
                              && v10 != -1073741608
                              && v10 != -1073741802
                              && v10 != -1073741807
                              && v10 + 2147483643 > 1
                              && v10 != 259 )
                            {
                              NtfsStatusTraceAndDebugInternal((__int64)a1, v10, 0x128398u);
                            }
                            NtfsExtendedCompleteRequestInternal(
                              (__int64)a1,
                              (__int64)v2,
                              v10,
                              v2 != 0LL,
                              (v10 & 0x80000000) == 0);
                            if ( !NtfsStatusDebugFlags
                              || !v10
                              || v10 == 294
                              || v10 - 298 <= 1
                              || v10 >= 0xFFFFFFED
                              || v10 == -1073741608
                              || v10 == -1073741802
                              || v10 == -1073741807
                              || v10 + 2147483643 <= 1
                              || v10 == 259 )
                            {
                              return v10;
                            }
                            v11 = 1213338;
                            goto LABEL_186;
                          }
                          memset(v26, 0, 0x1000uLL);
                          *v27 = 28;
                          v27[1] = -2147483645;
                          v27[3] = 32;
                          v27[4] = 16;
                          v27[8] = *(_DWORD *)(v65 + 4);
                          v27[9] = *(_DWORD *)(v65 + 8);
                          v28 = v27 + 5;
                          *v28 = 48;
                          v29 = 0;
                          v77 = 0;
                          v30 = *(_QWORD *)v74;
                          for ( i = *(_QWORD *)v74; ; i = v30 )
                          {
                            v31 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                    v6 + 400,
                                    v30,
                                    (LONGLONG *)v79,
                                    (LONGLONG *)v75,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL);
                            v32 = v31;
                            if ( !v31 && !v29 )
                            {
                              v10 = -1073741566;
                              if ( !NtfsStatusDebugFlags )
                                goto LABEL_59;
                              v41 = 1213073;
                              goto LABEL_66;
                            }
                            if ( v31 )
                            {
                              if ( *(_QWORD *)v79 == -1LL )
                              {
                                v10 = -1073741566;
                                if ( !NtfsStatusDebugFlags )
                                  goto LABEL_59;
                                v41 = 1213083;
                                goto LABEL_66;
                              }
                              v33 = *(_QWORD *)v71;
                              v34 = (__int64)Entry;
                              v35 = 4LL * v29;
                              *(_QWORD *)&Entry[v35 + 12] = *(_QWORD *)v79 << *(_BYTE *)(*(_QWORD *)v71 + 488LL);
                              *(_QWORD *)&Entry[v35 + 14] = *(_QWORD *)v75 << *(_BYTE *)(v33 + 488);
                              v36 = (*(_QWORD *)v75 << *(_BYTE *)(v33 + 488)) + v73;
                              v73 = v36;
                              v82 = v36;
                              if ( !v29 )
                              {
                                v55 = *(_QWORD *)v60 % (unsigned __int64)*(unsigned int *)(v33 + 356);
                                if ( v55 )
                                {
                                  *((_QWORD *)Entry + 6) += v55;
                                  *((_QWORD *)Entry + 7) -= *(_QWORD *)v60
                                                          % (unsigned __int64)*(unsigned int *)(v33 + 356);
                                  v36 = *((_QWORD *)Entry + 7);
                                  v73 = v36;
                                  v82 = v36;
                                }
                                else
                                {
                                  v36 = v73;
                                }
                              }
                              v37 = (unsigned __int64 *)(v65 + 24);
                              v38 = *(_QWORD *)(v65 + 24);
                              if ( v36 >= v38 )
                              {
                                *(_QWORD *)&Entry[v35 + 14] += v38 - v36;
                                v73 = *v37;
                                v82 = v73;
                              }
                              v77 = ++v29;
                            }
                            else
                            {
                              v33 = *(_QWORD *)v71;
                              v34 = (__int64)Entry;
                              v37 = (unsigned __int64 *)(v65 + 24);
                            }
                            if ( v29 >= 253 || !v32 && v29 > 0 || v73 >= *v37 )
                              break;
                            v30 = *(_QWORD *)v75 + *(_QWORD *)v74;
                            *(_QWORD *)v74 = v30;
                          }
                          v56 = 16 * v29;
                          *(_DWORD *)(v34 + 24) = v56;
                          if ( !v88 )
                          {
                            v27 = Entry;
                            v10 = NtfsCreateOffloadIoContext((__int64)v2, v80, v76, (__int64)Entry, &v87, &v70);
                            v39 = v70;
                            if ( (v10 & 0x80000000) != 0 )
                              goto LABEL_61;
                            *((_DWORD *)v70 + 12) = v72;
                            *((_QWORD *)v39 + 7) = v81;
                            *(_BYTE *)(*((_QWORD *)v2 + 23) + 3LL) |= 1u;
                            v40 = 0;
                            LODWORD(v68) = Entry[6] + 48;
                            v62 = NtfsDeviceIoControlAsync3(
                                    (__int64)a1,
                                    *(_DEVICE_OBJECT **)(*(_QWORD *)v71 + 224LL),
                                    *(__int64 *)v71,
                                    v61,
                                    (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                                    (__int64)v39,
                                    Entry,
                                    (SIZE_T)v68,
                                    0x218u,
                                    3,
                                    0LL,
                                    0LL);
                            v10 = v62;
                            if ( v62 < 0 )
                            {
                              *((_DWORD *)v39 + 2) = v62;
                              NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v39);
                            }
                            goto LABEL_171;
                          }
                          v10 = NtfsDeviceIoControl2(
                                  (__int64)a1,
                                  *(_DEVICE_OBJECT **)(v33 + 224),
                                  v33,
                                  0x2D9404u,
                                  v34,
                                  v56 + 48,
                                  536,
                                  3);
                          if ( (v10 & 0x80000000) != 0 )
                          {
                            if ( v10 == -1073741637 || v10 == -1073740701 )
                              NtfsClearSupportedFeatures(*(__int64 *)v71);
                            else
                              NtfsSetSupportedFeatures(*(__int64 *)v71);
                          }
                          else
                          {
                            v57 = *((_QWORD *)Entry + 1);
                            *(_QWORD *)(v65 + 8) = v57;
                            v58 = v72;
                            if ( (v72 & 1) != 0 && v57 < v81 )
                            {
                              v58 = v72 & 0xFFFFFFFE;
                              v78 = v72 & 0xFFFFFFFE;
                            }
                            *(_DWORD *)v65 = 528;
                            *(_DWORD *)(v65 + 4) = v58;
                            v59 = 4LL;
                            do
                            {
                              *(_OWORD *)v60 = *(_OWORD *)v28;
                              *(_OWORD *)(v60 + 16) = *((_OWORD *)v28 + 1);
                              *(_OWORD *)(v60 + 32) = *((_OWORD *)v28 + 2);
                              *(_OWORD *)(v60 + 48) = *((_OWORD *)v28 + 3);
                              *(_OWORD *)(v60 + 64) = *((_OWORD *)v28 + 4);
                              *(_OWORD *)(v60 + 80) = *((_OWORD *)v28 + 5);
                              *(_OWORD *)(v60 + 96) = *((_OWORD *)v28 + 6);
                              v60 += 128LL;
                              *(_OWORD *)(v60 - 16) = *((_OWORD *)v28 + 7);
                              v28 += 32;
                              --v59;
                            }
                            while ( v59 );
                            NtfsUpdateFileTimestampsForAccess((__int64)FileObject, (__int64)v80, v76);
                          }
                          if ( NtfsStatusDebugFlags
                            && v10 != 294
                            && v10
                            && v10 - 298 > 1
                            && v10 < 0xFFFFFFED
                            && v10 != -1073741608
                            && v10 != -1073741802
                            && v10 != -1073741807
                            && v10 + 2147483643 > 1
                            && v10 != 259 )
                          {
                            v41 = 1213217;
                            goto LABEL_66;
                          }
                          goto LABEL_59;
                        }
                        v10 = -1073700189;
                        if ( !NtfsStatusDebugFlags )
                          goto LABEL_59;
                        v41 = 1212974;
                      }
LABEL_66:
                      NtfsStatusTraceAndDebugInternal(0LL, v10, v41);
                      goto LABEL_59;
                    }
                  }
                  FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
                  v10 = -1073741807;
                  goto LABEL_59;
                }
                v10 = -1073741816;
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_59;
                v42 = 1212744;
              }
            }
          }
          NtfsStatusTraceAndDebugInternal(0LL, v10, v42);
          goto LABEL_59;
        }
        NtfsReleasePagingResourcePriv(v16, v6);
        v12 = v88;
        v13 = v6;
        v14 = (__int64)a1;
      }
      v87 = NtfsAcquirePagingResourceExclusive(v14, v13, v12);
      LOBYTE(v16) = v87;
      goto LABEL_21;
    }
    memset(*((void **)v2 + 3), 0, 0x210uLL);
    *(_DWORD *)v65 = 528;
    *(_BYTE *)v60 = -1;
    *(_BYTE *)(v65 + 17) = -1;
    *(_BYTE *)(v65 + 19) = 1;
    *(_WORD *)(v65 + 22) = -2047;
    *((_QWORD *)v2 + 7) = 528LL;
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, 0, v2 != 0LL, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x128037u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)v2, -1073741637, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x128038u);
    return 3221225659LL;
  }
}
