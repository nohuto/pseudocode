/*
 * XREFs of NtfsChangeVolumeSize @ 0x1C0176E64
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F340 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteBytes @ 0x1C001FAF0 (NtfsWriteBytes.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0095F00 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x1C00B5CB0 (NtfsRunIsClearOrSet.c)
 *     NtfsScanEntireBitmap @ 0x1C00B79A4 (NtfsScanEntireBitmap.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsGetDiskGeometry @ 0x1C0124F54 (NtfsGetDiskGeometry.c)
 *     NtfsReadBootSector @ 0x1C0129884 (NtfsReadBootSector.c)
 *     NtfsIsBootSectorNtfs @ 0x1C012C10C (NtfsIsBootSectorNtfs.c)
 *     NtfsModifyBitsInBitmap @ 0x1C016472C (NtfsModifyBitsInBitmap.c)
 *     NtfsSetTPMap @ 0x1C01650AC (NtfsSetTPMap.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0168EF8 (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0171D3C (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1C017308C (NtfsWriteBootSector.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0195B10 (NtfsReleaseAllFiles.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, __int64 a2, char a3)
{
  int v6; // edi
  int IsClearOrSet; // r12d
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v11; // r15
  __int64 v12; // rsi
  unsigned __int32 v13; // ebx
  int v14; // r8d
  __int64 v15; // rbx
  __int64 v16; // r13
  int v17; // r8d
  int v18; // r8d
  __int64 v19; // rcx
  struct _CC_FILE_SIZES *v20; // r15
  __int64 v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  char v30; // cl
  __int64 v31; // r12
  __int64 v32; // rdx
  __int64 v33; // r12
  __int64 v34; // r13
  __int64 v35; // r13
  LARGE_INTEGER v36; // rbx
  __int64 *v37; // rbx
  __int64 v38; // r9
  _FILE_OBJECT *v39; // rcx
  PCC_FILE_SIZES v40; // r15
  unsigned __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // r15
  __int64 v44; // r9
  __int64 v45; // r8
  __int64 v46; // r12
  _QWORD *PoolWithTag; // rbx
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // rdx
  ULONG v50; // r13d
  __int64 v51; // rax
  _RTL_BITMAP *v52; // rbx
  ULONG v53; // r12d
  __int64 v54; // rcx
  __int64 *v55; // rdx
  ULONG v56; // r9d
  __int64 v57; // rax
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // r8
  ULONG v60; // r13d
  unsigned __int64 v61; // rax
  ULONG v62; // r12d
  __int64 *v63; // rdx
  __int64 v64; // r8
  __int64 v65; // rsi
  PVOID v66; // rcx
  __int64 v67; // rcx
  NTSTATUS Timeout; // [rsp+40h] [rbp-238h]
  NTSTATUS Timeouta; // [rsp+40h] [rbp-238h]
  NTSTATUS v71; // [rsp+74h] [rbp-204h]
  char v72; // [rsp+78h] [rbp-200h]
  char v73; // [rsp+7Ah] [rbp-1FEh]
  char v74; // [rsp+7Dh] [rbp-1FBh]
  int v75[2]; // [rsp+80h] [rbp-1F8h] BYREF
  ULONG NumberOfBits[2]; // [rsp+88h] [rbp-1F0h]
  __int64 *v77; // [rsp+90h] [rbp-1E8h]
  ULONG NumberToSet[2]; // [rsp+98h] [rbp-1E0h]
  PULONG BitMapBuffer; // [rsp+A0h] [rbp-1D8h]
  PCC_FILE_SIZES FileSizes; // [rsp+A8h] [rbp-1D0h] BYREF
  struct _CC_FILE_SIZES *v81; // [rsp+B0h] [rbp-1C8h] BYREF
  ULONG v82; // [rsp+B8h] [rbp-1C0h]
  __int64 v83; // [rsp+C0h] [rbp-1B8h]
  __int64 v84; // [rsp+C8h] [rbp-1B0h]
  __int64 v85; // [rsp+D0h] [rbp-1A8h]
  __int64 v86; // [rsp+D8h] [rbp-1A0h]
  __int64 v87; // [rsp+E0h] [rbp-198h]
  int v88[2]; // [rsp+E8h] [rbp-190h]
  __int64 v89; // [rsp+F0h] [rbp-188h]
  PVOID P; // [rsp+F8h] [rbp-180h]
  unsigned __int64 v91; // [rsp+100h] [rbp-178h] BYREF
  int v92[2]; // [rsp+108h] [rbp-170h]
  __int64 v93; // [rsp+110h] [rbp-168h]
  ULONG v94; // [rsp+118h] [rbp-160h]
  _DWORD *v95; // [rsp+120h] [rbp-158h]
  unsigned __int64 v96; // [rsp+128h] [rbp-150h]
  __int64 v97; // [rsp+130h] [rbp-148h]
  __int64 v98; // [rsp+138h] [rbp-140h]
  PFAST_MUTEX FastMutex; // [rsp+140h] [rbp-138h]
  __int64 v100; // [rsp+148h] [rbp-130h]
  __int64 *v101; // [rsp+150h] [rbp-128h]
  _QWORD *v102; // [rsp+158h] [rbp-120h]
  __int64 *v103; // [rsp+160h] [rbp-118h]
  __int64 v104; // [rsp+168h] [rbp-110h]
  PKGUARDED_MUTEX Mutex; // [rsp+170h] [rbp-108h]
  _QWORD *v106; // [rsp+178h] [rbp-100h]
  __int64 v107; // [rsp+180h] [rbp-F8h]
  _RTL_BITMAP BitMapHeader; // [rsp+188h] [rbp-F0h] BYREF
  __int64 v109; // [rsp+198h] [rbp-E0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1A0h] [rbp-D8h] BYREF
  __int64 v111; // [rsp+1B0h] [rbp-C8h]
  __int64 v112; // [rsp+1B8h] [rbp-C0h]
  _QWORD v113[12]; // [rsp+1C0h] [rbp-B8h] BYREF
  int v114[4]; // [rsp+220h] [rbp-58h] BYREF

  v87 = a2;
  v89 = a1;
  v6 = 0;
  IsClearOrSet = 0;
  v71 = 0;
  v81 = 0LL;
  v84 = 0LL;
  v86 = 0LL;
  FileSizes = 0LL;
  P = 0LL;
  v74 = 0;
  v72 = 0;
  v73 = 0;
  v85 = 0LL;
  BitMapBuffer = 0LL;
  v8 = *(_QWORD *)(a2 + 184);
  v83 = v8;
  if ( a3 )
  {
    if ( *(_DWORD *)(v8 + 16) < 0x18u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209686);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v9 = 1209687;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v9);
      return 3221225485LL;
    }
    v85 = *(_QWORD *)(a2 + 24);
    v11 = *(_QWORD *)(v85 + 16);
  }
  else
  {
    if ( *(_DWORD *)(v8 + 16) < 8u )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209697);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v9 = 1209698;
      goto LABEL_7;
    }
    v11 = **(_QWORD **)(a2 + 24);
  }
  v93 = v11;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v8 + 48),
                       (__int64)v75,
                       &v109,
                       (__int64)&v81,
                       (__int64)&v91,
                       1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209718);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1209719;
    goto LABEL_7;
  }
  if ( !v91 || (*(_WORD *)(v91 + 104) & 0x200) == 0 )
  {
    v13 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1209728);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v13;
    v14 = 1209729;
    goto LABEL_236;
  }
  v12 = *(_QWORD *)v75;
  v95 = (_DWORD *)(*(_QWORD *)v75 + 4LL);
  if ( (*(_DWORD *)(*(_QWORD *)v75 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v75 + 6696LL), Executive, 0, 0, 0LL);
    if ( !a3 )
      goto LABEL_41;
    if ( *(_QWORD *)(v85 + 8) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209762);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v9 = 1209763;
      goto LABEL_7;
    }
    if ( *(_DWORD *)v85 == 1 )
    {
LABEL_41:
      if ( v11 <= 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209780);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1209781;
        goto LABEL_7;
      }
      v16 = (v11 - 1) * *(unsigned int *)(v12 + 348);
      *(_QWORD *)NumberOfBits = v16;
      v15 = v16 >> *(_BYTE *)(v12 + 472);
      *(_QWORD *)NumberToSet = v15;
      if ( v16 < v11 || v15 > 4294967294LL )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209800);
        NtfsExtendedCompleteRequestInternal(a1, v87, -1073741811, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1209801;
        goto LABEL_7;
      }
    }
    else
    {
      if ( v11 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1209808);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v9 = 1209809;
        goto LABEL_7;
      }
      v15 = 0LL;
      *(_QWORD *)NumberToSet = 0LL;
      v16 = *(_QWORD *)NumberOfBits;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    memset(v113, 0, 0x58uLL);
    NtfsAcquireSharedVcb(a1, v12, 1);
    v81 = *(struct _CC_FILE_SIZES **)(v12 + 88);
    v106 = (_QWORD *)(v12 + 408);
    v98 = *(_QWORD *)(v12 + 408);
    v103 = (__int64 *)(v12 + 416);
    v100 = *(_QWORD *)(v12 + 416);
    if ( (*v95 & 1) == 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_52:
        v71 = -1073741202;
LABEL_213:
        v12 = *(_QWORD *)v75;
        goto LABEL_214;
      }
      v17 = 1209842;
LABEL_51:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v17);
      goto LABEL_52;
    }
    if ( a3 )
    {
      *(_DWORD *)(a1 + 4) |= 0x20000u;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL), 0LL, 9);
      if ( *(_DWORD *)v85 == 1 )
      {
        v19 = v83;
        if ( *(_QWORD *)(v12 + 5416) != 0x7FFFFFFFFFFFFFFFLL && *(_QWORD *)(v83 + 48) != *(_QWORD *)(v12 + 1488) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2147483631, 1209899);
          v71 = -2147483631;
          goto LABEL_213;
        }
        if ( *(_QWORD *)(v12 + 280) > v15 )
        {
          *(_QWORD *)(v12 + 5416) = v15;
          *(_QWORD *)(v12 + 5424) = v11;
          *(_QWORD *)(v12 + 1488) = *(_QWORD *)(v19 + 48);
          NtfsScanEntireBitmap(a1, v12, 0);
          if ( *(_QWORD *)(v12 + 4968) >= *(_QWORD *)(v12 + 5416) )
            *(_QWORD *)(v12 + 4968) = 0LL;
          goto LABEL_214;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_212;
        v18 = 1209920;
        goto LABEL_211;
      }
      if ( *(_DWORD *)v85 != 2 )
      {
        if ( *(_DWORD *)v85 != 3 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v18 = 1210056;
LABEL_211:
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v18);
            goto LABEL_212;
          }
          goto LABEL_212;
        }
        if ( *(_QWORD *)(v83 + 48) != *(_QWORD *)(v12 + 1488) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v18 = 1210027;
            goto LABEL_211;
          }
LABEL_212:
          v71 = -1073741811;
          goto LABEL_213;
        }
        *(_QWORD *)(v12 + 5416) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v12 + 5424) = 0LL;
        *(_QWORD *)(v12 + 1488) = 0LL;
LABEL_214:
        *(_DWORD *)(a1 + 4) &= ~0x20000u;
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        v66 = P;
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v74 )
          NtfsReleasePagingResourcePriv((__int64)v66, *(_QWORD *)(v12 + 72));
        if ( v72 )
          NtfsReleaseFcb(a1, v81[7].AllocationSize.QuadPart);
        if ( v73 )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL));
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 184) + 168LL));
        }
        ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
        NtfsCleanupAttributeContext(v67, v113);
        if ( (_BYTE)NtfsStatusDebugFlags && v71 )
          NtfsStatusTraceAndDebugInternal(a1, v71, 1211008);
        v13 = v71;
        LOBYTE(v6) = v71 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, v87, v71, 1u, v6);
        return v13;
      }
      if ( *(_QWORD *)(v83 + 48) != *(_QWORD *)(v12 + 1488) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 1209987;
          goto LABEL_211;
        }
        goto LABEL_212;
      }
      v15 = *(_QWORD *)(v12 + 5416);
      *(_QWORD *)NumberToSet = v15;
      v93 = *(_QWORD *)(v12 + 5424);
      v16 = (v93 - 1) * *(unsigned int *)(v12 + 348);
      *(_QWORD *)NumberOfBits = v16;
      LOBYTE(Timeout) = 0;
      IsClearOrSet = NtfsRunIsClearOrSet(a1, v12, v15, *(_QWORD *)(v12 + 280) - v15, Timeout, 0LL);
      v71 = IsClearOrSet;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL));
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741738 )
      {
        ExReleaseResourceLite((PERESOURCE)(v12 + 2176));
        NtfsAcquireExclusiveVcb(a1, v12, 1);
        if ( (*v95 & 1) == 0 )
        {
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_52;
          v17 = 1210098;
          goto LABEL_51;
        }
        NtfsAcquireAllFiles(a1, v12, 6LL);
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), NtfsLargeMax);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xBu,
            (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
            v12);
        }
        NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), &NtfsLargeMax, 1);
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_86f5e148bd80aae66827ce0666b11444_Traceguids,
            v12);
        }
        NtfsReleaseAllFiles(a1, v12, 6LL);
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 64), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL), 0LL, 9);
        LOBYTE(Timeouta) = 0;
        IsClearOrSet = NtfsRunIsClearOrSet(a1, v12, v15, *(_QWORD *)(v12 + 280) - v15, Timeouta, 0LL);
        v71 = IsClearOrSet;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 72) + 168LL));
      }
      if ( IsClearOrSet < 0 )
        goto LABEL_214;
    }
    v97 = v12 + 184;
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 184) + 168LL), 0LL, 1);
    if ( a3 )
    {
      v20 = v81;
      NtfsAcquireExclusiveScbEx(a1, (__int64)v81);
      v72 = 1;
      if ( (unsigned __int64)(v15 << *(_BYTE *)(v12 + 472)) >= v20[1].AllocationSize.QuadPart )
      {
        NtfsReleaseFcb(a1, v81[7].AllocationSize.QuadPart);
        v72 = 0;
      }
      else
      {
        NtfsDeleteAllocation(a1, 0LL, v20, v15, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v12 + 48) + 168LL), 0LL, 1);
    v73 = 1;
    v21 = *(_QWORD *)(v12 + 72);
    v84 = v21;
    NtfsAcquirePagingResourceExclusive(v22, v21, 1u);
    v74 = 1;
    v101 = (__int64 *)(v21 + 168);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v21 + 168), 0LL, 9);
    if ( a3 )
    {
      Mutex = (PKGUARDED_MUTEX)(v12 + 728);
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v12 + 728));
      FastMutex = (PFAST_MUTEX)(v12 + 6440);
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v12 + 6440));
      v77 = (__int64 *)(v12 + 280);
      v23 = *(_QWORD *)(v12 + 280) - v15;
      v107 = v23;
      v24 = *(_QWORD *)(v12 + 312) + *(_QWORD *)(v12 + 6432) + (*(__int64 *)(v12 + 312) >> 8);
      *(_QWORD *)v92 = v24;
      v25 = (_QWORD *)(v12 + 288);
      v102 = (_QWORD *)(v12 + 288);
      if ( v23 > *(_QWORD *)(v12 + 288) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 1210271);
          v24 = *(_QWORD *)v92;
          v23 = v107;
          v25 = v102;
        }
        IsClearOrSet = -1073741697;
        v71 = -1073741697;
        v21 = v84;
        v12 = *(_QWORD *)v75;
        v16 = *(_QWORD *)NumberOfBits;
        v15 = *(_QWORD *)NumberToSet;
      }
      if ( v24 >= *v25 - v23 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 1210275);
        IsClearOrSet = -1073741697;
        v71 = -1073741697;
        v21 = v84;
        v12 = *(_QWORD *)v75;
        v16 = *(_QWORD *)NumberOfBits;
        v15 = *(_QWORD *)NumberToSet;
      }
      ExReleaseFastMutexUnsafe(FastMutex);
      KeReleaseGuardedMutex(Mutex);
      if ( IsClearOrSet < 0 )
        goto LABEL_214;
    }
    else
    {
      v77 = (__int64 *)(v12 + 280);
      v26 = *(_QWORD *)(v12 + 280);
      if ( v26 > v15 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v18 = 1210294;
          goto LABEL_211;
        }
        goto LABEL_212;
      }
      if ( v26 == v15 )
      {
        v71 = 0;
        goto LABEL_214;
      }
    }
    NtfsGetDiskGeometry(a1, *(_DEVICE_OBJECT **)(v12 + 208), (__int64)v114, &FileSizes);
    v27 = *(unsigned int *)(v12 + 348);
    if ( (_DWORD)v27 != v114[0] || v16 + v27 > (__int64)FileSizes )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v18 = 1210318;
        goto LABEL_211;
      }
      goto LABEL_212;
    }
    CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v21 + 272) + 16LL), 0LL, 0, &IoStatus);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
    if ( !NtfsPurgeCacheSection(v28, v21, 0LL, 0, 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741797, 1210340);
      NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 1210340LL);
    }
    NtfsSnapshotScb(a1, v21);
    *(_QWORD *)(*(_QWORD *)(v21 + 480) + 64LL) = 0LL;
    *(_QWORD *)(*(_QWORD *)(v21 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
    v29 = (((v15 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v91 = v29;
    v96 = v29;
    v30 = *(_BYTE *)(v12 + 472);
    v31 = (__int64)(v29 + *(unsigned int *)(v12 + 464)) >> v30 << v30;
    FileSizes = (PCC_FILE_SIZES)(v21 + 24);
    v32 = *(_QWORD *)(v21 + 24);
    *(_QWORD *)v92 = v32;
    v104 = v32;
    if ( v31 <= v32 )
    {
      v35 = 8 * v29;
      *v77 = 8 * v29;
      if ( v31 < v32 )
        NtfsDeleteAllocation(
          a1,
          0LL,
          (struct _CC_FILE_SIZES *)v21,
          v31 >> *(_BYTE *)(v12 + 472),
          0x7FFFFFFFFFFFFFFFLL,
          1,
          0);
      v40 = FileSizes;
    }
    else
    {
      v33 = v31 - v32;
      v112 = v33;
      *(_QWORD *)NumberOfBits = v33 >> v30;
      v86 = v33 >> v30;
      v34 = *(_QWORD *)(v12 + 320) + 1LL;
      *(_QWORD *)v88 = v34;
      if ( v34 + (v33 >> v30) > v15 )
        *(_QWORD *)v88 = --v34;
      NtfsPreloadAllocation(a1, v21, 0LL, v32 >> v30);
      if ( (*(_DWORD *)(a1 + 8) & 0x20000) != 0 )
      {
        if ( *(_QWORD *)(v12 + 8104) )
        {
          v71 = NtfsSetTPMap(a1, v34, *(__int64 *)NumberOfBits, 3);
          if ( v71 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v71, 1210464);
            NtfsRaiseStatusInternal(a1, v71, 0, 0, 1210464LL);
          }
        }
        v36 = *(LARGE_INTEGER *)v92;
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 (_QWORD *)(v21 + 384),
                                 *(__int64 *)v92 >> *(_BYTE *)(v12 + 472),
                                 v34,
                                 *(unsigned __int64 *)NumberOfBits,
                                 0,
                                 1) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1210475);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1210475LL);
        }
        NtfsWriteBytes(a1, v12, v21, v36, 0LL, v33, ((unsigned int)dword_1C0070F70 >> 19) & 4);
        v35 = 8 * v91;
        *v77 = 8 * v91;
        v37 = v101;
        if ( !NtfsLookupInFileRecord(
                a1,
                *v101,
                (_DWORD *)(*v101 + 8),
                *(_DWORD *)(v21 + 240),
                (PCUNICODE_STRING)(v21 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v113)
          && (*(_DWORD *)(v21 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 1210509, v38, (_DWORD *)(*v37 + 8), *v37);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90012788DLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1210509);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)v37 + 8, *v37, 1210509LL);
        }
        NtfsAddAttributeAllocation(a1, v21, v113, 0LL, 0LL, 0);
      }
      else
      {
        NtfsAddAllocation(a1, 0LL, v21, *(__int64 *)v92 >> *(_BYTE *)(v12 + 472), *(LONGLONG *)NumberOfBits, 0, 0LL);
        v35 = 8 * v91;
        *v77 = 8 * v91;
        v86 = 0LL;
      }
      v39 = *(_FILE_OBJECT **)(v21 + 264);
      v40 = FileSizes;
      CcSetFileSizesEx(v39, FileSizes);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 1210561);
    v41 = v96;
    v42 = v84;
    *(_QWORD *)(v84 + 40) = v96;
    *(_QWORD *)(v42 + 32) = v41;
    *(_QWORD *)(v42 + 456) = v40->AllocationSize.QuadPart;
    NtfsWriteFileSizes(a1, v42, 0LL, 1, 1, 1);
    CcSetFileSizesEx(*(PFILE_OBJECT *)(v42 + 264), v40);
    v43 = *(_QWORD *)v75;
    if ( !a3 )
    {
      v44 = 8 * v104;
      if ( *v77 < 8 * v104 )
        v44 = *v77;
      v45 = *(_QWORD *)(*(_QWORD *)v75 + 320LL);
      if ( v44 != v45 )
        NtfsModifyBitsInBitmap(a1, *(__int64 *)v75, v45, v44, 22, 21);
      if ( v86 )
        NtfsModifyBitsInBitmap(a1, v43, *(__int64 *)v88, *(_QWORD *)v88 + v86, 21, 22);
    }
    v46 = *(_QWORD *)NumberToSet;
    if ( v35 != *(_QWORD *)NumberToSet )
      NtfsModifyBitsInBitmap(a1, v43, *(__int64 *)NumberToSet, v35, 21, 0);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(v12 + 348), 0x6646744Eu);
    P = PoolWithTag;
    NtfsReadBootSector(a1, v87, v43, PoolWithTag, 3);
    if ( !NtfsIsBootSectorNtfs((__int64)PoolWithTag, v43) )
    {
      v111 = 0xDD00127911LL;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1210641, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD00127911LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1210641);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1210641LL);
    }
    if ( *(_QWORD *)(v43 + 8104) )
    {
      v48 = v46 << *(_BYTE *)(v12 + 472);
      v49 = *(_QWORD *)(v43 + 8136);
      if ( v48 < v49 )
        v50 = 1;
      else
        v50 = (v48 - v49) / *(_QWORD *)(v43 + 8112) + (*(_QWORD *)(v43 + 8136) != 0LL) + 1;
      v82 = v50;
      if ( v50 != *(_DWORD *)(v43 + 8096) )
      {
        BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)17, (((v50 + 7) >> 3) + 3) & 0xFFFFFFFC, 0x6646744Eu);
        memset(BitMapBuffer, 0, (((v50 + 7) >> 3) + 3) & 0xFFFFFFFC);
        PoolWithTag = P;
      }
    }
    else
    {
      v50 = v82;
    }
    *v77 = v46;
    v51 = v93;
    *v103 = v93;
    *v106 = --v51;
    PoolWithTag[5] = v51;
    NtfsWriteBootSector(a1, v87, v43, PoolWithTag, 3);
    NtfsCheckpointCurrentTransaction(a1);
    if ( !*(_QWORD *)(v43 + 8104) )
    {
LABEL_202:
      if ( a3 )
        NtfsScanEntireBitmap(a1, v43, 0);
      LfsFlushToLsn(*(_QWORD *)(v43 + 216), NtfsLargeMax);
      v63 = v77;
      *(_QWORD *)(v43 + 320) = *v77;
      v64 = *v63 << *(_BYTE *)(v12 + 472);
      v65 = v97;
      *(_QWORD *)(*(_QWORD *)v97 + 24LL) = v64;
      *(_QWORD *)(*(_QWORD *)v65 + 32LL) = *(_QWORD *)(*(_QWORD *)v65 + 24LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 1210896);
      *(_QWORD *)(*(_QWORD *)v65 + 40LL) = *(_QWORD *)(*(_QWORD *)v65 + 32LL);
      *v95 |= 0x80u;
      v12 = *(_QWORD *)v75;
      if ( !a3
        || (*(_QWORD *)(*(_QWORD *)v75 + 5416LL) = 0x7FFFFFFFFFFFFFFFLL,
            *(_QWORD *)(v12 + 5424) = 0LL,
            *(_QWORD *)(v12 + 1488) = 0LL,
            *(_DWORD *)v85 == 2) )
      {
        FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v83 + 48), 0xDu);
      }
      goto LABEL_214;
    }
    v52 = (_RTL_BITMAP *)(v43 + 8096);
    NumberOfBits[0] = *(_DWORD *)(v43 + 8096);
    v53 = 0;
    v94 = 0;
    if ( RtlTestBit((PRTL_BITMAP)(v43 + 8096), NumberOfBits[0] - 1) && v52->SizeOfBitMap > 1 )
    {
      RtlClearBit((PRTL_BITMAP)(v43 + 8096), v52->SizeOfBitMap - 1);
      *(_QWORD *)(v43 + 272) -= (__int64)(*(unsigned int *)(v12 + 464) + *(_QWORD *)(v43 + 8152)) >> *(_BYTE *)(v12 + 472);
      v53 = v52->SizeOfBitMap - 1;
      v94 = v53;
    }
    if ( BitMapBuffer && NumberOfBits[0] > v50 )
      *(_QWORD *)(v43 + 272) -= *(_DWORD *)(v43 + 8120)
                              * RtlNumberOfSetBitsInRange((PRTL_BITMAP)(v43 + 8096), v50, NumberOfBits[0] - v50);
    if ( v50 <= 1 )
    {
      *(_QWORD *)(v43 + 8152) = 0LL;
      v55 = v77;
      *(_QWORD *)(v43 + 272) = *v77;
      *(_QWORD *)(v43 + 8144) = *v55 << *(_BYTE *)(v12 + 472);
    }
    else
    {
      v54 = *(_QWORD *)(v43 + 8144);
      if ( v54 != *(_QWORD *)(v43 + 8136) )
      {
        *(_QWORD *)(v43 + 272) -= (v54 + *(unsigned int *)(v12 + 464)) >> *(_BYTE *)(v12 + 472);
        *(_QWORD *)(v43 + 272) += (__int64)(*(_QWORD *)(v43 + 8136) + *(unsigned int *)(v12 + 464)) >> *(_BYTE *)(v12 + 472);
        *(_QWORD *)(v43 + 8144) = *(_QWORD *)(v43 + 8136);
      }
      *(_QWORD *)(v43 + 8152) = ((*(_QWORD *)NumberToSet << *(_BYTE *)(v12 + 472)) - *(_QWORD *)(v43 + 8144))
                              % *(_QWORD *)(v43 + 8112);
    }
    if ( BitMapBuffer )
    {
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v50);
      v56 = v50;
      if ( NumberOfBits[0] < v50 )
        v56 = NumberOfBits[0];
      RtlExtractBitMap((PRTL_BITMAP)(v43 + 8096), &BitMapHeader, 0, v56);
      ExFreePoolWithTag(*(PVOID *)(v43 + 8104), 0);
      *v52 = BitMapHeader;
      BitMapBuffer = 0LL;
    }
    if ( v53 )
    {
      NumberOfBits[0] = v50 - 1;
      if ( v53 < v50 - 1 )
      {
        RtlSetBit((PRTL_BITMAP)(v43 + 8096), v53);
        v57 = *(unsigned int *)(v43 + 8120);
LABEL_187:
        *(_QWORD *)(v43 + 272) += v57;
LABEL_191:
        if ( v86 )
        {
          v58 = *(_QWORD *)v88 << *(_BYTE *)(v12 + 472);
          v59 = *(_QWORD *)(v43 + 8144);
          if ( v58 < v59 )
            v60 = 0;
          else
            v60 = (*(_QWORD *)(v43 + 8144) != 0LL) + (unsigned int)((v58 - v59) / *(_QWORD *)(v43 + 8112));
          v61 = (v86 + *(_QWORD *)v88 - 1LL) << *(_BYTE *)(v12 + 472);
          if ( v61 < v59 )
            v62 = 0;
          else
            v62 = (*(_QWORD *)(v43 + 8144) != 0LL) + (unsigned int)((v61 - v59) / *(_QWORD *)(v43 + 8112));
          NumberToSet[0] = v62 - v60 + 1;
          *(_QWORD *)(v43 + 272) += *(_DWORD *)(v43 + 8120)
                                  * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v43 + 8096), v60, NumberToSet[0]);
          if ( v62 == NumberOfBits[0] && !RtlTestBit((PRTL_BITMAP)(v43 + 8096), v62) )
          {
            *(_QWORD *)(v43 + 272) -= *(unsigned int *)(v43 + 8120);
            *(_QWORD *)(v43 + 272) += *(_QWORD *)(v43 + 8152) / (unsigned __int64)*(unsigned int *)(v43 + 340);
          }
          RtlSetBits((PRTL_BITMAP)(v43 + 8096), v60, NumberToSet[0]);
        }
        goto LABEL_202;
      }
      NumberOfBits[0] = v50 - 1;
      if ( v53 == v50 - 1 )
      {
        RtlSetBit((PRTL_BITMAP)(v43 + 8096), v53);
        v57 = (__int64)(*(_QWORD *)(v43 + 8152) + *(unsigned int *)(v12 + 464)) >> *(_BYTE *)(v12 + 472);
        goto LABEL_187;
      }
    }
    NumberOfBits[0] = v50 - 1;
    if ( RtlTestBit((PRTL_BITMAP)(v43 + 8096), v50 - 1) && v50 > 1 )
    {
      *(_QWORD *)(v43 + 272) -= *(unsigned int *)(v43 + 8120);
      *(_QWORD *)(v43 + 272) += (__int64)(*(_QWORD *)(v43 + 8152) + *(unsigned int *)(v12 + 464)) >> *(_BYTE *)(v12 + 472);
    }
    goto LABEL_191;
  }
  v13 = -1073741662;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1209738);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, 1u, 0);
  if ( !(_BYTE)NtfsStatusDebugFlags )
    return v13;
  v14 = 1209739;
LABEL_236:
  NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
  return v13;
}
