/*
 * XREFs of NtfsFileLevelTrim @ 0x1C0127F44
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D1E0 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C001D384 (NtfsAcquireRange.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0024E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     RtlULongLongAdd @ 0x1C0024FBC (RtlULongLongAdd.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C01292AC (NtfsSendTrimRequestToStorage.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(LARGE_INTEGER a1, _IRP *a2)
{
  __int64 v3; // r12
  _QWORD *v4; // rax
  char v5; // bl
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // eax
  unsigned __int32 v10; // ebx
  int v11; // r8d
  int v12; // edx
  unsigned int v14; // edx
  ULONG v15; // eax
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  _WORD *v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rax
  LARGE_INTEGER v21; // r12
  __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rcx
  bool v27; // al
  int v28; // eax
  int v29; // r8d
  __int64 v30; // r13
  int v31; // r12d
  NTSTATUS v32; // eax
  int v33; // r8d
  _QWORD *v34; // rbx
  ULONG v35; // r14d
  ULONG *v36; // rbx
  ULONGLONG v37; // rcx
  ULONGLONG v38; // r9
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r9
  __int64 v41; // r10
  ULONGLONG v42; // r9
  ULONGLONG v43; // r10
  LARGE_INTEGER v44; // r9
  PEPROCESS RequestorProcess; // rax
  PVOID v46; // rcx
  LARGE_INTEGER v47; // rbx
  ULONG LowPart; // r14d
  __int64 v49; // rbx
  int v50; // r8d
  _DWORD *v51; // rbx
  LARGE_INTEGER v52; // rax
  char v53; // cl
  LONGLONG v54; // r14
  LARGE_INTEGER v55; // rbx
  __int64 v56; // r8
  _DWORD *v57; // r14
  char *v58; // r14
  char *v59; // rcx
  __int64 v60; // rax
  LONGLONG v61; // r9
  LARGE_INTEGER v62; // r8
  int v63; // ebx
  int *v64; // rbx
  PVOID v65; // rbx
  char v66; // [rsp+50h] [rbp-F8h]
  char v67; // [rsp+50h] [rbp-F8h]
  char v68; // [rsp+51h] [rbp-F7h]
  ULONGLONG pullResult; // [rsp+58h] [rbp-F0h] BYREF
  LARGE_INTEGER Length; // [rsp+60h] [rbp-E8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-E0h] BYREF
  PVOID Src; // [rsp+70h] [rbp-D8h]
  int v73[2]; // [rsp+78h] [rbp-D0h]
  LARGE_INTEGER v74; // [rsp+80h] [rbp-C8h] BYREF
  int v75; // [rsp+88h] [rbp-C0h]
  __int64 v76; // [rsp+90h] [rbp-B8h] BYREF
  ULONG v77; // [rsp+98h] [rbp-B0h]
  int v78; // [rsp+9Ch] [rbp-ACh]
  LONGLONG v79; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v80; // [rsp+A8h] [rbp-A0h]
  PVOID v81; // [rsp+B0h] [rbp-98h]
  int v82[2]; // [rsp+B8h] [rbp-90h]
  PVOID FileObject; // [rsp+C0h] [rbp-88h]
  LONGLONG v84; // [rsp+C8h] [rbp-80h]
  char *v85; // [rsp+D0h] [rbp-78h]
  ULONG *v86; // [rsp+D8h] [rbp-70h]
  LARGE_INTEGER v87; // [rsp+E0h] [rbp-68h]
  LONGLONG v88; // [rsp+E8h] [rbp-60h] BYREF
  ULONGLONG v89; // [rsp+F0h] [rbp-58h]
  ULONGLONG v90; // [rsp+F8h] [rbp-50h] BYREF
  LONGLONG QuadPart; // [rsp+100h] [rbp-48h]
  PVOID Context; // [rsp+150h] [rbp+8h]
  __int64 v93; // [rsp+160h] [rbp+18h]
  int v94; // [rsp+160h] [rbp+18h]
  NTSTATUS v95; // [rsp+160h] [rbp+18h]
  __int64 v96; // [rsp+168h] [rbp+20h] BYREF

  Context = (PVOID)a1.QuadPart;
  v74 = a1;
  v3 = *((_QWORD *)a2 + 23);
  v4 = *(_QWORD **)(v3 + 48);
  FileObject = v4;
  Entry = 0LL;
  Src = 0LL;
  v75 = 0;
  v5 = v66 & 0xFC;
  v67 = v66 & 0xFC;
  v6 = v4[3];
  *(_QWORD *)v82 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    *(_QWORD *)v73 = v7;
    v8 = v4[4];
    v93 = *(_QWORD *)(v6 + 168);
    v80 = v93;
    if ( !v8 )
    {
LABEL_6:
      v10 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1215879);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1215880;
LABEL_256:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    v9 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v9 = 1;
    v93 = v80;
    v7 = *(_QWORD *)v73;
  }
  if ( v9 != 2 )
    goto LABEL_6;
  v12 = *(_DWORD *)(v7 + 4);
  if ( (v12 & 0xA000021) != 1 )
  {
    if ( (v12 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741431, 1215901);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741431, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1215902);
      return 3221225865LL;
    }
    if ( (v12 & 0x8000001) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741202, 1215913);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741202, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1215914);
      return 3221226094LL;
    }
    if ( (v12 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741662, 1215923);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741662, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1215924;
      goto LABEL_256;
    }
  }
  if ( (*(_DWORD *)(v6 + 496) & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741816, 1215930);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741816, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1215931);
    return 3221225480LL;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1215942);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1215943;
    goto LABEL_256;
  }
  if ( (*(_WORD *)(v6 + 444) & 0x40FF) != 0 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1215952);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1215953;
    goto LABEL_256;
  }
  v14 = *(_DWORD *)(v3 + 16);
  if ( v14 < 0x18 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1215962);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1215963;
    goto LABEL_256;
  }
  v86 = (ULONG *)*((_QWORD *)a2 + 3);
  v15 = v86[1];
  if ( !v15 || (v16 = 16LL * (v15 - 1), v16 > 0xFFFFFFFF) || (int)v16 + 24 < (unsigned int)v16 || v14 < (int)v16 + 24 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1215982);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1215983;
    goto LABEL_256;
  }
  if ( (unsigned int)(*(_DWORD *)(v3 + 8) - 1) <= 2 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1215994);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1215995;
    goto LABEL_256;
  }
  if ( *(_BYTE *)(v7 + 5569) )
  {
    v10 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741637, 1216004);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741637, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1216005;
    goto LABEL_256;
  }
  v18 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v81 = v18;
  if ( !v18 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741670, 1216016);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)a2, -1073741670, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 1216017);
    return 3221225626LL;
  }
  *v18 = 1862;
  *((_QWORD *)v18 + 1) = v7;
  *((_QWORD *)v18 + 2) = a2;
  *((_QWORD *)v18 + 6) = 1LL;
  *((_DWORD *)v18 + 14) = 0;
  *((_QWORD *)v18 + 3) = 0LL;
  *((_QWORD *)v18 + 4) = 0LL;
  if ( *(_DWORD *)(v3 + 8) )
    v19 = *((_QWORD *)a2 + 3);
  else
    v19 = 0LL;
  *((_QWORD *)v18 + 5) = v19;
  v85 = 0LL;
  LODWORD(v96) = 0;
  v76 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v6 + 184) & 0x10) != 0
    && ((v17 = *(_QWORD *)(v6 + 168), (v20 = *(_QWORD *)(v17 + 296)) == 0) || !*(_QWORD *)(v20 + 24))
    && (*(_DWORD *)(v17 + 4) & 0x20020100) == 0x20000000 )
  {
    v21 = v74;
    v22 = v93;
    if ( !NtfsAcquirePagingResourceExclusive(v17, v93, *(_BYTE *)(v74.QuadPart + 8) & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1216093);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216093LL);
    }
  }
  else
  {
    v21 = v74;
    v22 = v93;
    if ( !NtfsAcquirePagingResourceShared(v17, v93, *(_BYTE *)(v74.QuadPart + 8) & 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1216100);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216100LL);
    }
    if ( (*(_DWORD *)(v6 + 184) & 0x10) == 0
      || (v23 = *(_QWORD *)(v6 + 168), (v24 = *(_QWORD *)(v23 + 296)) != 0) && *(_QWORD *)(v24 + 24)
      || (v25 = *(_DWORD *)(v23 + 4), (v25 & 0x20100) != 0)
      || (v25 & 0x20000000) == 0 && ((v25 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v23)) )
    {
      v27 = *(_DWORD *)(v6 + 432) || (*(_WORD *)(v6 + 444) & 0x80FF) == 0x8000;
      v67 = (v5 ^ (2 * v27)) & 2 ^ v5;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v23, v93);
      if ( !NtfsAcquirePagingResourceExclusive(v26, v93, *(_BYTE *)(v74.QuadPart + 8) & 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1216109);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216109LL);
      }
    }
  }
  *((_QWORD *)v18 + 3) = *(_QWORD *)(v22 + 104);
  *((_QWORD *)v18 + 4) = KeGetCurrentThread();
  if ( (v67 & 2) != 0 && (*(_DWORD *)(v21.QuadPart + 8) & 1) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1216141);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1216141LL);
  }
  v28 = *(_DWORD *)(v6 + 496);
  if ( (v28 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1216151);
    *((_DWORD *)v18 + 14) = -1073741431;
    goto LABEL_233;
  }
  if ( (v28 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1216162);
    *((_DWORD *)v18 + 14) = -1073741533;
    goto LABEL_233;
  }
  if ( (v28 & 0x10000) != 0 )
  {
    v94 = -1073741202;
    goto LABEL_119;
  }
  if ( (v28 & 0x1000000) != 0 )
  {
    v94 = -1073741816;
LABEL_119:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v29 = 1216173;
      goto LABEL_153;
    }
    goto LABEL_154;
  }
  if ( (*(_WORD *)(v6 + 444) & 0x40FF) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1216187);
    *((_DWORD *)v18 + 14) = -1073741811;
    goto LABEL_233;
  }
  v30 = *(_QWORD *)v82;
  v31 = (int)Context;
  v32 = FsRtlCheckOplockEx(
          (POPLOCK)(*(_QWORD *)v82 + 88LL),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v94 = v32;
  if ( v32 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v29 = 1216210;
      goto LABEL_153;
    }
    goto LABEL_154;
  }
  if ( v32 == 259 )
  {
    *((_QWORD *)v18 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_233;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v82 + 184LL) & 8) == 0 )
  {
    if ( (v67 & 2) != 0 )
    {
      Src = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      if ( !Src )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v33 = 1216257;
          goto LABEL_199;
        }
        goto LABEL_200;
      }
      v34 = Src;
      *(_WORD *)Src = 1863;
      v34[1] = v18;
      *((_DWORD *)v34 + 4) = 0;
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, v30, 1, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    *((_QWORD *)v18 + 4) |= 3uLL;
    v67 |= 1u;
    v35 = 0;
    v77 = 0;
    v78 = v75;
    v36 = v86;
    while ( 1 )
    {
      if ( v35 >= v36[1] )
        goto LABEL_228;
      v37 = *(_QWORD *)&v36[4 * v35 + 2];
      pullResult = v37;
      v38 = *(_QWORD *)&v36[4 * v35 + 4];
      Length.QuadPart = v38;
      if ( (v37 & 0xFFF) != 0 )
      {
        v94 = RtlULongLongAdd(v37, 4096 - (v37 & 0xFFF), &pullResult);
        if ( v94 < 0 )
        {
          if ( *((int *)v18 + 14) < 0 )
            break;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v29 = 1216337;
            goto LABEL_153;
          }
          goto LABEL_154;
        }
        if ( v40 < v39 )
          v38 = 0LL;
        else
          v38 = v41 + v40 - 4096;
        Length.QuadPart = v38;
      }
      if ( pullResult < *(_QWORD *)(v30 + 24) )
      {
        v94 = RtlULongLongAdd(pullResult, v38, &v90);
        if ( v94 < 0 )
        {
          if ( *((int *)v18 + 14) < 0 )
            break;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v29 = 1216375;
LABEL_153:
            NtfsStatusTraceAndDebugInternal(0LL, v94, v29);
          }
LABEL_154:
          *((_DWORD *)v18 + 14) = v94;
          break;
        }
        if ( v90 > v43 )
        {
          v42 = v43 - pullResult;
          Length.QuadPart = v43 - pullResult;
        }
        v44.QuadPart = v42 - (v42 & 0xFFF);
        Length = v44;
        if ( v44.QuadPart )
        {
          if ( *(_QWORD *)(v30 + 544) )
          {
            RequestorProcess = IoGetRequestorProcess(a2);
            if ( !FsRtlFastCheckLockForWrite(
                    *(PFILE_LOCK *)(v30 + 544),
                    (PLARGE_INTEGER)&pullResult,
                    &Length,
                    *v36,
                    FileObject,
                    RequestorProcess) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741740, 1216424);
              if ( *((int *)v18 + 14) >= 0 )
                *((_DWORD *)v18 + 14) = -1073741740;
              v31 = (int)Context;
              LODWORD(v30) = v82[0];
LABEL_228:
              if ( !(_DWORD)v96 )
                break;
              v95 = NtfsSendTrimRequestToStorage(
                      v31,
                      v73[0],
                      v30,
                      (int)&Entry,
                      (__int64)&v76,
                      (__int64)&v96,
                      (__int64)v18,
                      Src,
                      0);
              if ( v95 >= 0 || !(_BYTE)NtfsStatusDebugFlags )
                break;
              v50 = 1216869;
LABEL_232:
              NtfsStatusTraceAndDebugInternal(0LL, v95, v50);
              break;
            }
            v44 = Length;
          }
          NtfsPostUsnChangeWithOverrideOption((__int64)Context, v30, 1, 0, pullResult, v44.QuadPart, 0LL);
          v46 = FileObject;
          if ( **((_QWORD **)FileObject + 5) )
          {
            v74.QuadPart = pullResult;
            v47 = Length;
            v87 = Length;
            while ( v47.QuadPart )
            {
              LowPart = v47.LowPart;
              if ( v47.QuadPart > 0xFFFFF000uLL )
                LowPart = -4096;
              if ( !NtfsPurgeCacheSection((__int64)v46, v30, &v74, LowPart, 2u) )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, -1073740747, 1216481);
                if ( *((int *)v18 + 14) >= 0 )
                  *((_DWORD *)v18 + 14) = -1073740747;
                goto LABEL_233;
              }
              v74.QuadPart += LowPart;
              v47.QuadPart -= LowPart;
              v87 = v47;
            }
          }
          v49 = *(_QWORD *)v73;
          NtfsPreloadAllocation(
            (__int64)Context,
            v30,
            (__int64)pullResult >> *(_BYTE *)(*(_QWORD *)v73 + 472LL),
            (__int64)(pullResult + Length.QuadPart + *(unsigned int *)(*(_QWORD *)v73 + 464LL)) >> *(_BYTE *)(*(_QWORD *)v73 + 472LL));
          if ( (v67 & 2) != 0 )
          {
            if ( Entry )
            {
              if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                                 * ((unsigned int)(v96 + 1)
                                                                  + 2
                                                                  * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                                 + 40 )
              {
                v95 = NtfsSendTrimRequestToStorage(
                        (int)Context,
                        v73[0],
                        v30,
                        (int)&Entry,
                        (__int64)&v76,
                        (__int64)&v96,
                        (__int64)v18,
                        Src,
                        0);
                if ( v95 < 0 )
                {
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                    break;
                  v50 = 1216556;
                  goto LABEL_232;
                }
              }
            }
            v51 = Src;
            NtfsAcquireRange(
              (__int64)Context,
              v30,
              pullResult,
              Length.QuadPart,
              v78 | 0x14,
              (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
            v78 = 32;
            v75 = 32;
            ++v51[4];
            v49 = *(_QWORD *)v73;
          }
          v68 = 0;
          v52 = Length;
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !v52.QuadPart )
                goto LABEL_222;
              v79 = 0LL;
              if ( NtfsLookupAllocation((__int64)Context, v30, (__int64)pullResult >> *(_BYTE *)(v49 + 472), &v88, &v79) )
                break;
              v61 = v79;
              v62.QuadPart = v79 << *(_BYTE *)(v49 + 472);
              if ( *(__int16 *)(v30 + 444) >= 0 )
              {
                v63 = v80 + 8;
                NtfsAttachCorruption_BadFRS((_DWORD)Context, 2, 1216779, v79, v80 + 8, v80);
                NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E0012910BLL);
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741566, 1216779);
                NtfsRaiseStatusInternal((__int64)Context, -1073741566, v63, v80, 1216779LL);
              }
              if ( !v79 )
                v61 = 1LL;
              v79 = v61;
              if ( v62.QuadPart >= (unsigned __int64)Length.QuadPart )
              {
                pullResult += Length.QuadPart;
                Length.QuadPart = 0LL;
LABEL_222:
                if ( v68 )
                {
                  ++*((_DWORD *)v18 + 13);
                }
                else if ( (v67 & 2) != 0 )
                {
                  v64 = (int *)Src;
                  --*((_DWORD *)Src + 4);
                  NtfsReleaseRangeInternal(&v64[8 * v64[4] + 6]);
                }
                v35 = v77;
                v36 = v86;
                goto LABEL_227;
              }
              v52.QuadPart = Length.QuadPart - v62.QuadPart;
              Length.QuadPart -= v62.QuadPart;
              pullResult += v62.QuadPart;
            }
            v53 = *(_BYTE *)(v49 + 472);
            v54 = v88 << v53;
            v84 = v88 << v53;
            v55.QuadPart = v79 << v53;
            QuadPart = v79 << v53;
            v89 = pullResult % *(unsigned int *)(*(_QWORD *)v73 + 340LL);
            if ( !Entry )
              goto LABEL_196;
            if ( (v67 & 2) != 0 )
              v56 = 32LL * *((unsigned int *)Src + 4) + 24;
            else
              v56 = 0LL;
            if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v56
                                                               + 16 * ((unsigned __int64)(unsigned int)(v96 + 1) + 1) )
            {
              v95 = NtfsSendTrimRequestToStorage(
                      (int)Context,
                      v73[0],
                      v30,
                      (int)&Entry,
                      (__int64)&v76,
                      (__int64)&v96,
                      (__int64)v18,
                      Src,
                      1);
              if ( v95 < 0 )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_233;
                v50 = 1216655;
                goto LABEL_232;
              }
            }
            if ( Entry )
            {
              v59 = v85;
            }
            else
            {
LABEL_196:
              Entry = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
              if ( !Entry )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_200;
                v33 = 1216675;
LABEL_199:
                NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v33);
LABEL_200:
                *((_DWORD *)v18 + 14) = -1073741670;
                goto LABEL_233;
              }
              v57 = Entry;
              memset(Entry, 0, 0x400uLL);
              *v57 = 28;
              v57[1] = 1;
              if ( (*(_DWORD *)(v80 + 4) & 4) != 0 )
                v57[2] |= 0x80000000;
              v58 = (char *)Entry;
              *((_DWORD *)Entry + 5) = 32;
              v59 = v58 + 32;
              v85 = v58 + 32;
              v54 = v84;
            }
            if ( v89 )
            {
              v54 += v89;
              v84 = v54;
              v55.QuadPart -= v89;
              QuadPart = v55.QuadPart;
            }
            if ( v55.QuadPart >= (unsigned __int64)Length.QuadPart )
            {
              v55 = Length;
              v52.QuadPart = 0LL;
            }
            else
            {
              v52.QuadPart = Length.QuadPart - v55.QuadPart;
            }
            Length = v52;
            pullResult += v55.QuadPart;
            if ( v55.QuadPart )
            {
              v60 = 2LL * (unsigned int)v96;
              *(_QWORD *)&v59[8 * v60] = v54;
              *(LARGE_INTEGER *)&v59[8 * v60 + 8] = v55;
              v76 += v55.QuadPart;
              LODWORD(v96) = v96 + 1;
              v68 = 1;
              v52 = Length;
            }
            v49 = *(_QWORD *)v73;
          }
        }
      }
LABEL_227:
      v77 = ++v35;
    }
  }
LABEL_233:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v18 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v67 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v18 + 3), *((PVOID *)v18 + 4), 1u);
  v65 = Src;
  if ( Src )
    v18 = Src;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v18);
  if ( v65 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v65);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 1216951);
  if ( Context )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 259, 1216962);
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0, 1);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259, 1216965);
  return 259LL;
}
