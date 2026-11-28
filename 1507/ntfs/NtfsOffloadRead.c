/*
 * XREFs of NtfsOffloadRead @ 0x1C00FF37C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsQuerySupportedFeatures @ 0x1C00204BC (NtfsQuerySupportedFeatures.c)
 *     NtfsDecodeFileObjectForRead @ 0x1C0020568 (NtfsDecodeFileObjectForRead.c)
 *     NtfsCacheCoherencyFlush @ 0x1C002059C (NtfsCacheCoherencyFlush.c)
 *     NtfsClearSupportedFeatures @ 0x1C0025654 (NtfsClearSupportedFeatures.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0037CB0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C0038400 (NtfsSetSupportedFeatures.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00DA6D4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeviceIoControl2 @ 0x1C012DD9C (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsOffloadRead(__int64 a1, _IRP *a2)
{
  __int64 v4; // r13
  __int64 v5; // rdi
  __int64 v6; // r8
  unsigned __int32 v7; // ebx
  int v8; // r8d
  __int64 v10; // rbx
  __int64 v11; // rsi
  int v12; // ebx
  BOOLEAN v13; // r10
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r12
  BOOLEAN v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  NTSTATUS v22; // ebx
  int v23; // r8d
  int v24; // eax
  __int64 v25; // rax
  unsigned __int64 *v26; // r12
  int v27; // eax
  int v28; // r9d
  struct _ERESOURCE *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  char v32; // al
  PEPROCESS ProcessId; // rax
  unsigned __int64 v34; // r8
  __int64 v35; // r9
  unsigned __int64 v36; // rdx
  __int64 v37; // r8
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rdx
  __int64 v41; // r12
  char *v42; // rax
  char *v43; // rbx
  int v44; // esi
  unsigned __int64 v45; // r14
  char v46; // al
  unsigned __int64 v47; // rdx
  char v48; // r9
  __int64 v49; // r8
  unsigned __int64 v50; // rax
  int v51; // eax
  unsigned __int64 v52; // rcx
  unsigned int v53; // eax
  _OWORD *v54; // rdi
  _OWORD *v55; // rbx
  __int64 v56; // rax
  PERESOURCE *v57; // rax
  PERESOURCE *v58; // rsi
  unsigned __int64 CurrentThread; // rdx
  __int64 v60; // rdx
  int v61; // eax
  __int64 v62; // rax
  LARGE_INTEGER *PostIrpRoutine; // [rsp+20h] [rbp-108h]
  NTSTATUS v64; // [rsp+50h] [rbp-D8h]
  NTSTATUS v65; // [rsp+50h] [rbp-D8h]
  NTSTATUS v66; // [rsp+50h] [rbp-D8h]
  BOOLEAN v67; // [rsp+54h] [rbp-D4h]
  char v68; // [rsp+55h] [rbp-D3h]
  __int64 v69; // [rsp+58h] [rbp-D0h]
  int v70; // [rsp+60h] [rbp-C8h]
  __int64 v71; // [rsp+68h] [rbp-C0h]
  struct _ERESOURCE *Entry; // [rsp+78h] [rbp-B0h]
  PERESOURCE *v73; // [rsp+80h] [rbp-A8h]
  int v74[2]; // [rsp+88h] [rbp-A0h] BYREF
  int v75; // [rsp+90h] [rbp-98h]
  unsigned __int64 v76; // [rsp+98h] [rbp-90h]
  int v77[2]; // [rsp+A0h] [rbp-88h]
  int v78[2]; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v79; // [rsp+B0h] [rbp-78h]
  __int64 v80; // [rsp+B8h] [rbp-70h]
  __int64 v81; // [rsp+C0h] [rbp-68h]
  __int64 v82; // [rsp+C8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-58h]
  __int64 v84; // [rsp+D8h] [rbp-50h]
  __int64 v85; // [rsp+E0h] [rbp-48h]
  unsigned __int64 v86; // [rsp+E8h] [rbp-40h]
  PVOID Context; // [rsp+130h] [rbp+8h]
  PIRP Irp; // [rsp+138h] [rbp+10h]
  BOOLEAN v89; // [rsp+140h] [rbp+18h]

  Irp = a2;
  Context = (PVOID)a1;
  v4 = 0LL;
  v71 = 0LL;
  v79 = 0LL;
  v70 = 0;
  Entry = 0LL;
  v76 = 0LL;
  v68 = 1;
  v73 = 0LL;
  v5 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  FileObject = *(PFILE_OBJECT *)(v5 + 48);
  if ( !NtfsDecodeFileObjectForRead((__int64)FileObject) )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218955);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1218956;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v10 = *(_QWORD *)(v6 + 24);
  v69 = v10;
  if ( v10 )
  {
    v4 = *(_QWORD *)(v10 + 176);
    v71 = v4;
    v11 = *(_QWORD *)(v6 + 32);
    v80 = v11;
    v79 = *(_QWORD *)(v10 + 168);
    if ( v11 )
      v12 = *(unsigned __int8 *)(v11 + 88);
    else
      v12 = 5;
  }
  else
  {
    v11 = 0LL;
    v80 = 0LL;
    v12 = 1;
  }
  if ( !NtfsQuerySupportedFeatures(v4, a1, v6, 0) )
  {
    v7 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741637, 1218971);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1218972;
    goto LABEL_6;
  }
  if ( v12 != 2 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1218981);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1218982;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v69 + 496) & 0x1000000) != 0 )
  {
    v7 = -1073741816;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741816, 1218991);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1218992;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
  {
    v7 = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741202, 1219005);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219006;
    goto LABEL_6;
  }
  v13 = *(_BYTE *)(a1 + 8) & 1;
  v89 = v13;
  if ( *(_DWORD *)(v5 + 16) < 0x20u )
  {
    v7 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1219024);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219025;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v5 + 8) < 0x210u )
  {
    v7 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1219030);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219031;
    goto LABEL_6;
  }
  v14 = *((_QWORD *)Irp + 3);
  if ( *(_QWORD *)(v14 + 16) % (unsigned __int64)*(unsigned int *)(v4 + 348) )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1219043);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219044;
    goto LABEL_6;
  }
  v15 = *(_QWORD *)(v14 + 24);
  if ( v15 % *(unsigned int *)(v4 + 348) )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1219049);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219050;
    goto LABEL_6;
  }
  if ( *(_DWORD *)v14 != 32 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1219055);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219056;
    goto LABEL_6;
  }
  if ( *(_QWORD *)(v14 + 16) + v15 < *(_QWORD *)(v14 + 16) )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1219067);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219068;
    goto LABEL_6;
  }
  if ( !v15 )
  {
    memset(*((void **)Irp + 3), 0, 0x210uLL);
    *(_DWORD *)v14 = 528;
    *(_DWORD *)(v14 + 16) = 16842751;
    *(_WORD *)(v14 + 22) = -2047;
    *((_QWORD *)a2 + 7) = 528LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, 1u, 1);
    return 0LL;
  }
  v85 = v69;
  if ( *(_QWORD *)(v69 + 512) )
  {
    v7 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073700189, 1219098);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219099;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v69 + 240) != 128 )
  {
    v7 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073700189, 1219108);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219109;
    goto LABEL_6;
  }
  v16 = *(_QWORD *)(v69 + 168);
  if ( *(_DWORD *)(v16 + 8) < 0x10u )
  {
    v7 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073700189, 1219118);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700189, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v7;
    v8 = 1219119;
    goto LABEL_6;
  }
  v17 = v69 + 272;
  v18 = v13;
  if ( *(_QWORD *)(*(_QWORD *)(v69 + 272) + 16LL) )
    goto LABEL_84;
  v67 = NtfsAcquirePagingResourceShared(v16, v69, v13);
  if ( v67 && *(_QWORD *)(*(_QWORD *)v17 + 16LL) )
  {
    NtfsReleasePagingResourcePriv(v20, v69);
    v18 = v89;
LABEL_84:
    v67 = NtfsAcquirePagingResourceExclusive(v16, v69, v18);
  }
  if ( !v67 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1219161);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1219161LL);
  }
  v21 = *(unsigned __int16 *)(v69 + 444);
  if ( (_BYTE)v21 )
  {
    v22 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v23 = 1219172;
LABEL_217:
      NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
    }
  }
  else if ( (v21 & 0x4000) != 0 )
  {
    v22 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v23 = 1219178;
      goto LABEL_217;
    }
  }
  else if ( (v21 & 0x8000u) == 0LL )
  {
    v24 = *(_DWORD *)(v69 + 496);
    if ( (v24 & 0x10000) != 0 )
    {
      v22 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v23 = 1219194;
        goto LABEL_217;
      }
    }
    else if ( (v24 & 0x4000000) != 0 )
    {
      v22 = -1073741431;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v23 = 1219200;
        goto LABEL_217;
      }
    }
    else
    {
      v25 = *(_QWORD *)v17;
      v26 = (unsigned __int64 *)(v14 + 24);
      if ( *(_QWORD *)(v25 + 16) )
      {
        if ( !*(_DWORD *)(v69 + 528) )
        {
          v22 = NtfsCacheCoherencyFlush(a1, v19, v69, *(_QWORD *)(v14 + 16), *v26, 0, *(_DWORD *)(v69 + 204) == 0);
          v64 = v22;
          if ( v22 < 0 )
            goto LABEL_219;
        }
      }
      if ( (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
      {
        v22 = -1073741528;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v23 = 1219238;
          goto LABEL_217;
        }
      }
      else
      {
        v27 = *(_DWORD *)(v69 + 496);
        if ( (v27 & 0x1000000) != 0 )
        {
          v22 = -1073741816;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v23 = 1219244;
            goto LABEL_217;
          }
        }
        else
        {
          v64 = (v27 & 0x10000) != 0 ? 0xC000026E : 0;
          v22 = v64;
          if ( (_BYTE)NtfsStatusDebugFlags && v64 )
            NtfsStatusTraceAndDebugInternal(0LL, v64, 1219254);
          if ( (*(_DWORD *)(v69 + 496) & 0x40) != 0 )
          {
            v22 = -1073741533;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1219258);
            v64 = -1073741533;
          }
          if ( v22 < 0 )
            goto LABEL_219;
          if ( (*(_DWORD *)(v69 + 184) & 0x20) == 0 )
          {
            NtfsAcquireResourceShared(v21, v69, 1u);
            NtfsUpdateScbFromAttribute((__int64)Context, v69, 0LL, v28);
            if ( *(_WORD *)v69 == 1794 )
              v29 = (struct _ERESOURCE *)(*(_QWORD *)(v69 + 96) + 64LL);
            else
              v29 = *(struct _ERESOURCE **)(v69 + 8);
            ExReleaseResourceLite(v29);
          }
          v65 = FsRtlCheckOplock(
                  (POPLOCK)(v69 + 88),
                  Irp,
                  Context,
                  NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          if ( v65 )
          {
            Irp = 0LL;
            Context = 0LL;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v65, 1219295);
            v22 = v65;
            goto LABEL_218;
          }
          if ( !*(_BYTE *)(v69 + 5) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v69 + 176) + 4LL) & 0x4000005) == 1
              && *(_WORD *)v69 == 1797
              && FsRtlOplockIsFastIoPossible((POPLOCK)(v69 + 88)) )
            {
              if ( *(_DWORD *)(v69 + 436)
                || (v30 = *(_QWORD *)(v69 + 544)) != 0 && *(_BYTE *)(v30 + 16)
                || (v31 = *(_QWORD *)(v69 + 176), (*(_DWORD *)(v31 + 4) & 0x2000000) != 0)
                || (*(_DWORD *)(v69 + 496) & 0x4000000) != 0
                || *(_QWORD *)(v85 + 512)
                || *(_QWORD *)(v31 + 40) )
              {
                v32 = 2;
              }
              else
              {
                v32 = 1;
              }
            }
            else
            {
              v32 = 0;
            }
            *(_BYTE *)(v69 + 5) = v32;
          }
          if ( !*(_QWORD *)(v69 + 544)
            || (ProcessId = IoGetRequestorProcess(Irp),
                FsRtlFastCheckLockForRead(
                  *(PFILE_LOCK *)(v69 + 544),
                  (PLARGE_INTEGER)(v14 + 16),
                  (PLARGE_INTEGER)(v14 + 24),
                  0,
                  FileObject,
                  ProcessId)) )
          {
            *(_QWORD *)v77 = *(_QWORD *)(v14 + 16) / (unsigned __int64)*(unsigned int *)(v71 + 340);
            FsRtlAcquireHeaderMutex(v69 + 104);
            _InterlockedAdd((volatile signed __int32 *)(v69 + 144), 1u);
            v34 = *(_QWORD *)(v69 + 40);
            v86 = v34;
            v35 = *(_QWORD *)(v69 + 32);
            v81 = v35;
            v82 = v35 >> *(_BYTE *)(v71 + 472);
            if ( *(__int64 *)v77 <= v82 )
            {
              if ( *(__int64 *)v77 >= 0 )
              {
                v36 = *(_QWORD *)(v14 + 16);
                if ( v36 < v35 )
                {
                  if ( v36 >= v34 )
                  {
                    _InterlockedAdd((volatile signed __int32 *)(v69 + 144), 1u);
                    FsRtlReleaseHeaderMutex(v69 + 104);
                    if ( NtfsQuerySupportedFeatures(v71, (__int64)Context, v37, 1) )
                    {
                      v38 = v81 - *(_QWORD *)(v14 + 16);
                      if ( v38 <= *v26 )
                        *(_QWORD *)(v14 + 8) = v38;
                      else
                        *(_QWORD *)(v14 + 8) = *v26;
                      *(_QWORD *)(v14 + 8) = -*(_DWORD *)(v4 + 348) & (*(_QWORD *)(v14 + 8) + *(_DWORD *)(v4 + 348) - 1);
                      *(_DWORD *)v14 = 528;
                      *(_DWORD *)(v14 + 4) = 1;
                      memset((void *)(v14 + 16), 0, 0x200uLL);
                      *(_DWORD *)(v14 + 16) = 16842751;
                      *(_WORD *)(v14 + 22) = -2047;
                      *((_QWORD *)a2 + 7) = 528LL;
                      v22 = 0;
LABEL_166:
                      v64 = v22;
                      goto LABEL_219;
                    }
                    v22 = -1073700189;
                    if ( !(_BYTE)NtfsStatusDebugFlags )
                      goto LABEL_218;
                    v23 = 1219397;
                    goto LABEL_217;
                  }
                  if ( v36 + *v26 >= v34 )
                  {
                    v39 = v34 - v36;
                    *v26 = v39;
                    v40 = -*(_DWORD *)(v4 + 348) & (v39 + *(_DWORD *)(v4 + 348) - 1);
                    *v26 = v40;
                    v76 = v40;
                    v70 = 1;
                  }
                  _InterlockedAdd((volatile signed __int32 *)(v69 + 144), 1u);
                  FsRtlReleaseHeaderMutex(v69 + 104);
                  if ( (*(_DWORD *)(v69 + 184) & 8) != 0 || (*(_DWORD *)(v69 + 496) & 0x4000) != 0 )
                  {
                    v22 = -1073700189;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v23 = 1219474;
                      goto LABEL_217;
                    }
                  }
                  else
                  {
                    v41 = *(_QWORD *)v77;
                    NtfsPreloadAllocation((__int64)Context, v69, *(__int64 *)v77, v82);
                    v42 = (char *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
                    v43 = v42;
                    Entry = (struct _ERESOURCE *)v42;
                    if ( v42 )
                    {
                      memset(v42, 0, 0x1000uLL);
                      *(_DWORD *)v43 = 28;
                      *((_DWORD *)v43 + 1) = -2147483645;
                      *((_DWORD *)v43 + 3) = 32;
                      *((_DWORD *)v43 + 4) = 16;
                      *((_DWORD *)v43 + 8) = *(_DWORD *)(v14 + 4);
                      *((_DWORD *)v43 + 9) = *(_DWORD *)(v14 + 8);
                      *((_DWORD *)v43 + 5) = 48;
                      v44 = 0;
                      v75 = 0;
                      v84 = v41;
                      v45 = 0LL;
                      while ( 1 )
                      {
                        v46 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                v69 + 384,
                                v41,
                                (LONGLONG *)v78,
                                (LONGLONG *)v74,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
                        v48 = v46;
                        if ( !v46 && !v44 )
                        {
                          v22 = -1073741566;
                          if ( !(_BYTE)NtfsStatusDebugFlags )
                            goto LABEL_218;
                          v23 = 1219573;
                          goto LABEL_217;
                        }
                        if ( v46 )
                        {
                          if ( *(_QWORD *)v78 == -1LL )
                          {
                            v22 = -1073741566;
                            if ( !(_BYTE)NtfsStatusDebugFlags )
                              goto LABEL_218;
                            v23 = 1219583;
                            goto LABEL_217;
                          }
                          v49 = 2LL * v44;
                          *(_QWORD *)&v43[8 * v49 + 48] = *(_QWORD *)v78 << *(_BYTE *)(v71 + 472);
                          *(_QWORD *)&v43[8 * v49 + 56] = *(_QWORD *)v74 << *(_BYTE *)(v71 + 472);
                          v45 += *(_QWORD *)v74 << *(_BYTE *)(v71 + 472);
                          if ( !v44 )
                          {
                            v47 = *(_QWORD *)(v14 + 16) % (unsigned __int64)*(unsigned int *)(v71 + 340);
                            if ( v47 )
                            {
                              *((_QWORD *)v43 + 6) += v47;
                              v47 = *(_QWORD *)(v14 + 16) % (unsigned __int64)*(unsigned int *)(v71 + 340);
                              *((_QWORD *)v43 + 7) -= v47;
                              v45 = *((_QWORD *)v43 + 7);
                            }
                          }
                          v50 = *(_QWORD *)(v14 + 24);
                          if ( v45 >= v50 )
                          {
                            *(_QWORD *)&v43[16 * v44 + 56] += v50 - v45;
                            v45 = *(_QWORD *)(v14 + 24);
                          }
                          v75 = ++v44;
                        }
                        if ( v44 >= 253 || !v48 && v44 > 0 || v45 >= *(_QWORD *)(v14 + 24) )
                          break;
                        v41 += *(_QWORD *)v74;
                        v84 = v41;
                      }
                      *((_DWORD *)v43 + 6) = 16 * v44;
                      if ( v89 )
                      {
                        LODWORD(PostIrpRoutine) = 536;
                        v51 = NtfsDeviceIoControl2(*(_QWORD *)(v71 + 208), v47, (int)v43, 16 * v44 + 48, PostIrpRoutine);
                        v66 = v51;
                        if ( v51 < 0 )
                        {
                          if ( v51 == -1073741637 || v51 == -1073740701 )
                            NtfsClearSupportedFeatures(v71);
                          else
                            NtfsSetSupportedFeatures(v71);
                        }
                        else
                        {
                          v52 = *((_QWORD *)v43 + 1);
                          *(_QWORD *)(v14 + 8) = v52;
                          v53 = v70;
                          if ( (v70 & 1) != 0 && v52 < v76 )
                            v53 = v70 & 0xFFFFFFFE;
                          *(_DWORD *)v14 = 528;
                          *(_DWORD *)(v14 + 4) = v53;
                          v54 = (_OWORD *)(v14 + 16);
                          v55 = v43 + 20;
                          v56 = 4LL;
                          v21 = 128LL;
                          do
                          {
                            *v54 = *v55;
                            v54[1] = v55[1];
                            v54[2] = v55[2];
                            v54[3] = v55[3];
                            v54[4] = v55[4];
                            v54[5] = v55[5];
                            v54[6] = v55[6];
                            v54 += 8;
                            *(v54 - 1) = v55[7];
                            v55 += 8;
                            --v56;
                          }
                          while ( v56 );
                        }
                        if ( (_BYTE)NtfsStatusDebugFlags && v66 )
                          NtfsStatusTraceAndDebugInternal(0LL, v66, 1219713);
                        v22 = v66;
                        goto LABEL_166;
                      }
                      v57 = (PERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
                      v58 = v57;
                      v73 = v57;
                      if ( v57 )
                      {
                        *v57 = (PERESOURCE)Irp;
                        *((_DWORD *)v57 + 2) = 0;
                        v57[2] = *(PERESOURCE *)(v79 + 104);
                        CurrentThread = (unsigned __int64)KeGetCurrentThread();
                        v57[3] = (PERESOURCE)CurrentThread;
                        CurrentThread |= 3uLL;
                        v57[3] = (PERESOURCE)CurrentThread;
                        ExSetResourceOwnerPointerEx(v57[2], (PVOID)CurrentThread, 1u);
                        v67 = 0;
                        v73[4] = Entry;
                        v73[5] = (PERESOURCE)v71;
                        *((_DWORD *)v73 + 12) = v70;
                        v73[7] = (PERESOURCE)v76;
                        v60 = *((_QWORD *)Irp + 23);
                        *(_BYTE *)(v60 + 3) |= 1u;
                        v68 = 0;
                        v61 = NtfsDeviceIoControlAsync3(
                                *(_QWORD *)(v71 + 208),
                                v60,
                                (__int64)NtfsAsyncOffloadReadCompletionRoutine,
                                (__int64)v73,
                                (__int64)Entry,
                                *((_DWORD *)v43 + 6) + 48,
                                536,
                                3,
                                0LL,
                                0LL);
                        v22 = v61;
                        v64 = v61;
                        if ( v61 < 0 )
                        {
                          *((_DWORD *)v58 + 2) = v61;
                          NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v73);
                        }
                        goto LABEL_219;
                      }
                      v22 = -1073741670;
                      if ( !(_BYTE)NtfsStatusDebugFlags )
                        goto LABEL_218;
                      v23 = 1219725;
                      goto LABEL_217;
                    }
                    v22 = -1073741670;
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v23 = 1219497;
                      goto LABEL_217;
                    }
                  }
                }
                else
                {
                  _InterlockedAdd((volatile signed __int32 *)(v69 + 144), 1u);
                  FsRtlReleaseHeaderMutex(v69 + 104);
                  v22 = -1073741807;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                  {
                    v23 = 1219378;
                    goto LABEL_217;
                  }
                }
              }
              else
              {
                _InterlockedAdd((volatile signed __int32 *)(v69 + 144), 1u);
                FsRtlReleaseHeaderMutex(v69 + 104);
                v22 = -1073741811;
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v23 = 1219367;
                  goto LABEL_217;
                }
              }
            }
            else
            {
              _InterlockedAdd((volatile signed __int32 *)(v69 + 144), 1u);
              FsRtlReleaseHeaderMutex(v69 + 104);
              v22 = -1073741807;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v23 = 1219355;
                goto LABEL_217;
              }
            }
          }
          else
          {
            v22 = -1073741740;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v23 = 1219319;
              goto LABEL_217;
            }
          }
        }
      }
    }
  }
  else
  {
    v22 = -1073700189;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v23 = 1219184;
      goto LABEL_217;
    }
  }
LABEL_218:
  v64 = v22;
LABEL_219:
  if ( v68 )
  {
    if ( v67 )
      NtfsReleasePagingResourcePriv(v21, v69);
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v73 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v73);
  }
  if ( Irp )
  {
    if ( v68 )
    {
      v62 = 0LL;
      if ( v22 >= 0 )
        v62 = 528LL;
      *((_QWORD *)Irp + 7) = v62;
    }
    else
    {
      Irp = 0LL;
      v64 = 259;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v64 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v64, 1219833);
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v64, Irp != 0LL, v64 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v64 )
    NtfsStatusTraceAndDebugInternal(0LL, v64, 1219835);
  return (unsigned int)v64;
}
