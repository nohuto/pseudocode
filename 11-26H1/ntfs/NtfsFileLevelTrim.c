/*
 * XREFs of NtfsFileLevelTrim @ 0x140282088
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x14000D200 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsSendTrimRequestToStorage @ 0x140232940 (NtfsSendTrimRequestToStorage.c)
 *     NtfsTelemetryBucketizeFileLevelTrimSize @ 0x140236A8C (NtfsTelemetryBucketizeFileLevelTrimSize.c)
 */

__int64 __fastcall NtfsFileLevelTrim(__int64 a1, _IRP *a2)
{
  _BYTE *v3; // r13
  char v4; // bl
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 v7; // r15
  int v8; // eax
  unsigned int v9; // r14d
  unsigned int v10; // r8d
  int v11; // ecx
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  unsigned int v15; // r8d
  ULONG v16; // eax
  unsigned __int64 v17; // rcx
  unsigned int v18; // eax
  _QWORD *v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int16 v27; // cx
  __int16 v28; // ax
  int v29; // eax
  signed int v30; // r14d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  __int64 v33; // rbx
  NTSTATUS v34; // eax
  _WORD *v35; // rax
  unsigned int v36; // r8d
  __int16 v37; // ax
  ULONG v38; // r10d
  ULONG *v39; // r11
  unsigned __int64 QuadPart; // rdx
  LARGE_INTEGER v41; // rcx
  __int64 v42; // r8
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // r9
  unsigned __int64 v45; // rdx
  LARGE_INTEGER v46; // rcx
  ULONG v47; // ebx
  FILE_LOCK *v48; // rsi
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v50; // rcx
  LARGE_INTEGER v51; // rax
  ULONG LowPart; // eax
  __int16 v53; // cx
  unsigned int v54; // r8d
  LARGE_INTEGER v55; // r8
  LARGE_INTEGER v56; // rdx
  __int64 v57; // rbx
  __int16 v58; // ax
  char v59; // al
  int v60; // r9d
  char v61; // cl
  LARGE_INTEGER v62; // rbx
  __int64 v63; // r8
  PVOID v64; // rax
  _DWORD *v65; // rax
  _DWORD *v66; // r11
  unsigned __int64 v67; // rcx
  LONGLONG v68; // r10
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rcx
  __int64 v71; // rax
  LARGE_INTEGER v72; // rax
  __int64 v73; // rdi
  __int64 *v74; // rbx
  int *v75; // rcx
  __int64 v76; // rbx
  unsigned __int64 v77; // rdi
  unsigned __int64 v78; // rdx
  unsigned __int64 v79; // rdx
  __int64 v80; // r11
  unsigned __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rcx
  unsigned __int64 v84; // r11
  unsigned int v85; // ecx
  unsigned __int64 *v86; // rax
  unsigned int i; // ecx
  int v88; // edx
  PVOID v89; // rbx
  char v90; // [rsp+58h] [rbp-130h]
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-128h] BYREF
  LARGE_INTEGER Length; // [rsp+68h] [rbp-120h] BYREF
  int v93[2]; // [rsp+70h] [rbp-118h]
  PVOID Entry; // [rsp+78h] [rbp-110h] BYREF
  PVOID Src; // [rsp+80h] [rbp-108h]
  ULONG v96; // [rsp+88h] [rbp-100h]
  __int64 v97; // [rsp+90h] [rbp-F8h]
  __int64 v98; // [rsp+98h] [rbp-F0h]
  int v99; // [rsp+A0h] [rbp-E8h]
  unsigned __int64 v100; // [rsp+A8h] [rbp-E0h]
  unsigned __int64 v101; // [rsp+B0h] [rbp-D8h]
  PVOID FileObject; // [rsp+B8h] [rbp-D0h]
  __int64 v103; // [rsp+C0h] [rbp-C8h] BYREF
  unsigned __int64 v104; // [rsp+C8h] [rbp-C0h]
  unsigned __int64 v105; // [rsp+D0h] [rbp-B8h]
  __int64 v106; // [rsp+D8h] [rbp-B0h]
  LARGE_INTEGER v107; // [rsp+E0h] [rbp-A8h] BYREF
  LONGLONG v108; // [rsp+E8h] [rbp-A0h]
  __int64 v109; // [rsp+F0h] [rbp-98h] BYREF
  ULONG *v110; // [rsp+F8h] [rbp-90h]
  __int64 v111; // [rsp+100h] [rbp-88h]
  __int64 v112; // [rsp+108h] [rbp-80h]
  LARGE_INTEGER v113; // [rsp+110h] [rbp-78h]
  LONGLONG v114; // [rsp+118h] [rbp-70h] BYREF
  _DWORD *v115; // [rsp+120h] [rbp-68h]
  LARGE_INTEGER v116; // [rsp+128h] [rbp-60h]
  int v117; // [rsp+130h] [rbp-58h]
  LARGE_INTEGER v118; // [rsp+138h] [rbp-50h]
  LARGE_INTEGER PerformanceCounter; // [rsp+140h] [rbp-48h]
  __int64 v120; // [rsp+148h] [rbp-40h]
  __int64 v122; // [rsp+1A0h] [rbp+18h]
  __int16 v123; // [rsp+1A0h] [rbp+18h]
  __int16 v124; // [rsp+1A0h] [rbp+18h]
  __int64 v125; // [rsp+1A8h] [rbp+20h] BYREF

  v3 = (_BYTE *)a1;
  v125 = *((_QWORD *)a2 + 23);
  FileObject = *(PVOID *)(v125 + 48);
  Entry = 0LL;
  v104 = 0LL;
  v105 = 0LL;
  v111 = 0LL;
  v101 = 0LL;
  Src = 0LL;
  v4 = 0;
  v99 = 0;
  v5 = *((_QWORD *)FileObject + 3);
  *(_QWORD *)v93 = v5;
  v120 = v5;
  if ( v5 )
  {
    v6 = *((_QWORD *)FileObject + 4);
    v122 = v6;
    v7 = *(_QWORD *)(v5 + 192);
    v112 = v7;
    v97 = *(_QWORD *)(v5 + 184);
    if ( v6 )
      v8 = *(unsigned __int8 *)(v6 + 88);
    else
      v8 = 5;
  }
  else
  {
    v7 = 0LL;
    v112 = 0LL;
    v122 = 0LL;
    v97 = 0LL;
    v8 = 1;
  }
  if ( v8 != 2 )
  {
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1272B0u);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1209009;
LABEL_309:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    return v9;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  ++*(_QWORD *)(v7 + 9712);
  v11 = *(_DWORD *)(v7 + 4);
  if ( (v11 & 0xA000021) != 1 )
  {
    if ( (v11 & 0x20) != 0 )
    {
      ++*(_QWORD *)(v7 + 9728);
      v9 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000189, 0x1272CFu);
      NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741431, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1209040;
      goto LABEL_309;
    }
    if ( (v11 & 0x8000001) != 1 )
    {
      ++*(_QWORD *)(v7 + 9728);
      v9 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000026E, 0x1272DFu);
      NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741202, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v9;
      v10 = 1209056;
      goto LABEL_309;
    }
    if ( (v11 & 0x2000000) != 0 )
    {
      ++*(_QWORD *)(v7 + 9728);
      v12 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC00000A2, 0x1272EDu);
      NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741662, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 1209070;
      goto LABEL_23;
    }
  }
  if ( (*(_DWORD *)(v5 + 512) & 0x1000000) != 0 )
  {
    ++*(_QWORD *)(v7 + 9728);
    v12 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000008, 0x1272F8u);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741816, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1209081;
    goto LABEL_23;
  }
  if ( v122 && (*(_DWORD *)(v122 + 4) & 0x2000) != 0 )
  {
    ++*(_QWORD *)(v7 + 9728);
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x127308u);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1209097;
    goto LABEL_309;
  }
  if ( (*(_WORD *)(v5 + 460) & 0x40FF) != 0 )
  {
    ++*(_QWORD *)(v7 + 9728);
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x127316u);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1209111;
    goto LABEL_309;
  }
  v15 = *(_DWORD *)(v125 + 16);
  if ( v15 < 0x18 )
  {
    ++*(_QWORD *)(v7 + 9728);
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x127324u);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1209125;
    goto LABEL_309;
  }
  v110 = (ULONG *)*((_QWORD *)a2 + 3);
  v16 = v110[1];
  if ( !v16 || (v17 = 16LL * (v16 - 1), v17 > 0xFFFFFFFF) || (int)v17 + 24 < (unsigned int)v17 || v15 < (int)v17 + 24 )
  {
    ++*(_QWORD *)(v7 + 9728);
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x12733Cu);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1209149;
    goto LABEL_309;
  }
  v18 = *(_DWORD *)(v125 + 8);
  if ( v18 && v18 < 4 )
  {
    ++*(_QWORD *)(v7 + 9728);
    v9 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x12734Cu);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v9;
    v10 = 1209165;
    goto LABEL_309;
  }
  if ( *(_BYTE *)(v7 + 5521) )
  {
    ++*(_QWORD *)(v7 + 9728);
    if ( (*(_DWORD *)(v7 + 24) & 0x40000) != 0 )
    {
      NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, 0, a2 != 0LL, 1);
      return 0LL;
    }
    v12 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC00000BB, 0x12736Au);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 1209195;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  v19 = ExAllocateFromLookasideListEx(&NtfsFileLevelTrimContextLookasideList);
  v20 = (__int64)v19;
  v98 = (__int64)v19;
  if ( !v19 )
  {
    ++*(_QWORD *)(v7 + 9728);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000009A, 0x12737Bu);
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)a2, -1073741670, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x12737Cu);
    return 3221225626LL;
  }
  *(_WORD *)v19 = 1862;
  v19[1] = v7;
  v19[2] = a2;
  v19[6] = 1LL;
  *((_DWORD *)v19 + 14) = 0;
  v19[3] = 0LL;
  v19[4] = 0LL;
  if ( *(_DWORD *)(v125 + 8) )
    v21 = *((_QWORD *)a2 + 3);
  else
    v21 = 0LL;
  v19[5] = v21;
  *(_QWORD *)(v7 + 9736) += v110[1];
  v115 = 0LL;
  LODWORD(v125) = 0;
  v103 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v5 + 200) & 0x10) != 0
    && ((v22 = *(_QWORD *)(v5 + 184), (v23 = *(_QWORD *)(v22 + 328)) == 0) || !*(_QWORD *)(v23 + 24))
    && (*(_DWORD *)(v22 + 4) & 0x20020100) == 0x20000000 )
  {
    if ( !NtfsAcquirePagingResourceExclusive((__int64)v3, v97, v3[12] & 1) )
      NtfsRaiseStatusInternal((__int64)v3, 3221225688LL, 0LL, 0LL, 1209291LL);
  }
  else
  {
    if ( !NtfsAcquirePagingShared((__int64)v3, v97, v3[12] & 1, 0LL) )
      NtfsRaiseStatusInternal((__int64)v3, 3221225688LL, 0LL, 0LL, 1209298LL);
    if ( **((_QWORD **)FileObject + 5)
      || (*(_DWORD *)(v5 + 200) & 0x10) != 0
      && ((v24 = *(_QWORD *)(v5 + 184), (v25 = *(_QWORD *)(v24 + 328)) == 0) || !*(_QWORD *)(v25 + 24))
      && (v26 = *(_DWORD *)(v24 + 4), (v26 & 0x20100) == 0)
      && ((v26 & 0x20000000) != 0 || (v26 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v24)) )
    {
      NtfsReleasePagingResourcePriv(v24, v97);
      if ( !NtfsAcquirePagingResourceExclusive((__int64)v3, v97, v3[12] & 1) )
        NtfsRaiseStatusInternal((__int64)v3, 3221225688LL, 0LL, 0LL, 1209308LL);
    }
    else if ( *(_DWORD *)(v5 + 448) || (v4 = 0, (*(_WORD *)(v5 + 460) & 0x80FF) != 0) )
    {
      v4 = 2;
    }
  }
  *(_QWORD *)(v20 + 24) = *(_QWORD *)(v97 + 112);
  *(_QWORD *)(v20 + 32) = KeGetCurrentThread();
  v27 = *(_WORD *)(v5 + 460);
  v28 = (unsigned __int16)v27 >> 15;
  LOBYTE(v28) = v4 & 0xFB | (4 * (v27 < 0));
  v123 = v28;
  if ( v4 & 2 | (4 * (v27 < 0)) & 6 && (*((_DWORD *)v3 + 3) & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)v3, 3221225688LL, 0LL, 0LL, 1209342LL);
  v29 = *(_DWORD *)(v5 + 512);
  if ( (v29 & 0x4000000) != 0 )
  {
    v30 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v31 = 1209352;
    goto LABEL_104;
  }
  if ( (v29 & 0x40) != 0 )
  {
    v30 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v31 = 1209363;
    goto LABEL_104;
  }
  if ( (v29 & 0x10000) != 0 )
    v30 = -1073741202;
  else
    v30 = (v29 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( v30 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v32 = 1209374;
    goto LABEL_115;
  }
  if ( (v27 & 0x40FF) != 0 )
  {
    v30 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_105;
    v31 = 1209388;
LABEL_104:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v31);
    goto LABEL_105;
  }
  v33 = *(_QWORD *)v93;
  v34 = FsRtlCheckOplockEx(
          (POPLOCK)(*(_QWORD *)v93 + 88LL),
          a2,
          0,
          v3,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v30 = v34;
  if ( v34 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v34 >= 0xFFFFFFED
      || v34 == -1073741802
      || v34 == -1073741807
      || (unsigned int)(v34 + 2147483643) <= 1
      || v34 == -1073741608 )
    {
      goto LABEL_105;
    }
    v32 = 1209411;
    goto LABEL_115;
  }
  if ( v34 == 259 )
  {
    *(_QWORD *)(v20 + 16) = 0LL;
    v3 = 0LL;
    goto LABEL_266;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v93 + 200LL) & 8) != 0 )
  {
    v30 = 0;
    goto LABEL_266;
  }
  if ( (v123 & 2) != 0 )
  {
    v35 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
    Src = v35;
    if ( !v35 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v36 = 1209460;
        goto LABEL_135;
      }
      goto LABEL_136;
    }
    *v35 = 1863;
    *((_QWORD *)v35 + 1) = v20;
    *((_DWORD *)v35 + 4) = 0;
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)v3, v33, 1u, 0, 0LL, 0LL, 0LL);
  NtfsCheckpointCurrentTransaction((__int64)v3);
  *(_QWORD *)(v20 + 32) |= 3uLL;
  HIBYTE(v37) = HIBYTE(v123);
  LOBYTE(v37) = v123 | 1;
  v123 = v37;
  v38 = 0;
  v96 = 0;
  v39 = v110;
  while ( 1 )
  {
    if ( v38 >= v39[1] )
      goto LABEL_256;
    QuadPart = *(_QWORD *)&v39[4 * v38 + 2];
    StartingByte.QuadPart = QuadPart;
    v41 = *(LARGE_INTEGER *)&v39[4 * v38 + 4];
    Length = v41;
    v42 = 0LL;
    v106 = 0LL;
    if ( v41.QuadPart < 0x1000000000000000uLL )
    {
      v104 += v41.QuadPart;
    }
    else
    {
      v105 += v41.QuadPart;
      v111 = v105;
      if ( v105 < v41.QuadPart )
      {
        v105 = -1LL;
        v111 = -1LL;
      }
    }
    v43 = QuadPart & 0xFFF;
    if ( (QuadPart & 0xFFF) != 0 )
    {
      v42 = QuadPart & 0xFFF;
      v106 = v42;
      if ( 4096 - v43 + QuadPart < QuadPart )
      {
        QuadPart = -1LL;
        StartingByte.QuadPart = -1LL;
        v30 = -1073741675;
      }
      else
      {
        StartingByte.QuadPart = 4096 - v43 + QuadPart;
        v30 = 0;
        QuadPart = StartingByte.QuadPart;
      }
      if ( v30 < 0 )
      {
        if ( *(int *)(v20 + 56) < 0 )
          goto LABEL_266;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_105;
        v32 = 1209568;
        goto LABEL_115;
      }
      if ( v41.QuadPart < 4096 - v43 )
      {
        v41.QuadPart = 0LL;
      }
      else
      {
        v41.QuadPart = v43 + v41.QuadPart - 4096;
        v42 = 4096LL;
        v106 = 4096LL;
      }
      Length = v41;
      v38 = v96;
    }
    v44 = *(_QWORD *)(v33 + 24);
    if ( QuadPart < v44 )
    {
      v45 = v41.QuadPart + StartingByte.QuadPart;
      if ( v41.QuadPart + StartingByte.QuadPart < (unsigned __int64)StartingByte.QuadPart )
      {
        v45 = -1LL;
        v30 = -1073741675;
      }
      else
      {
        v30 = 0;
      }
      if ( v30 < 0 )
      {
        if ( *(int *)(v20 + 56) < 0 )
          goto LABEL_266;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_105;
        v32 = 1209609;
LABEL_115:
        NtfsStatusTraceAndDebugInternal(0LL, v30, v32);
        goto LABEL_105;
      }
      if ( v45 > v44 )
      {
        v41.QuadPart = v44 - StartingByte.QuadPart;
        Length.QuadPart = v44 - StartingByte.QuadPart;
      }
      if ( *(_QWORD *)&v39[4 * v38 + 4] != -1LL )
      {
        v42 += v41.LowPart & 0xFFF;
        v106 = v42;
      }
      v46.QuadPart = v41.QuadPart - (v41.LowPart & 0xFFF);
      Length = v46;
      if ( v46.QuadPart )
        break;
    }
LABEL_255:
    v96 = ++v38;
  }
  if ( v42 )
  {
    ++*(_QWORD *)(v7 + 9760);
    *(_QWORD *)(v7 + 9768) += v42;
  }
  if ( *(_QWORD *)(v33 + 584) )
  {
    v47 = *v39;
    v48 = *(FILE_LOCK **)(*(_QWORD *)v93 + 584LL);
    RequestorProcess = IoGetRequestorProcess(a2);
    if ( !FsRtlFastCheckLockForWrite(v48, &StartingByte, &Length, v47, FileObject, RequestorProcess) )
    {
      v30 = -1073741740;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x12754Bu);
      v20 = v98;
      v33 = *(_QWORD *)v93;
      if ( *(int *)(v98 + 56) >= 0 )
        *(_DWORD *)(v98 + 56) = -1073741740;
LABEL_256:
      if ( !(_DWORD)v125 )
        goto LABEL_266;
      v30 = NtfsSendTrimRequestToStorage(
              (__int64)v3,
              v7,
              v33,
              (__int64 *)&Entry,
              (LARGE_INTEGER *)&v103,
              &v125,
              v20,
              (unsigned int *)Src,
              0);
      if ( v30 >= 0
        || !NtfsStatusDebugFlags
        || (unsigned int)v30 >= 0xFFFFFFED
        || v30 == -1073741802
        || v30 == -1073741807
        || (unsigned int)(v30 + 2147483643) <= 1
        || v30 == -1073741608 )
      {
        goto LABEL_266;
      }
      v54 = 1210171;
LABEL_265:
      NtfsStatusTraceAndDebugInternal(0LL, v30, v54);
      goto LABEL_266;
    }
    v46 = Length;
    v20 = v98;
    v33 = *(_QWORD *)v93;
  }
  NtfsPostUsnChangeWithOverrideOption((__int64)v3, v33, 1u, 0, StartingByte.QuadPart, v46.QuadPart, 0LL);
  if ( **((_QWORD **)FileObject + 5) )
  {
    v107 = StartingByte;
    v50 = Length;
    v113 = Length;
    v118 = Length;
    v51 = Length;
    while ( v51.QuadPart )
    {
      LowPart = v50.LowPart;
      if ( v50.QuadPart > 0xFFFFF000uLL )
        LowPart = -4096;
      LODWORD(v100) = LowPart;
      if ( !NtfsPurgeCacheSection((__int64)v3, v33, &v107, LowPart, 2u) )
      {
        v30 = -1073740747;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 0x127586u);
        if ( *(int *)(v20 + 56) >= 0 )
          goto LABEL_105;
        goto LABEL_266;
      }
      v107.QuadPart += (unsigned int)v100;
      v50.QuadPart = v113.QuadPart - (unsigned int)v100;
      v113 = v50;
      v51 = v50;
      v118 = v50;
    }
  }
  NtfsPreloadAllocationInternal(
    (__int64)v3,
    v33,
    0,
    StartingByte.QuadPart >> *(_BYTE *)(v7 + 488),
    (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(v7 + 480)) >> *(_BYTE *)(v7 + 488),
    0LL);
  LOBYTE(v53) = v123;
  if ( (v123 & 2) != 0 )
  {
    if ( Entry )
    {
      if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                         * ((unsigned int)(v125 + 1)
                                                          + 2
                                                          * (unsigned __int64)(unsigned int)(*((_DWORD *)Src + 4) + 1))
                                                         + 40 )
      {
        v30 = NtfsSendTrimRequestToStorage(
                (__int64)v3,
                v7,
                v33,
                (__int64 *)&Entry,
                (LARGE_INTEGER *)&v103,
                &v125,
                v20,
                (unsigned int *)Src,
                0);
        if ( v30 < 0 )
        {
          if ( !NtfsStatusDebugFlags
            || (unsigned int)v30 >= 0xFFFFFFED
            || v30 == -1073741802
            || v30 == -1073741807
            || (unsigned int)(v30 + 2147483643) <= 1
            || v30 == -1073741608 )
          {
            goto LABEL_266;
          }
          v54 = 1209809;
          goto LABEL_265;
        }
      }
    }
    NtfsAcquireRange(
      (__int64)v3,
      v33,
      StartingByte.QuadPart,
      Length.QuadPart,
      v99 | 0x14,
      (__int64)Src + 32 * *((unsigned int *)Src + 4) + 24);
    v99 = 32;
    v117 = 32;
    ++*((_DWORD *)Src + 4);
    LOBYTE(v53) = v123;
  }
  v90 = 0;
  v55 = Length;
  while ( 1 )
  {
LABEL_203:
    if ( !v55.QuadPart )
    {
      if ( v90 )
      {
        ++*(_DWORD *)(v20 + 52);
      }
      else if ( (v53 & 2) != 0 )
      {
        v75 = (int *)Src;
        --*((_DWORD *)Src + 4);
        NtfsReleaseRangeInternal(&v75[8 * v75[4] + 6]);
      }
      v38 = v96;
      v39 = v110;
      goto LABEL_255;
    }
    v114 = 0LL;
    v109 = 0LL;
    if ( (v53 & 4) == 0 )
      break;
    v56.QuadPart = *(unsigned int *)(v33 + 452);
    if ( ((v56.LowPart - 1) & StartingByte.LowPart) != 0 || v55.QuadPart < (unsigned __int64)v56.QuadPart )
      break;
    v57 = v55.LowPart & -v56.LowPart;
    NtfsAcquireExclusiveScbEx((__int64)v3, *(__int64 *)v93, 0);
    HIBYTE(v58) = HIBYTE(v123);
    LOBYTE(v58) = v123 | 8;
    v124 = v58;
    NtfsDeleteAllocation(
      (__int64)v3,
      (_FILE_OBJECT *)FileObject,
      *(struct _CC_FILE_SIZES **)v93,
      StartingByte.QuadPart >> *(_BYTE *)(v7 + 488),
      (v57 + StartingByte.QuadPart - 1) >> *(_BYTE *)(v7 + 488),
      1,
      1);
    NtfsCheckpointCurrentTransaction((__int64)v3);
    NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)v93 + 184LL), 0);
    HIBYTE(v53) = HIBYTE(v124);
    LOBYTE(v53) = v124 & 0xF7;
    v123 = v53;
    StartingByte.QuadPart += v57;
    v55.QuadPart = Length.QuadPart - v57;
    Length.QuadPart -= v57;
    v33 = *(_QWORD *)v93;
  }
  v59 = NtfsLookupAllocation((__int64)v3, v33, StartingByte.QuadPart >> *(_BYTE *)(v7 + 488), &v114, &v109);
  v61 = *(_BYTE *)(v7 + 488);
  if ( !v59 )
  {
    v72.QuadPart = v109 << v61;
    if ( *(__int16 *)(v33 + 460) >= 0 )
    {
      v73 = v97;
      v74 = (__int64 *)(v97 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)v3, 2, 1210088, v60, (_DWORD *)(v97 + 8), v97, 0);
      NtfsAttachRepairInfoPriv((__int64)v3, 256, 0LL, (_LIST_ENTRY *)0x10E001276E8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000102, 0x1276E8u);
      NtfsRaiseStatusInternal((__int64)v3, 3221225730LL, v74, v73, 1210088LL);
    }
    if ( v72.QuadPart >= (unsigned __int64)Length.QuadPart )
    {
      StartingByte.QuadPart += Length.QuadPart;
      v55.QuadPart = 0LL;
      Length.QuadPart = 0LL;
    }
    else
    {
      v55.QuadPart = Length.QuadPart - v72.QuadPart;
      Length.QuadPart -= v72.QuadPart;
      StartingByte.QuadPart += v72.QuadPart;
    }
    goto LABEL_242;
  }
  v108 = v114 << v61;
  v62.QuadPart = v109 << v61;
  v116.QuadPart = v109 << v61;
  v100 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v7 + 356);
  if ( Entry )
  {
    if ( (v123 & 2) != 0 )
      v63 = 32LL * *((unsigned int *)Src + 4) + 40;
    else
      v63 = 16LL;
    if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v63 + 16 * (unsigned __int64)(unsigned int)(v125 + 1) )
    {
      v30 = NtfsSendTrimRequestToStorage(
              (__int64)v3,
              v7,
              *(__int64 *)v93,
              (__int64 *)&Entry,
              (LARGE_INTEGER *)&v103,
              &v125,
              v20,
              (unsigned int *)Src,
              1);
      if ( v30 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v30 < 0xFFFFFFED
          && v30 != -1073741802
          && v30 != -1073741807
          && (unsigned int)(v30 + 2147483643) > 1
          && v30 != -1073741608 )
        {
          v54 = 1209943;
          goto LABEL_265;
        }
        goto LABEL_266;
      }
    }
    if ( Entry )
    {
      v66 = v115;
LABEL_230:
      v67 = v100;
      v68 = v108;
      if ( v100 )
      {
        v68 = v100 + v108;
        v108 += v100;
        v62.QuadPart -= v100;
        v116 = v62;
      }
      if ( (v123 & 4) != 0 )
      {
        v69 = (unsigned int)-*(_DWORD *)(*(_QWORD *)v93 + 452LL);
        v70 = v69 & (StartingByte.QuadPart + (unsigned int)(*(_DWORD *)(*(_QWORD *)v93 + 452LL) - 1));
        if ( v70 < (v69 & (Length.QuadPart + StartingByte.QuadPart)) )
        {
          v62.QuadPart = v70 - StartingByte.QuadPart;
          v116.QuadPart = v70 - StartingByte.QuadPart;
        }
        v67 = v100;
      }
      if ( v62.QuadPart >= (unsigned __int64)Length.QuadPart )
      {
        v62 = Length;
        v55.QuadPart = 0LL;
        Length.QuadPart = 0LL;
      }
      else
      {
        v55.QuadPart = Length.QuadPart - v62.QuadPart;
        Length.QuadPart -= v62.QuadPart;
      }
      StartingByte.QuadPart += v62.QuadPart;
      if ( v62.QuadPart )
      {
        v71 = 2LL * (unsigned int)v125;
        *(_QWORD *)&v66[2 * v71] = v68;
        *(LARGE_INTEGER *)&v66[2 * v71 + 2] = v62;
        v103 += v62.QuadPart;
        v101 += v62.QuadPart;
        LODWORD(v125) = v125 + 1;
        v90 = 1;
        ++*(_QWORD *)(v7 + 9776);
        *(_QWORD *)(v7 + 9784) += v67;
        v55 = Length;
      }
      v33 = *(_QWORD *)v93;
LABEL_242:
      LOBYTE(v53) = v123;
      goto LABEL_203;
    }
  }
  v64 = ExAllocateFromLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList);
  Entry = v64;
  if ( v64 )
  {
    memset(v64, 0, 0x400uLL);
    v65 = Entry;
    *(_DWORD *)Entry = 28;
    v65[1] = 1;
    if ( (*(_DWORD *)(v97 + 4) & 4) != 0 )
      v65[2] |= 0x40000000u;
    v65[5] = 32;
    v66 = v65 + 8;
    v115 = v65 + 8;
    goto LABEL_230;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_136;
  v36 = 1209963;
LABEL_135:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v36);
LABEL_136:
  v30 = -1073741670;
LABEL_105:
  *(_DWORD *)(v20 + 56) = v30;
LABEL_266:
  KeQueryPerformanceCounter(0LL);
  v76 = v104;
  *(_QWORD *)(v7 + 9744) += v104;
  v77 = v105;
  *(_QWORD *)(v7 + 9752) += v105;
  *(_QWORD *)(v7 + 9792) += v101;
  v78 = v77;
  if ( !v77 )
    v78 = v76;
  NtfsTelemetryBucketizeFileLevelTrimSize(1LL, v78, v7 + 9800);
  v79 = v77;
  if ( !v77 )
    v79 = v76;
  NtfsTelemetryBucketizeFileLevelTrimSize(v76, v79, v7 + 9896);
  v81 = v77;
  if ( !v77 )
    v81 = v76;
  NtfsTelemetryBucketizeFileLevelTrimSize(v80, v81, v7 + 10088);
  NtfsTelemetryBucketizeFileLevelTrimSize(v82, v101, v7 + 9992);
  if ( !v77 )
    v77 = v104;
  NtfsTelemetryBucketizeFileLevelTrimSize(v83, v77, v7 + 10088);
  v85 = 0;
  v86 = (unsigned __int64 *)&FileLevelTrimLatencyBuckets;
  do
  {
    if ( v84 < *v86 )
      break;
    ++v85;
    ++v86;
  }
  while ( v85 < 0xE );
  if ( v85 < 0xF )
    ++*(_QWORD *)(v7 + 8LL * v85 + 10184);
  if ( (v123 & 8) != 0 )
    NtfsReleaseFcbEx((__int64)v3, *(_QWORD *)(*(_QWORD *)v93 + 184LL), 0);
  if ( Entry )
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( v30 < 0 )
  {
    if ( v30 == -1073741608 || v30 == -1073741432 )
    {
      ++*(_QWORD *)(v7 + 9720);
    }
    else
    {
      ++*(_QWORD *)(v7 + 9728);
      for ( i = 0; i < 0xC; ++i )
      {
        v88 = *(_DWORD *)(v7 + 4LL * i + 10304);
        if ( v30 == v88 )
          goto LABEL_292;
        if ( !v88 )
        {
          *(_DWORD *)(v7 + 4LL * i + 10304) = v30;
LABEL_292:
          ++*(_QWORD *)(v7 + 8LL * i + 10352);
          break;
        }
      }
    }
  }
  if ( *(_QWORD *)(v20 + 16) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v123 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*(PERESOURCE *)(v20 + 24), *(PVOID *)(v20 + 32), 1u);
  v89 = Src;
  if ( Src )
    v20 = (__int64)Src;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v20);
  if ( v89 )
    ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, v89);
  if ( v3 )
    NtfsExtendedCompleteRequestInternal((__int64)v3, 0LL, 259, 0, 1);
  return 259LL;
}
