/*
 * XREFs of NtfsShuffleFile @ 0x1400DB68C
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140024120 (NtfsRemoveNtfsMcbEntry.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x14003E510 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x14003F024 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer @ 0x140048A10 (McTemplateU0pdpwwpiwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x140049318 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCacheCoherencyFlush @ 0x140179924 (NtfsCacheCoherencyFlush.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsShuffleFile(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r13
  int v5; // r12d
  unsigned __int16 *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v9; // r15
  __int64 v10; // r8
  __int64 v12; // rdi
  char v13; // r14
  __int64 v14; // rcx
  LONGLONG v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // r13
  unsigned __int16 *v21; // r14
  __int64 v22; // r10
  unsigned int v23; // eax
  __int64 v24; // r12
  unsigned int i; // eax
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int j; // eax
  __int64 v29; // rcx
  int v30; // ebx
  unsigned int v31; // r8d
  int v32; // r14d
  __int64 v33; // r10
  unsigned int v34; // eax
  __int64 v35; // r9
  int v36; // edx
  __int64 v37; // r8
  unsigned int v38; // eax
  unsigned __int16 v39; // cx
  __int64 v40; // rcx
  LONGLONG v41; // rax
  LONGLONG v42; // r12
  LARGE_INTEGER v43; // rdx
  int v44; // eax
  unsigned int v45; // eax
  int v46; // r9d
  __int64 v47; // rcx
  char v48; // cl
  __int64 v49; // rax
  __int64 v50; // r15
  __int64 v51; // r13
  __int64 v52; // r12
  __int64 v53; // r14
  __int64 v54; // r13
  signed __int64 v55; // rcx
  signed __int64 v56; // r9
  signed __int64 v57; // r10
  signed __int64 v58; // rcx
  int v59; // edx
  signed __int64 v60; // r9
  signed __int64 v61; // r8
  signed __int64 v62; // r8
  _QWORD *v63; // r12
  __int64 v64; // rcx
  int v65; // r9d
  __int64 v66; // r9
  LONGLONG v67; // r8
  __int64 v68; // r14
  __int64 v69; // r15
  __int64 v70; // rax
  __int64 v71; // r13
  __int64 v72; // rax
  __int64 v73; // rax
  __int64 v74; // r12
  signed __int64 v75; // r10
  signed __int64 v76; // rcx
  int v77; // edx
  signed __int64 v78; // r8
  signed __int64 v79; // r9
  signed __int64 v80; // rcx
  signed __int64 v81; // r9
  int v82; // r9d
  int v83; // r9d
  signed __int64 v84; // r8
  _QWORD *v85; // r14
  __int64 v86; // rax
  __int64 v87; // r15
  PLONGLONG v88; // [rsp+98h] [rbp-1D8h]
  PLONGLONG v89; // [rsp+A0h] [rbp-1D0h]
  PLONGLONG v90; // [rsp+A0h] [rbp-1D0h]
  __int64 v91; // [rsp+A8h] [rbp-1C8h]
  char v92; // [rsp+F8h] [rbp-178h]
  char v93; // [rsp+F9h] [rbp-177h]
  char v94; // [rsp+FAh] [rbp-176h]
  __int64 v95; // [rsp+108h] [rbp-168h] BYREF
  __int64 v96; // [rsp+110h] [rbp-160h]
  int v97[2]; // [rsp+118h] [rbp-158h] BYREF
  __int64 v98; // [rsp+120h] [rbp-150h] BYREF
  __int64 v99; // [rsp+128h] [rbp-148h] BYREF
  int v100[2]; // [rsp+130h] [rbp-140h] BYREF
  __int64 v101; // [rsp+138h] [rbp-138h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+140h] [rbp-130h] BYREF
  unsigned int v103; // [rsp+148h] [rbp-128h]
  unsigned int v104; // [rsp+14Ch] [rbp-124h]
  __int64 v105; // [rsp+150h] [rbp-120h]
  __int64 v106; // [rsp+158h] [rbp-118h] BYREF
  LONGLONG v107; // [rsp+160h] [rbp-110h] BYREF
  __int128 v108; // [rsp+168h] [rbp-108h]
  __int128 v109; // [rsp+178h] [rbp-F8h]
  __int128 v110; // [rsp+188h] [rbp-E8h]
  LONGLONG v111[2]; // [rsp+198h] [rbp-D8h] BYREF
  _QWORD v112[12]; // [rsp+1A8h] [rbp-C8h] BYREF
  __int128 v113; // [rsp+208h] [rbp-68h]
  __int128 v114; // [rsp+218h] [rbp-58h]
  __int128 v115; // [rsp+228h] [rbp-48h]
  char v117; // [rsp+288h] [rbp+18h]
  __int64 v118; // [rsp+290h] [rbp+20h]

  memset(v112, 0, 0x58uLL);
  v95 = 0LL;
  v99 = 0LL;
  v98 = 0LL;
  v101 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v97 = 0LL;
  v106 = 0LL;
  v96 = 0LL;
  *(_QWORD *)v100 = 0LL;
  v93 = 0;
  v94 = 0;
  v92 = 0;
  a1[3] |= 0x401u;
  v4 = *(_QWORD *)(a2 + 184);
  v118 = *(_QWORD *)(v4 + 48);
  v5 = NtfsDecodeFileObject((__int64)a1, v118, &v95, &v99, &v98, &v101, 1);
  if ( *(_BYTE *)(a2 + 64) )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v101 )
        v6 = (unsigned __int16 *)(v101 + 16);
      else
        v6 = 0LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v6 >> 1, &fsctrl_c41814, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A366u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x12A378u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221497;
    goto LABEL_274;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x18u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x12A383u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741789, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221508;
    goto LABEL_274;
  }
  v9 = *(_QWORD *)(a2 + 24);
  v10 = *(_QWORD *)(v9 + 8);
  *(_QWORD *)&v108 = v10;
  if ( !v10 )
  {
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, 0, a2 != 0, 1);
    return 0LL;
  }
  v12 = v95;
  if ( (*(_DWORD *)(v95 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x12A399u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741662, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221530;
    goto LABEL_274;
  }
  if ( v10 <= 0 )
  {
    v13 = 0;
    v117 = 0;
    v10 = -v10;
    *(_QWORD *)&v108 = v10;
  }
  else
  {
    v13 = 1;
    v117 = 1;
  }
  v14 = *(_QWORD *)v9;
  v15 = *(_QWORD *)v9 + v10;
  v107 = v15;
  if ( v14 < 0
    || (((unsigned int)v14 | (unsigned int)v10) & *(_DWORD *)(v95 + 480)) != 0
    || v15 < 0
    || v15 <= v14
    || v15 > *(_QWORD *)(v95 + 7776) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12A3AEu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221551;
LABEL_274:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v13 && (*(_DWORD *)(v9 + 16) & 1) == 0 )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12A3C9u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741637, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1221578;
    goto LABEL_274;
  }
  LOBYTE(v10) = 1;
  NtfsAcquireSharedVcb(a1, v95, v10);
  v18 = *(_DWORD *)(v12 + 4);
  if ( (v18 & 0x8000823) != 1 )
  {
    if ( (v18 & 0x20) != 0 )
    {
      v7 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A3D6u);
      v19 = v98;
      goto LABEL_241;
    }
    v20 = 2LL;
    if ( (v18 & 2) != 0 )
    {
      if ( (a1[4] & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) == 0 )
      {
        v19 = v98;
      }
      else
      {
        v21 = (unsigned __int16 *)(v101 + 16);
        if ( !v101 )
          v21 = 0LL;
        v22 = *(_QWORD *)(v12 + 248);
        v23 = *(unsigned __int16 *)(v22 + 6);
        if ( v23 > 0x40 || (v23 & 1) != 0 )
          LOWORD(v23) = 0;
        *(_QWORD *)&v108 = (unsigned __int16)v23;
        *((_QWORD *)&v108 + 1) = v22 + 32;
        v113 = v108;
        v19 = v98;
        McTemplateU0pdpwwpiwd_EtwWriteTransfer(
          *v21 >> 1,
          &fsctrl_c41948,
          (__int64)KeGetCurrentThread(),
          v5,
          v95,
          *(_WORD *)(v95 + 7872) >> 1,
          *(_QWORD *)(v95 + 7880),
          (unsigned __int16)v23 >> 1,
          v22 + 32,
          *(_QWORD *)(v98 + 184),
          *(_QWORD *)(*(_QWORD *)(v98 + 184) + 8LL),
          *v21 >> 1,
          *((_QWORD *)v21 + 1),
          v18);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A3ECu);
    }
    else
    {
      v7 = -1073741202;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A3F4u);
      v19 = v98;
    }
    goto LABEL_242;
  }
  v19 = v98;
  v24 = v99;
  if ( *(_QWORD *)(v98 + 16) )
  {
    LOBYTE(v17) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v99, v17) )
    {
      v103 = 0;
      for ( i = 0; ; ++i )
      {
        v103 = i;
        if ( i >= 2 )
          break;
        v26 = *(_QWORD *)&a1[2 * i + 12];
        if ( !v26 || v26 == v24 )
        {
          *(_QWORD *)&a1[2 * i + 12] = v24;
          break;
        }
      }
    }
    v93 = 1;
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v19, 0);
  v94 = 1;
  v16 = 0LL;
  if ( !v93 && *(_QWORD *)(v19 + 16) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v19 + 184), 0);
    LOBYTE(v27) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v24, v27) )
    {
      v104 = 0;
      for ( j = 0; ; ++j )
      {
        v104 = j;
        if ( j >= 2 )
          break;
        v29 = *(_QWORD *)&a1[2 * j + 12];
        if ( !v29 || v29 == v24 )
        {
          *(_QWORD *)&a1[2 * j + 12] = v24;
          break;
        }
      }
    }
    v93 = 1;
    NtfsAcquireExclusiveScbEx((__int64)a1, v19, 0);
    v94 = 1;
  }
  v30 = *(_DWORD *)(v19 + 512);
  if ( (v30 & 0x40) != 0 )
  {
    v7 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1221653;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  if ( (v30 & 2) != 0 && v101 )
  {
    v32 = *(_DWORD *)(v101 + 4);
    if ( (v32 & 0x8000000) == 0 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v33 = *(_QWORD *)(v95 + 248);
        v34 = *(unsigned __int16 *)(v33 + 6);
        if ( v34 > 0x40 || (v34 & 1) != 0 )
          LOWORD(v34) = 0;
        *(_QWORD *)&v109 = (unsigned __int16)v34;
        *((_QWORD *)&v109 + 1) = v33 + 32;
        v114 = v109;
        LODWORD(v91) = (unsigned __int16)v34 >> 1;
        LODWORD(v88) = *(unsigned __int16 *)(v95 + 7872) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v19 + 264) >> 1,
          &fsctrl_c42013,
          KeGetCurrentThread(),
          v95,
          v88,
          *(_QWORD *)(v95 + 7880),
          v91,
          v33 + 32,
          *(_QWORD *)(v19 + 184),
          *(_QWORD *)(*(_QWORD *)(v19 + 184) + 8LL),
          v19,
          *(_DWORD *)(v19 + 256),
          *(unsigned __int16 *)(v19 + 264) >> 1,
          *(_QWORD *)(v19 + 272),
          v30,
          v32);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 1221679;
        goto LABEL_240;
      }
      goto LABEL_241;
    }
    v13 = v117;
  }
  if ( (*(_DWORD *)(v24 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((int)a1, 0LL, 0LL);
    v16 = *(unsigned int *)(*(_QWORD *)(v24 + 96) + 4504LL);
    if ( (v16 & 0x10) != 0 )
      NtfsFixupQuota(a1, v24);
  }
  if ( *(_DWORD *)(v19 + 256) != 128 || (v16 = *(unsigned int *)(*(_QWORD *)(v19 + 184) + 4LL), (v16 & 1) != 0) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1221708;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  v35 = *(unsigned int *)(v24 + 176);
  if ( (v35 & 1) != 0 )
  {
    v36 = *(unsigned __int8 *)(v4 + 2);
    if ( (v36 & 0x40) == 0 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v37 = *(_QWORD *)(v95 + 248);
        v38 = *(unsigned __int16 *)(v37 + 6);
        if ( v38 > 0x40 || (v38 & 1) != 0 )
        {
          v39 = 0;
          LODWORD(v101) = 0;
        }
        else
        {
          v39 = *(_WORD *)(v37 + 6);
          LODWORD(v101) = v39;
        }
        *(_QWORD *)&v110 = v39;
        *((_QWORD *)&v110 + 1) = v37 + 32;
        v115 = v110;
        v40 = v39 >> 1;
        LODWORD(v91) = v40;
        LODWORD(v88) = *(unsigned __int16 *)(v95 + 7872) >> 1;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v40,
          &fsctrl_c42066,
          KeGetCurrentThread(),
          v95,
          v88,
          *(_QWORD *)(v95 + 7880),
          v91,
          v37 + 32,
          v24,
          *(_QWORD *)(v24 + 8),
          v35,
          v36);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 1221729;
        goto LABEL_240;
      }
      goto LABEL_241;
    }
  }
  if ( (*(_DWORD *)(v19 + 200) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v19, 0LL, v35);
  v41 = *(_QWORD *)(v19 + 32);
  if ( *(_QWORD *)(v19 + 40) != v41
    || *(_QWORD *)v9 >= v41
    || (v42 = v107, !v13) && v107 >= v41
    || *(_WORD *)(v19 + 264)
    || (v16 = *(_QWORD *)(v19 + 584)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v16)
    || *(_QWORD *)(v19 + 528)
    || FsRtlCurrentOplock((POPLOCK)(v19 + 88))
    || (v16 = 49407LL, (*(_WORD *)(v19 + 460) & 0xC0FF) != 0)
    || (*(_DWORD *)(v95 + 4504) & 0x70) != 0 && (*(_DWORD *)(v19 + 512) & 0x80u) != 0 && *(_QWORD *)(v99 + 120) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1221764;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  v43.QuadPart = *(_QWORD *)(v19 + 32) + *(_QWORD *)(v9 + 8);
  NewFileSize = v43;
  if ( v13 && (v43.QuadPart > *(_QWORD *)(v95 + 7776) || v43.QuadPart <= 0) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1221776;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  v44 = *(_DWORD *)(v4 - 64);
  if ( v44 == -1 )
  {
    *(_DWORD *)(v4 - 64) = 0;
    v44 = 0;
  }
  v45 = v44 + 1;
  *(_DWORD *)(v4 - 64) = v45;
  if ( v45 > 0xA )
  {
    v7 = -1073741740;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1221794;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  if ( v13 && (*(_DWORD *)(v19 + 200) & 8) != 0 )
  {
    memset(v112, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(v19 + 184),
                             (PCUNICODE_STRING)(v19 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v112)
      && (*(_DWORD *)(v19 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (_DWORD)a1,
        2,
        1221810,
        v46,
        *(_QWORD *)(v19 + 184) + 8LL,
        *(_QWORD *)(v19 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A4B2LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A4B2u);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v19 + 184) + 8LL),
        *(_QWORD *)(v19 + 184),
        1221810LL);
    }
    NtfsConvertToNonresident((int)a1, *(_QWORD *)(v19 + 184), v112);
    NtfsCleanupAttributeContext(v47, v112);
    v92 = 0;
  }
  v7 = NtfsCacheCoherencyFlush((_DWORD)a1, v43.LowPart, v19, *(_QWORD *)v9, *(_QWORD *)(v19 + 32) - *(_QWORD *)v9, 1, 0);
  if ( (v7 & 0x80000000) != 0 )
    goto LABEL_241;
  if ( !v13 && !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(v118 + 40), &NewFileSize) )
  {
    v7 = -1073741245;
    if ( NtfsStatusDebugFlags )
    {
      v31 = 1221839;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  v96 = (__int64)(*(_QWORD *)v9 + *(unsigned int *)(v95 + 480)) >> *(_BYTE *)(v95 + 488);
  v48 = *(_BYTE *)(v95 + 488);
  v49 = *(unsigned int *)(v95 + 480);
  v50 = (v49 + v42) >> v48;
  v51 = v50 - v96;
  v52 = (v49 + *(_QWORD *)(v19 + 24)) >> v48;
  v53 = v52 - 1;
  NtfsPreloadAllocationInternal((_DWORD)a1, v19, 0, v96, v52 - 1, 0LL);
  if ( v117 )
  {
    while ( 1 )
    {
      v105 = v53;
      if ( v53 < v96 )
        break;
      v107 = 0LL;
      v111[0] = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v19 + 400, v53, (LONGLONG *)v100, (LONGLONG *)v97, &v107, v111, 0LL, 0LL) )
      {
        v7 = -1073741823;
        if ( NtfsStatusDebugFlags )
        {
          v31 = 1222001;
          goto LABEL_240;
        }
        goto LABEL_241;
      }
      v66 = v53 + v107 - *(_QWORD *)v100;
      if ( v66 >= v96 )
      {
        v68 = v53 + v107 - *(_QWORD *)v100;
        v105 = v66;
        *(_QWORD *)v100 = v107;
        v67 = v111[0];
        *(_QWORD *)v97 = v111[0];
      }
      else
      {
        *(_QWORD *)v100 += v96 - v53;
        v67 = v53 - v96 + *(_QWORD *)v97;
        *(_QWORD *)v97 = v67;
        v68 = v96;
        v105 = v96;
      }
      NtfsRemoveNtfsMcbEntry(v19 + 400, v68, v67);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                               v19 + 400,
                               v68 + v51,
                               *(LONGLONG *)v100,
                               *(unsigned __int64 *)v97,
                               0,
                               1u) )
      {
        v7 = -1073741823;
        if ( NtfsStatusDebugFlags )
        {
          v31 = 1222025;
          goto LABEL_240;
        }
        goto LABEL_241;
      }
      v53 = v68 - 1;
    }
    if ( (*(_DWORD *)(v95 + 4) & 0x80000) != 0 )
    {
      v69 = v96 << *(_BYTE *)(v95 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        (_DWORD)a1,
        v19,
        2,
        0,
        *(_QWORD *)(v19 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v19 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, v19, 1, 0, v69, NewFileSize.QuadPart - v69, 0LL);
    }
    NtfsAddAllocation((int)a1, v51, 2, 0LL);
    v70 = v52 + v51;
    v71 = v95;
    v72 = v70 << *(_BYTE *)(v95 + 488);
    if ( *(_QWORD *)(v19 + 24) < v72 )
      *(_QWORD *)(v19 + 24) = v72;
    v73 = *(_QWORD *)(v19 + 32);
    v74 = v108;
    v75 = v73 + v108;
    if ( (*(_DWORD *)(v19 + 200) & 0x20000) == 0 || v73 >= v75 )
      goto LABEL_221;
    v76 = *(_QWORD *)(v19 + 464);
    if ( v75 < v76 )
      v76 = v73 + v108;
    if ( v76 <= *(_QWORD *)(v19 + 40) )
    {
LABEL_221:
      *(_QWORD *)(v19 + 32) = v75;
      v80 = v74 + *(_QWORD *)(v19 + 40);
      if ( (*(_DWORD *)(v19 + 200) & 0x20000) != 0 )
      {
        v81 = *(_QWORD *)(v19 + 464);
        if ( v81 >= v80 )
        {
          if ( *(_QWORD *)(v19 + 40) > v80 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) || v80 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(v19 + 464) = v80;
            }
            else
            {
              v84 = (v80 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v84 < v81 )
                *(_QWORD *)(v19 + 464) = v84;
            }
          }
        }
        else
        {
          *(_QWORD *)(v19 + 464) = v80;
        }
      }
      *(_QWORD *)(v19 + 40) = v80;
      NtfsSetBothCacheSizes(a1, v118, v19 + 24, v19);
      LOBYTE(v90) = 1;
      LOBYTE(v82) = 1;
      NtfsWriteFileSizes((_DWORD)a1, v19, 0, v82, 1, v90);
      memset(v112, 0, 0x58uLL);
      v92 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               (_DWORD)a1,
                               *(_QWORD *)(v19 + 184),
                               (PCUNICODE_STRING)(v19 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v112)
        && (*(_DWORD *)(v19 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)a1,
          2,
          1222128,
          v83,
          *(_QWORD *)(v19 + 184) + 8LL,
          *(_QWORD *)(v19 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A5F0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A5F0u);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(v19 + 184) + 8LL),
          *(_QWORD *)(v19 + 184),
          1222128LL);
      }
      v106 = ((__int64)(*(_QWORD *)(v19 + 24) + *(unsigned int *)(v71 + 480)) >> *(_BYTE *)(v71 + 488)) - v96;
      NtfsAddAttributeAllocation((int)a1, (__int64)&v106, 0);
LABEL_234:
      NtfsCommitCurrentTransaction(a1);
      goto LABEL_241;
    }
    v77 = *(_DWORD *)(v19 + 200);
    if ( (v77 & 0x20000) != 0 )
    {
      v78 = *(_QWORD *)(v19 + 464);
      if ( v78 < v76 )
      {
LABEL_219:
        *(_QWORD *)(v19 + 464) = v76;
        goto LABEL_220;
      }
      if ( *(_QWORD *)(v19 + 40) > v76 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) )
        {
          if ( v76 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v19 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v79 = (v76 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v79 < v78 )
              *(_QWORD *)(v19 + 464) = v79;
          }
          goto LABEL_220;
        }
        goto LABEL_219;
      }
    }
LABEL_220:
    *(_QWORD *)(v19 + 40) = v76;
    goto LABEL_221;
  }
  if ( (*(_DWORD *)(v95 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      (_DWORD)a1,
      v19,
      1,
      0,
      v96 << *(_BYTE *)(v95 + 488),
      NewFileSize.QuadPart - (v96 << *(_BYTE *)(v95 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      (_DWORD)a1,
      v19,
      4,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v19 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation((_DWORD)a1, v50 - 1, 1, 0);
  while ( 1 )
  {
    v105 = v50;
    if ( v50 >= v52 )
    {
      NtfsUnloadNtfsMcbRange(v19 + 400, v52 - v51, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      v54 = v108;
      v55 = *(_QWORD *)(v19 + 40) - v108;
      if ( (*(_DWORD *)(v19 + 200) & 0x20000) != 0 )
      {
        v56 = *(_QWORD *)(v19 + 464);
        if ( v56 >= v55 )
        {
          if ( *(_QWORD *)(v19 + 40) > v55 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) || v55 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(v19 + 464) = v55;
            }
            else
            {
              v61 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v61 < v56 )
                *(_QWORD *)(v19 + 464) = v61;
            }
          }
        }
        else
        {
          *(_QWORD *)(v19 + 464) = v55;
        }
      }
      *(_QWORD *)(v19 + 40) = v55;
      v57 = *(_QWORD *)(v19 + 32) - v54;
      if ( (*(_DWORD *)(v19 + 200) & 0x20000) == 0 || *(_QWORD *)(v19 + 32) >= v57 )
        goto LABEL_184;
      v58 = *(_QWORD *)(v19 + 464);
      if ( v57 < v58 )
        v58 = *(_QWORD *)(v19 + 32) - v54;
      if ( v58 <= *(_QWORD *)(v19 + 40) )
        goto LABEL_184;
      v59 = *(_DWORD *)(v19 + 200);
      if ( (v59 & 0x20000) != 0 )
      {
        v60 = *(_QWORD *)(v19 + 464);
        if ( v60 < v58 )
        {
LABEL_182:
          *(_QWORD *)(v19 + 464) = v58;
          goto LABEL_183;
        }
        if ( *(_QWORD *)(v19 + 40) > v58 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v19 + 288) + 16LL) && v58 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v62 = (v58 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v62 < v60 )
              *(_QWORD *)(v19 + 464) = v62;
            goto LABEL_183;
          }
          goto LABEL_182;
        }
      }
LABEL_183:
      *(_QWORD *)(v19 + 40) = v58;
LABEL_184:
      *(_QWORD *)(v19 + 32) = v57;
      v63 = (_QWORD *)(v19 + 24);
      v64 = *(_QWORD *)(v19 + 24) - v54;
      if ( (*(_DWORD *)(v19 + 200) & 0x20000) != 0 && *(_QWORD *)(v19 + 24) > v64 && *(_QWORD *)(v19 + 464) > v64 )
        *(_QWORD *)(v19 + 464) = v64;
      *v63 = v64;
      NtfsSetBothCacheSizes(a1, v118, v19 + 24, v19);
      LOBYTE(v89) = 1;
      NtfsWriteFileSizes((_DWORD)a1, v19, 0, 0, 1, v89);
      v106 = ((__int64)(*v63 + *(unsigned int *)(v95 + 480)) >> *(_BYTE *)(v95 + 488)) - v96;
      memset(v112, 0, 0x58uLL);
      v92 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               (_DWORD)a1,
                               *(_QWORD *)(v19 + 184),
                               (PCUNICODE_STRING)(v19 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v112)
        && (*(_DWORD *)(v19 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (_DWORD)a1,
          2,
          1221963,
          v65,
          *(_QWORD *)(v19 + 184) + 8LL,
          *(_QWORD *)(v19 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA90012A54BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x12A54Bu);
        NtfsRaiseStatusInternal(
          (__int64)a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(v19 + 184) + 8LL),
          *(_QWORD *)(v19 + 184),
          1221963LL);
      }
      *((_QWORD *)a1 + 2) |= 0x1000000uLL;
      NtfsAddAttributeAllocation((int)a1, (__int64)&v106, 0);
      *((_QWORD *)a1 + 2) &= ~0x1000000uLL;
      NtfsDeleteAllocationInternal((int)a1, 3);
      goto LABEL_234;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(v19 + 400, v50, (LONGLONG *)v100, (LONGLONG *)v97, 0LL, 0LL, 0LL, 0LL) )
    {
      v7 = -1073741823;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_241;
      v31 = 1221907;
      goto LABEL_240;
    }
    NtfsRemoveNtfsMcbEntry(v19 + 400, v50, *(unsigned __int64 *)v97);
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v19 + 400, v50 - v51, *(LONGLONG *)v100, *(unsigned __int64 *)v97, 0, 1u) )
      break;
    v50 += *(_QWORD *)v97;
  }
  v7 = -1073741823;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_241;
  v31 = 1221915;
LABEL_240:
  NtfsStatusTraceAndDebugInternal(0LL, v7, v31);
LABEL_241:
  v20 = 2LL;
LABEL_242:
  *((_QWORD *)a1 + 2) &= ~0x1000000uLL;
  if ( v92 )
    NtfsCleanupAttributeContext(v16, v112);
  if ( v93 )
  {
    v85 = a1 + 12;
    if ( a1[7] )
    {
      v86 = 0LL;
      while ( *v85 && *v85 != v99 )
      {
        v86 = (unsigned int)(v86 + 1);
        ++v85;
        if ( (unsigned int)v86 >= 2 )
          goto LABEL_256;
      }
      *(_QWORD *)&a1[2 * v86 + 12] = v99;
    }
    else
    {
      v87 = v99;
      NtfsReleasePagingResourcePriv(v16, v99);
      do
      {
        if ( *v85 == v87 )
          *v85 = 0LL;
        ++v85;
        --v20;
      }
      while ( v20 );
    }
  }
LABEL_256:
  if ( v94 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v19 + 184), 0);
  NtfsReleaseVcb((__int64)a1, v95);
  if ( NtfsStatusDebugFlags
    && v7
    && v7 != 294
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741802
    && v7 + 2147483643 > 1
    && v7 != -1073741807
    && v7 != 259
    && v7 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v7, 0x12A625u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v7, a2 != 0, (v7 & 0x80000000) == 0);
  return v7;
}
