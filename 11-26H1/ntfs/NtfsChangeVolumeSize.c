/*
 * XREFs of NtfsChangeVolumeSize @ 0x140278B2C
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
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x14001E980 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateK0jmztzzzzzqjqtzxxhhxxxx_EtwWriteTransfer @ 0x140047ED0 (McTemplateK0jmztzzzzzqjqtzxxhhxxxx_EtwWriteTransfer.c)
 *     McTemplateK0jmztzzzzzqjqtzxxhhxxxxhqd_EtwWriteTransfer @ 0x140048208 (McTemplateK0jmztzzzzzqjqtzxxhhxxxxhqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSetTPMap @ 0x1400BA15C (NtfsSetTPMap.c)
 *     NtfsModifyBitsInBitmap @ 0x1400C2C5C (NtfsModifyBitsInBitmap.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CCFB4 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsWriteBootSector @ 0x1400D28BC (NtfsWriteBootSector.c)
 *     NtfsTelemetryVolumeSizeChange @ 0x1400FA8D8 (NtfsTelemetryVolumeSizeChange.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsRemoveCachedRun @ 0x1401412F0 (NtfsRemoveCachedRun.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsRunIsClearOrSet @ 0x140148EB0 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateDiskFullContext @ 0x14014951C (NtfsAllocateDiskFullContext.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsWriteBytes @ 0x140159028 (NtfsWriteBytes.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateTieringInfo @ 0x140176AE4 (NtfsUpdateTieringInfo.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetDiskGeometry @ 0x1401D71B0 (NtfsGetDiskGeometry.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     NtfsReadBootSector @ 0x1402430F8 (NtfsReadBootSector.c)
 *     NtfsTelemetryFillVcbVolumeState @ 0x140291060 (NtfsTelemetryFillVcbVolumeState.c)
 *     NtfsIsBootSectorNtfs @ 0x140299FF0 (NtfsIsBootSectorNtfs.c)
 */

__int64 __fastcall NtfsChangeVolumeSize(__int64 a1, __int64 a2, char a3)
{
  unsigned int IsClearOrSet; // esi
  __int64 v7; // rbx
  __int64 v8; // rcx
  int ActivityIdIrp; // eax
  _BYTE *v10; // rcx
  _OWORD *ActivityIdThread; // rax
  __int64 v12; // rcx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  __int64 v15; // r12
  __int64 v16; // rdi
  unsigned int v17; // ebx
  unsigned int v18; // r8d
  __int64 v19; // r13
  unsigned int v20; // r8d
  char v21; // bl
  __int16 *v22; // r15
  unsigned int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // rcx
  struct _CC_FILE_SIZES *v26; // r12
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rbx
  __int64 QuadPart; // r9
  DWORD LowPart; // eax
  LARGE_INTEGER FileSize; // rcx
  DWORD v33; // edx
  signed __int64 v34; // r9
  signed __int64 v35; // r8
  __int64 v36; // rbx
  __int64 v37; // r15
  __int64 v38; // r12
  __int64 v39; // rax
  signed __int64 v40; // r15
  char v41; // cl
  __int64 v42; // r9
  __int64 v43; // rdx
  int v44; // r12d
  __int64 v45; // r9
  int v46; // r9d
  signed __int64 v47; // r8
  signed __int64 v48; // rcx
  signed __int64 v49; // rcx
  signed __int64 v50; // r9
  signed __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // r8
  __int64 v54; // rcx
  _QWORD *v55; // r15
  __int64 v56; // r12
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rcx
  __int64 v59; // rax
  SIZE_T v60; // rbx
  __int64 v61; // rax
  unsigned int v62; // r15d
  ULONG v63; // ebx
  ULONG *v64; // r9
  ULONG v65; // r12d
  __int64 v66; // rdx
  ULONG v67; // r9d
  __int64 v68; // rax
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // r8
  ULONG v71; // r15d
  unsigned __int64 v72; // rax
  unsigned int v73; // ebx
  __int64 v74; // r9
  __int64 v75; // r9
  __int64 v76; // rdx
  __int64 v77; // rax
  __int64 v78; // rdx
  signed __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // edx
  signed __int64 v82; // r9
  signed __int64 v83; // r8
  __int64 v84; // rax
  int v85; // edx
  signed __int64 v86; // rcx
  signed __int64 v87; // r8
  __int64 v88; // rcx
  unsigned __int64 v89; // rax
  __int64 v90; // r10
  ULONGLONG v91; // rbx
  char v92; // al
  const wchar_t *v93; // r12
  unsigned __int64 v94; // r13
  unsigned __int64 v95; // r12
  __int16 v96; // bx
  const wchar_t *v97; // r15
  const wchar_t *v98; // rcx
  int v99; // ecx
  const wchar_t *v100; // rcx
  const WCHAR *v101; // rcx
  const WCHAR *v102; // rcx
  const wchar_t *v103; // rcx
  __int64 v104; // rax
  __int64 v105; // r11
  int v106; // r11d
  __int128 v107; // rax
  unsigned __int64 v108; // r13
  unsigned __int64 v109; // r12
  __int16 v110; // bx
  const wchar_t *v111; // r15
  const wchar_t *v112; // rcx
  int v113; // ecx
  const wchar_t *v114; // rcx
  const WCHAR *v115; // rcx
  const WCHAR *v116; // rcx
  const wchar_t *v117; // rcx
  __int64 v118; // rax
  __int64 v119; // r11
  int v120; // r11d
  __int128 v121; // rax
  PVOID v122; // rcx
  __int64 v123; // rcx
  int v125; // [rsp+120h] [rbp-2C0h]
  char v126; // [rsp+1D8h] [rbp-208h]
  char v127; // [rsp+1D9h] [rbp-207h] BYREF
  char v128; // [rsp+1DAh] [rbp-206h]
  int v129; // [rsp+1DCh] [rbp-204h]
  char v130; // [rsp+1E0h] [rbp-200h]
  char v131; // [rsp+1E1h] [rbp-1FFh]
  char v132; // [rsp+1E2h] [rbp-1FEh]
  char v133; // [rsp+1E3h] [rbp-1FDh]
  int v134; // [rsp+1E4h] [rbp-1FCh]
  int v135; // [rsp+1E8h] [rbp-1F8h]
  __int16 v136; // [rsp+1F0h] [rbp-1F0h]
  __int16 *v137; // [rsp+1F8h] [rbp-1E8h]
  int v138[2]; // [rsp+200h] [rbp-1E0h] BYREF
  const wchar_t *v139; // [rsp+208h] [rbp-1D8h]
  int v140[2]; // [rsp+210h] [rbp-1D0h] BYREF
  unsigned __int64 v141; // [rsp+218h] [rbp-1C8h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+220h] [rbp-1C0h] BYREF
  __int64 v143; // [rsp+230h] [rbp-1B0h]
  const wchar_t *UnbiasedInterruptTime; // [rsp+238h] [rbp-1A8h]
  __int64 v145; // [rsp+240h] [rbp-1A0h]
  unsigned __int64 v146; // [rsp+248h] [rbp-198h]
  __int64 v147; // [rsp+250h] [rbp-190h]
  __int64 v148; // [rsp+258h] [rbp-188h]
  PULONG BitMapBuffer; // [rsp+260h] [rbp-180h]
  const wchar_t *v150; // [rsp+268h] [rbp-178h] BYREF
  __int64 v151; // [rsp+270h] [rbp-170h]
  __int64 v152; // [rsp+278h] [rbp-168h]
  ULONG StartingIndex[2]; // [rsp+280h] [rbp-160h]
  _UNICODE_STRING UnicodeString; // [rsp+288h] [rbp-158h] BYREF
  __int64 v155; // [rsp+298h] [rbp-148h]
  PVOID P; // [rsp+2A0h] [rbp-140h]
  ULONG v157; // [rsp+2A8h] [rbp-138h]
  int v158; // [rsp+2ACh] [rbp-134h]
  __int64 v159; // [rsp+2B0h] [rbp-130h] BYREF
  __int64 v160; // [rsp+2B8h] [rbp-128h]
  __int64 v161; // [rsp+2C0h] [rbp-120h]
  __int64 v162; // [rsp+2C8h] [rbp-118h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+2D0h] [rbp-110h] BYREF
  _QWORD v164[11]; // [rsp+2E8h] [rbp-F8h] BYREF
  _BYTE v165[24]; // [rsp+348h] [rbp-98h] BYREF
  __int128 v166; // [rsp+360h] [rbp-80h] BYREF
  __int64 v167; // [rsp+370h] [rbp-70h]
  __int64 v168; // [rsp+378h] [rbp-68h]
  const wchar_t *v169; // [rsp+380h] [rbp-60h] BYREF
  ULONGLONG v170; // [rsp+388h] [rbp-58h]
  ULONGLONG v171; // [rsp+390h] [rbp-50h]
  ULONGLONG v172; // [rsp+398h] [rbp-48h]

  v145 = a2;
  v139 = (const wchar_t *)a1;
  IsClearOrSet = 0;
  v129 = 0;
  *(_QWORD *)v140 = 0LL;
  v160 = 0LL;
  v141 = 0LL;
  v151 = 0LL;
  v155 = 0LL;
  v147 = 0LL;
  v148 = 0LL;
  IoStatus = 0LL;
  v166 = 0LL;
  v167 = 0LL;
  LODWORD(v168) = 0;
  *(_QWORD *)v138 = 0LL;
  P = 0LL;
  v130 = 0;
  v128 = 0;
  v131 = 0;
  v126 = 0;
  v133 = 0;
  v7 = 0LL;
  v137 = 0LL;
  BitMapBuffer = 0LL;
  *(_QWORD *)StartingIndex = 0LL;
  UnicodeString = 0LL;
  v127 = 0;
  memset(v165, 0, sizeof(v165));
  LOWORD(v135) = 0;
  v170 = 0LL;
  v171 = 0LL;
  v172 = 0LL;
  UnbiasedInterruptTime = (const wchar_t *)KeQueryUnbiasedInterruptTime();
  v169 = UnbiasedInterruptTime;
  v136 = 1;
  if ( a2 )
  {
    ActivityIdIrp = IoGetActivityIdIrp(a2, &v165[8]);
    v10 = &v165[8];
    if ( ActivityIdIrp < 0 )
      v10 = 0LL;
    *(_QWORD *)v165 = v10;
  }
  else
  {
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v8);
    if ( ActivityIdThread )
    {
      *(_OWORD *)&v165[8] = *ActivityIdThread;
      *(_QWORD *)v165 = &v165[8];
    }
  }
  v12 = *(_QWORD *)(a2 + 184);
  v152 = v12;
  v13 = *(_DWORD *)(v12 + 16);
  if ( a3 )
  {
    if ( v13 < 0x18 )
    {
      IsClearOrSet = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B10u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return IsClearOrSet;
      v14 = 1202961;
LABEL_370:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v14);
      return IsClearOrSet;
    }
    v7 = *(_QWORD *)(a2 + 24);
    v137 = (__int16 *)v7;
    v15 = *(_QWORD *)(v7 + 16);
    LOWORD(v135) = *(_WORD *)v7;
  }
  else
  {
    if ( v13 < 8 )
    {
      IsClearOrSet = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B21u);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return IsClearOrSet;
      v14 = 1202978;
      goto LABEL_370;
    }
    v15 = **(_QWORD **)(a2 + 24);
  }
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = v15;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v12 + 48), v140, &v159, &v150, &v141, 1) != 4 )
  {
    IsClearOrSet = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B36u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return IsClearOrSet;
    v14 = 1202999;
    goto LABEL_370;
  }
  if ( !v141 || !_bittest16((const signed __int16 *)(v141 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)v140 + 248LL) + 32LL,
        &fsctrl_c23362,
        KeGetCurrentThread());
    }
    v17 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x125B4Du);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v18 = 1203022;
    goto LABEL_380;
  }
  v16 = *(_QWORD *)v140;
  if ( (*(_DWORD *)(*(_QWORD *)v140 + 4LL) & 0x2000000) == 0 )
  {
    KeWaitForSingleObject((PVOID)(*(_QWORD *)v140 + 6632LL), Executive, 0, 0, 0LL);
    if ( !a3 )
      goto LABEL_45;
    if ( *(_QWORD *)(v7 + 8) )
    {
      IsClearOrSet = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B6Fu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return IsClearOrSet;
      v14 = 1203056;
      goto LABEL_370;
    }
    if ( *(_DWORD *)v7 == 1 )
    {
LABEL_45:
      if ( v15 <= 0 )
      {
        IsClearOrSet = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B81u);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return IsClearOrSet;
        v14 = 1203074;
        goto LABEL_370;
      }
      v151 = (v15 - 1) * *(unsigned int *)(v16 + 364);
      v155 = v151;
      v19 = v151 >> *(_BYTE *)(v16 + 488);
      if ( v151 < v15 || v19 > 4294967294LL )
      {
        IsClearOrSet = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B93u);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return IsClearOrSet;
        v14 = 1203092;
        goto LABEL_370;
      }
    }
    else
    {
      if ( v15 )
      {
        IsClearOrSet = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x125B9Bu);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
        if ( !NtfsStatusDebugFlags )
          return IsClearOrSet;
        v14 = 1203100;
        goto LABEL_370;
      }
      v19 = 0LL;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    memset(v164, 0, sizeof(v164));
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
      NtfsAcquireExclusiveVcb(a1, v16, 1);
    else
      NtfsAcquireSharedVcb(a1, v16, 1);
    v132 = 1;
    v143 = *(_QWORD *)(v16 + 88);
    v150 = (const wchar_t *)v143;
    v146 = *(_QWORD *)(v16 + 424);
    v141 = v146;
    v159 = *(_QWORD *)(v16 + 432);
    v170 = KeQueryUnbiasedInterruptTime();
    v134 = 2;
    v136 = 2;
    if ( (*(_DWORD *)(v16 + 4) & 1) == 0 )
    {
      IsClearOrSet = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_59:
        v129 = IsClearOrSet;
LABEL_258:
        v22 = v137;
        goto LABEL_259;
      }
      v20 = 1203153;
LABEL_58:
      NtfsStatusTraceAndDebugInternal(0LL, IsClearOrSet, v20);
      goto LABEL_59;
    }
    v21 = a3;
    if ( a3 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 184LL), 0LL, 9);
      v22 = v137;
      if ( *(_DWORD *)v137 == 1 )
      {
        v28 = v152;
        if ( *(_QWORD *)(v16 + 5368) == 0x7FFFFFFFFFFFFFFFLL || *(_QWORD *)(v152 + 48) == *(_QWORD *)(v16 + 1480) )
        {
          if ( *(_QWORD *)(v16 + 296) > v19 )
          {
            *(_QWORD *)(v16 + 5368) = v19;
            *(_QWORD *)(v16 + 5376) = v15;
            *(_QWORD *)(v16 + 1480) = *(_QWORD *)(v28 + 48);
            NtfsRemoveCachedRun(a1, v16, *(_QWORD *)(v16 + 5368), *(_QWORD *)(v16 + 296) - *(_QWORD *)(v16 + 5368));
            if ( *(_QWORD *)(v16 + 4960) >= *(_QWORD *)(v16 + 5368) )
              *(_QWORD *)(v16 + 4960) = 0LL;
            goto LABEL_259;
          }
          IsClearOrSet = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_96;
          v23 = 1203225;
          goto LABEL_95;
        }
        IsClearOrSet = -2147483631;
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1203204;
          goto LABEL_95;
        }
        goto LABEL_96;
      }
      if ( *(_DWORD *)v137 != 2 )
      {
        if ( *(_DWORD *)v137 != 3 )
        {
          IsClearOrSet = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1203372;
LABEL_95:
            NtfsStatusTraceAndDebugInternal(0LL, IsClearOrSet, v23);
            goto LABEL_96;
          }
          goto LABEL_96;
        }
        if ( *(_QWORD *)(v152 + 48) != *(_QWORD *)(v16 + 1480) )
        {
          IsClearOrSet = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1203333;
            goto LABEL_95;
          }
LABEL_96:
          v129 = IsClearOrSet;
          goto LABEL_259;
        }
        *(_QWORD *)(v16 + 5368) = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v16 + 5376) = 0LL;
        *(_QWORD *)(v16 + 1480) = 0LL;
        NtfsScanEntireBitmap(a1, v16, 10, 5);
LABEL_259:
        v91 = KeQueryUnbiasedInterruptTime();
        v172 = v91;
        NtfsTelemetryFillVcbVolumeState(v16);
        v92 = NtfsTelemetryGuard(0x800u);
        v93 = UnbiasedInterruptTime;
        if ( v92 )
          NtfsTelemetryVolumeSizeChange(
            (__int128 **)v165,
            v16,
            IsClearOrSet,
            v135,
            v91 - (_QWORD)UnbiasedInterruptTime,
            v125,
            (__int64)&v169);
        NtfsRepairGetVolumeId(a1, v16, 1, (__int64)&UnicodeString, &v127);
        if ( (IsClearOrSet & 0x80000000) != 0 )
        {
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            if ( v172 && v171 )
              v141 = 1000 * (v172 - v171) / NtfsPerformanceFrequency.QuadPart;
            else
              v141 = 0LL;
            if ( v171 && v170 )
              *(_QWORD *)&BitMapHeader.SizeOfBitMap = 1000 * (v171 - v170) / NtfsPerformanceFrequency.QuadPart;
            else
              *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
            if ( v170 && v169 )
              v108 = 1000 * (v170 - (unsigned __int64)v169) / NtfsPerformanceFrequency.QuadPart;
            else
              LOBYTE(v108) = 0;
            if ( v91 && v93 )
              v109 = 1000 * (v91 - (unsigned __int64)v93) / NtfsPerformanceFrequency.QuadPart;
            else
              LOBYTE(v109) = 0;
            if ( a3 )
              v110 = *v22;
            else
              LOBYTE(v110) = 0;
            v111 = (const wchar_t *)&word_140066E08;
            v112 = (const wchar_t *)&word_140066E08;
            if ( *(_QWORD *)(v16 + 6736) )
              v112 = *(const wchar_t **)(v16 + 6736);
            v150 = v112;
            v135 = (*(_DWORD *)(v16 + 28) >> 2) & 1;
            v113 = *(_DWORD *)(v16 + 6660);
            if ( (unsigned int)(v113 - 1) > 0x13 )
              v113 = 0;
            LODWORD(v137) = v113;
            v114 = (const wchar_t *)&word_140066E08;
            if ( *(_QWORD *)(v16 + 6720) )
              v114 = *(const wchar_t **)(v16 + 6720);
            v139 = v114;
            v115 = &word_140066E08;
            if ( *(_QWORD *)(v16 + 6704) )
              v115 = *(const WCHAR **)(v16 + 6704);
            *(_QWORD *)v138 = v115;
            v116 = &word_140066E08;
            if ( *(_QWORD *)(v16 + 6688) )
              v116 = *(const WCHAR **)(v16 + 6688);
            *(_QWORD *)v140 = v116;
            v117 = (const wchar_t *)&word_140066E08;
            if ( *(_QWORD *)(v16 + 6672) )
              v117 = *(const wchar_t **)(v16 + 6672);
            UnbiasedInterruptTime = v117;
            if ( *(_QWORD *)(v16 + 7864) )
              v111 = *(const wchar_t **)(v16 + 7864);
            if ( (*(_DWORD *)(v16 + 4) & 0xC00) != 0x800
              && (v118 = *(_QWORD *)(v16 + 248)) != 0
              && (v119 = *(_QWORD *)(v118 + 16)) != 0 )
            {
              v120 = (*(_DWORD *)(v119 + 48) >> 8) & 1;
            }
            else
            {
              LOBYTE(v120) = 0;
            }
            v121 = (__int64)(v146 * *(unsigned int *)(v16 + 364));
            McTemplateK0jmztzzzzzqjqtzxxhhxxxxhqd_EtwWriteTransfer(
              v16 + 7808,
              v16 + 8528,
              v151 / 0x100000,
              v16 + 7824,
              v16 + 8528,
              (const wchar_t *)UnicodeString.Buffer,
              v120,
              v111,
              UnbiasedInterruptTime,
              *(const wchar_t **)v140,
              *(const wchar_t **)v138,
              v139,
              (char)v137,
              v16 + 7808,
              *(_DWORD *)(v16 + 6792),
              v135,
              v150,
              ((*((_QWORD *)&v121 + 1) & 0xFFFFFLL) + (__int64)v121) >> 20,
              v151 / 0x100000,
              a3 != 0,
              v110,
              v109,
              v108,
              BitMapHeader.SizeOfBitMap,
              v141,
              v134,
              IsClearOrSet,
              IsClearOrSet);
          }
        }
        else if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
        {
          if ( v172 && v171 )
            v141 = 1000 * (v172 - v171) / NtfsPerformanceFrequency.QuadPart;
          else
            v141 = 0LL;
          if ( v171 && v170 )
            *(_QWORD *)&BitMapHeader.SizeOfBitMap = 1000 * (v171 - v170) / NtfsPerformanceFrequency.QuadPart;
          else
            *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
          if ( v170 && v169 )
            v94 = 1000 * (v170 - (unsigned __int64)v169) / NtfsPerformanceFrequency.QuadPart;
          else
            LOBYTE(v94) = 0;
          if ( v91 && v93 )
            v95 = 1000 * (v91 - (unsigned __int64)v93) / NtfsPerformanceFrequency.QuadPart;
          else
            LOBYTE(v95) = 0;
          if ( a3 )
            v96 = *v22;
          else
            LOBYTE(v96) = 0;
          v97 = (const wchar_t *)&word_140066E08;
          v98 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v16 + 6736) )
            v98 = *(const wchar_t **)(v16 + 6736);
          v150 = v98;
          v134 = (*(_DWORD *)(v16 + 28) >> 2) & 1;
          v99 = *(_DWORD *)(v16 + 6660);
          if ( (unsigned int)(v99 - 1) > 0x13 )
            v99 = 0;
          v135 = v99;
          v100 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v16 + 6720) )
            v100 = *(const wchar_t **)(v16 + 6720);
          v139 = v100;
          v101 = &word_140066E08;
          if ( *(_QWORD *)(v16 + 6704) )
            v101 = *(const WCHAR **)(v16 + 6704);
          *(_QWORD *)v138 = v101;
          v102 = &word_140066E08;
          if ( *(_QWORD *)(v16 + 6688) )
            v102 = *(const WCHAR **)(v16 + 6688);
          *(_QWORD *)v140 = v102;
          v103 = (const wchar_t *)&word_140066E08;
          if ( *(_QWORD *)(v16 + 6672) )
            v103 = *(const wchar_t **)(v16 + 6672);
          UnbiasedInterruptTime = v103;
          if ( *(_QWORD *)(v16 + 7864) )
            v97 = *(const wchar_t **)(v16 + 7864);
          if ( (*(_DWORD *)(v16 + 4) & 0xC00) != 0x800
            && (v104 = *(_QWORD *)(v16 + 248)) != 0
            && (v105 = *(_QWORD *)(v104 + 16)) != 0 )
          {
            v106 = (*(_DWORD *)(v105 + 48) >> 8) & 1;
          }
          else
          {
            LOBYTE(v106) = 0;
          }
          v107 = (__int64)(v146 * *(unsigned int *)(v16 + 364));
          McTemplateK0jmztzzzzzqjqtzxxhhxxxx_EtwWriteTransfer(
            v16 + 7808,
            v16 + 8528,
            v151 / 0x100000,
            v16 + 7824,
            v16 + 8528,
            (const wchar_t *)UnicodeString.Buffer,
            v106,
            v97,
            UnbiasedInterruptTime,
            *(const wchar_t **)v140,
            *(const wchar_t **)v138,
            v139,
            v135,
            v16 + 7808,
            *(_DWORD *)(v16 + 6792),
            v134,
            v150,
            ((*((_QWORD *)&v107 + 1) & 0xFFFFFLL) + (__int64)v107) >> 20,
            v151 / 0x100000,
            a3 != 0,
            v96,
            v95,
            v94,
            BitMapHeader.SizeOfBitMap,
            v141);
        }
        if ( v127 )
          RtlFreeUnicodeString(&UnicodeString);
        if ( BitMapBuffer )
          ExFreePoolWithTag(BitMapBuffer, 0);
        v122 = P;
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v131 )
          NtfsReleasePagingResourcePriv((__int64)v122, *(_QWORD *)(v16 + 72));
        if ( v126 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v143 + 184), 0);
        if ( v133 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v16 + 48) + 184LL), 0);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v16 + 192) + 184LL), 0);
        }
        NtfsReleaseVcb(a1, v16);
        NtfsCleanupAttributeContext(v123, v164);
        if ( NtfsStatusDebugFlags
          && IsClearOrSet
          && IsClearOrSet != 294
          && IsClearOrSet - 298 > 1
          && IsClearOrSet < 0xFFFFFFED
          && IsClearOrSet != -1073741802
          && IsClearOrSet + 2147483643 > 1
          && IsClearOrSet != -1073741807
          && IsClearOrSet != 259
          && IsClearOrSet != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 0x12610Bu);
        }
        NtfsExtendedCompleteRequestInternal(a1, v145, IsClearOrSet, v145 != 0, (IsClearOrSet & 0x80000000) == 0);
        return IsClearOrSet;
      }
      if ( *(_QWORD *)(v152 + 48) != *(_QWORD *)(v16 + 1480) )
      {
        IsClearOrSet = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1203293;
          goto LABEL_95;
        }
        goto LABEL_96;
      }
      v19 = *(_QWORD *)(v16 + 5368);
      *(_QWORD *)&BitMapHeader.SizeOfBitMap = *(_QWORD *)(v16 + 5376);
      v151 = (*(_QWORD *)&BitMapHeader.SizeOfBitMap - 1LL) * *(unsigned int *)(v16 + 364);
      v155 = v151;
      IsClearOrSet = NtfsRunIsClearOrSet(a1, v16, v19, *(_QWORD *)(v16 + 296) - v19, 0, 0LL);
      v129 = IsClearOrSet;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 184LL), 0);
      if ( IsClearOrSet == -1073741791 || IsClearOrSet == -1073741267 )
      {
        if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v16 + 2160)) )
        {
          NtfsReleaseVcb(a1, v16);
          NtfsAcquireExclusiveVcb(a1, v16, 1);
          v132 = 1;
        }
        if ( (*(_DWORD *)(v16 + 4) & 1) == 0 )
        {
          IsClearOrSet = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            v23 = 1203419;
            goto LABEL_95;
          }
          goto LABEL_96;
        }
        NtfsAcquireAllFiles(a1, v16, 6);
        v128 = 1;
        LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v24, &fsctrl_c23795, v16);
        }
        NtfsFreeRecentlyDeallocated((int *)a1, *(_QWORD *)(a1 + 104), &NtfsLargeMax, 1u);
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        {
          McTemplateU0p_EtwWriteTransfer(v25, &fsctrl_c23804, v16);
        }
        NtfsReleaseAllFiles(a1, v16, 6);
        v128 = 0;
        NtfsMarkUnusedContextPreTrimProcessing(a1);
        NtfsWaitForDeallocatedClustersToDrain(*(_QWORD *)(a1 + 104), 1u);
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 184LL), 0LL, 9);
        IsClearOrSet = NtfsRunIsClearOrSet(a1, v16, v19, *(_QWORD *)(v16 + 296) - v19, 0, 0LL);
        v129 = IsClearOrSet;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v16 + 72) + 184LL), 0);
        v21 = a3;
      }
      if ( (IsClearOrSet & 0x80000000) != 0 )
        goto LABEL_259;
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 192) + 184LL), 0LL, 1);
    v26 = (struct _CC_FILE_SIZES *)v143;
    if ( v21 )
    {
      NtfsAcquireExclusiveScbEx(a1, v143, 0);
      v126 = 1;
      v27 = a1;
      if ( (unsigned __int64)(v19 << *(_BYTE *)(v16 + 488)) < v26[1].AllocationSize.QuadPart )
      {
        NtfsDeleteAllocation(a1, 0LL, v26, v19, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
        goto LABEL_119;
      }
      goto LABEL_118;
    }
    v29 = v19 << *(_BYTE *)(v16 + 488);
    NtfsAcquireExclusiveScbEx(a1, v143, 0);
    v126 = 1;
    QuadPart = v26[1].AllocationSize.QuadPart;
    v27 = a1;
    if ( v29 <= QuadPart )
    {
LABEL_118:
      NtfsReleaseFcbEx(v27, v26[7].ValidDataLength.QuadPart, 0);
      v126 = 0;
LABEL_119:
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v16 + 48) + 184LL), 0LL, 1);
      v133 = 1;
      v171 = KeQueryUnbiasedInterruptTime();
      v134 = 3;
      v136 = 3;
      v36 = *(_QWORD *)(v16 + 72);
      v160 = v36;
      NtfsAcquirePagingResourceExclusive(a1, v36, 1u);
      v131 = 1;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v36 + 184), 0LL, 9);
      if ( a3 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v16 + 720));
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v16 + 6376));
        v37 = *(_QWORD *)(v16 + 296) - v19;
        v38 = *(_QWORD *)(v16 + 328) + (*(__int64 *)(v16 + 328) >> 8) + *(_QWORD *)(v16 + 6368);
        if ( v37 > *(_QWORD *)(v16 + 304) )
        {
          NtfsAllocateDiskFullContext(a1, v37 << *(_BYTE *)(v16 + 488), 0x27700125DBALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125DBBu);
          IsClearOrSet = -1073741697;
          v129 = -1073741697;
        }
        if ( v38 >= *(_QWORD *)(v16 + 304) - v37 )
        {
          NtfsAllocateDiskFullContext(a1, v37 << *(_BYTE *)(v16 + 488), 0x27800125DC2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 0x125DC3u);
          IsClearOrSet = -1073741697;
          v129 = -1073741697;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v16 + 6376));
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v16 + 720));
        if ( (IsClearOrSet & 0x80000000) != 0 )
          goto LABEL_258;
      }
      else
      {
        if ( *(_QWORD *)(v16 + 296) > v19 )
        {
          IsClearOrSet = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_59;
          v20 = 1203670;
          goto LABEL_58;
        }
        if ( *(_QWORD *)(v16 + 296) == v19 )
        {
          IsClearOrSet = 0;
          v129 = 0;
          goto LABEL_258;
        }
      }
      NtfsGetDiskGeometry(a1, *(_QWORD *)(v16 + 224), (__int64)&v166, v138);
      v39 = *(unsigned int *)(v16 + 364);
      if ( (_DWORD)v39 != (_DWORD)v166 || v151 + v39 > *(__int64 *)v138 )
      {
        IsClearOrSet = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_59;
        v20 = 1203694;
        goto LABEL_58;
      }
      CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v36 + 288) + 16LL), 0LL, 0, &IoStatus);
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
      if ( !NtfsPurgeCacheSection(a1, v36, 0LL, 0, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x125E04u);
        NtfsRaiseStatusInternal(a1, 3221225499LL, 0LL, 0LL, 1203716LL);
      }
      NtfsSnapshotScb(a1, v36);
      *(_QWORD *)(*(_QWORD *)(v36 + 496) + 64LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v36 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
      v40 = (((v19 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v41 = *(_BYTE *)(v16 + 488);
      v42 = (v40 + *(unsigned int *)(v16 + 480)) >> v41 << v41;
      v43 = *(_QWORD *)(v36 + 24);
      *(_QWORD *)v138 = v43;
      if ( v42 <= v43 )
      {
        *(_QWORD *)(v16 + 296) = 8 * v40;
        if ( v42 < v43 )
          NtfsDeleteAllocation(
            a1,
            0LL,
            (struct _CC_FILE_SIZES *)v36,
            v42 >> *(_BYTE *)(v16 + 488),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            0);
      }
      else
      {
        v44 = v42 - v43;
        v148 = v42 - v43;
        v147 = (v42 - v43) >> v41;
        v162 = v147;
        v45 = *(_QWORD *)(v16 + 336) + 1LL;
        v148 = v45;
        v161 = v45;
        if ( v45 + v147 > v19 )
        {
          v148 = v45 - 1;
          v161 = v45 - 1;
        }
        NtfsPreloadAllocationInternal(a1, v36, 0, 0LL, v43 >> v41, 0LL);
        if ( (*(_DWORD *)(a1 + 12) & 0x20000) != 0 )
        {
          if ( *(_QWORD *)(v16 + 8144) )
          {
            IsClearOrSet = NtfsSetTPMap(a1, v148, v147, v134);
            v129 = IsClearOrSet;
            if ( (IsClearOrSet & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && IsClearOrSet < 0xFFFFFFED
                && IsClearOrSet != -1073741802
                && IsClearOrSet + 2147483643 > 1
                && IsClearOrSet != -1073741807
                && IsClearOrSet != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 0x125E80u);
              }
              NtfsRaiseStatusInternal(a1, IsClearOrSet, 0LL, 0LL, 1203840LL);
            }
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   v36 + 400,
                                   *(__int64 *)v138 >> *(_BYTE *)(v16 + 488),
                                   v148,
                                   v147,
                                   0,
                                   1u) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x125E8Bu);
            NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 1203851LL);
          }
          v130 = 1;
          NtfsWriteBytes(a1, v16, v36, *(LARGE_INTEGER *)v138, 0LL, v44, ((unsigned int)dword_1400998B8 >> 19) & 4);
          *(_QWORD *)(v16 + 296) = 8 * v40;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(v36 + 184),
                  (_DWORD *)(*(_QWORD *)(v36 + 184) + 8LL),
                  *(_DWORD *)(v36 + 256),
                  (PCUNICODE_STRING)(v36 + 264),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v164)
            && (*(_DWORD *)(v36 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              1203885,
              v46,
              (_DWORD *)(*(_QWORD *)(v36 + 184) + 8LL),
              *(_QWORD *)(v36 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900125EADLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x125EADu);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(v36 + 184) + 8LL),
              *(_QWORD *)(v36 + 184),
              1203885LL);
          }
          NtfsAddAttributeAllocation(a1, v36, (__int64)v164, 0LL, 0LL, 0);
          v130 = 0;
        }
        else
        {
          NtfsAddAllocation(a1, 0LL, v36, *(__int64 *)v138 >> *(_BYTE *)(v16 + 488), v147, 0, 0LL);
          *(_QWORD *)(v16 + 296) = 8 * v40;
          v147 = 0LL;
          v162 = 0LL;
        }
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v36 + 280), v36, (struct _CC_FILE_SIZES *)(v36 + 24));
      }
      *(_DWORD *)(v36 + 200) = *(_DWORD *)(v36 + 200);
      if ( (*(_DWORD *)(v36 + 200) & 0x20000) != 0 )
      {
        v47 = *(_QWORD *)(v36 + 464);
        if ( v47 < v40 )
          goto LABEL_158;
        if ( *(_QWORD *)(v36 + 40) <= v40 )
          goto LABEL_159;
        if ( *(_QWORD *)(*(_QWORD *)(v36 + 288) + 16LL) )
        {
          v48 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v48 < v47 )
            *(_QWORD *)(v36 + 464) = v48;
        }
        else
        {
LABEL_158:
          *(_QWORD *)(v36 + 464) = v40;
        }
      }
LABEL_159:
      *(_QWORD *)(v36 + 40) = v40;
      if ( (*(_DWORD *)(v36 + 200) & 0x20000) == 0 || *(_QWORD *)(v36 + 32) >= v40 )
        goto LABEL_173;
      v49 = *(_QWORD *)(v36 + 464);
      if ( v40 < v49 )
        v49 = (((v19 + 7) >> 3) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( v49 <= *(_QWORD *)(v36 + 40) )
      {
LABEL_173:
        *(_QWORD *)(v36 + 32) = v40;
        *(_QWORD *)(v36 + 472) = *(_QWORD *)(v36 + 24);
        NtfsWriteFileSizes(a1, v36, 0LL, 1, 1, 1);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v36 + 280), v36, (struct _CC_FILE_SIZES *)(v36 + 24));
        if ( !a3 )
        {
          v52 = 8LL * *(_QWORD *)v138;
          if ( *(_QWORD *)(v16 + 296) < 8LL * *(_QWORD *)v138 )
            v52 = *(_QWORD *)(v16 + 296);
          v53 = *(_QWORD *)(v16 + 336);
          if ( v52 != v53 )
            NtfsModifyBitsInBitmap(a1, v16, v53, v52, 22, 21);
          if ( v147 )
            NtfsModifyBitsInBitmap(a1, v16, v148, v148 + v147, 21, 22);
        }
        if ( 8 * v40 != v19 )
          NtfsModifyBitsInBitmap(a1, v16, v19, 8 * v40, 21, 0);
        P = ExAllocatePoolWithTag(
              (POOL_TYPE)528,
              (unsigned int)(*(_DWORD *)(v16 + 364) + *(_DWORD *)(*(_QWORD *)(v16 + 224) + 152LL)),
              0x6646744Eu);
        v54 = *(int *)(*(_QWORD *)(v16 + 224) + 152LL);
        v55 = (_QWORD *)(~(_DWORD)v54 & ((unsigned __int64)P + v54));
        v56 = v145;
        NtfsReadBootSector(a1, v145, v16, v55, v134);
        if ( !(unsigned __int8)NtfsIsBootSectorNtfs(v55, v16) )
        {
          v145 = 0xDD00125F38LL;
          NtfsAttachCorruptionSimple(a1, 1u, 2050, 1204024, 0);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xDD00125F38LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x125F38u);
          NtfsRaiseStatusInternal(a1, 3221225522LL, 0LL, 0LL, 1204024LL);
        }
        if ( *(_QWORD *)(v16 + 8144) )
        {
          v57 = v19 << *(_BYTE *)(v16 + 488);
          v58 = *(_QWORD *)(v16 + 8176);
          v59 = v57 < v58 ? 1LL : (v58 != 0) + 1 + (unsigned int)((v57 - v58) / *(_QWORD *)(v16 + 8152));
          v158 = v59;
          *(_QWORD *)StartingIndex = v59;
          if ( (_DWORD)v59 != *(_DWORD *)(v16 + 8136) )
          {
            v60 = (v134 + ((unsigned int)(v59 + 7) >> 3)) & 0xFFFFFFFC;
            BitMapBuffer = (PULONG)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v60, 0x6646744Eu);
            memset(BitMapBuffer, 0, v60);
          }
        }
        *(_QWORD *)(v16 + 296) = v19;
        v61 = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
        *(_QWORD *)(v16 + 432) = *(_QWORD *)&BitMapHeader.SizeOfBitMap;
        *(_QWORD *)(v16 + 424) = --v61;
        v55[5] = v61;
        NtfsWriteBootSector(a1, v56, v16, v55, v134);
        NtfsCheckpointCurrentTransaction(a1);
        if ( !*(_QWORD *)(v16 + 8144) )
        {
LABEL_225:
          NtfsUpdateTieringInfo(a1);
          NtfsScanEntireBitmap(a1, v16, 10, 5);
          LfsFlushToLsn(*(_QWORD *)(v16 + 232), NtfsLargeMax);
          *(_QWORD *)(v16 + 336) = *(_QWORD *)(v16 + 296);
          v76 = *(_QWORD *)(v16 + 296) << *(_BYTE *)(v16 + 488);
          v77 = *(_QWORD *)(v16 + 192);
          if ( (*(_DWORD *)(v77 + 200) & 0x20000) != 0 && *(_QWORD *)(v77 + 24) > v76 && *(_QWORD *)(v77 + 464) > v76 )
            *(_QWORD *)(*(_QWORD *)(v16 + 192) + 464LL) = v76;
          *(_QWORD *)(*(_QWORD *)(v16 + 192) + 24LL) = v76;
          v78 = *(_QWORD *)(v16 + 192);
          if ( (*(_DWORD *)(v78 + 200) & 0x20000) == 0 )
            goto LABEL_244;
          v79 = *(_QWORD *)(v78 + 24);
          if ( *(_QWORD *)(v78 + 32) >= v79 )
            goto LABEL_244;
          if ( v79 >= *(_QWORD *)(v78 + 464) )
            v79 = *(_QWORD *)(v78 + 464);
          if ( v79 <= *(_QWORD *)(v78 + 40) )
          {
LABEL_244:
            *(_QWORD *)(*(_QWORD *)(v16 + 192) + 32LL) = *(_QWORD *)(*(_QWORD *)(v16 + 192) + 24LL);
            v84 = *(_QWORD *)(v16 + 192);
            v85 = *(_DWORD *)(v84 + 200);
            if ( (v85 & 0x20000) != 0 )
            {
              v86 = *(_QWORD *)(v84 + 32);
              v87 = *(_QWORD *)(v84 + 464);
              if ( v87 < v86 )
                goto LABEL_251;
              if ( *(_QWORD *)(v84 + 40) <= v86 )
                goto LABEL_253;
              if ( !*(_QWORD *)(*(_QWORD *)(v84 + 288) + 16LL) || v86 == 0x7FFFFFFFFFFFFFFFLL )
              {
LABEL_251:
                v88 = *(_QWORD *)(v16 + 192);
                v89 = *(_QWORD *)(v88 + 32);
                goto LABEL_252;
              }
              if ( (__int64)((v86 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v87 )
              {
                v88 = *(_QWORD *)(v16 + 192);
                v89 = (*(_QWORD *)(v88 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_252:
                *(_QWORD *)(v88 + 464) = v89;
              }
            }
LABEL_253:
            *(_QWORD *)(*(_QWORD *)(v16 + 192) + 40LL) = *(_QWORD *)(*(_QWORD *)(v16 + 192) + 32LL);
            SetFlagInterlocked((unsigned int *)(v16 + 4), 0x80u);
            v22 = v137;
            if ( !a3
              || (*(_QWORD *)(v16 + 5368) = v90,
                  *(_QWORD *)(v16 + 5376) = 0LL,
                  *(_QWORD *)(v16 + 1480) = 0LL,
                  *(_DWORD *)v22 == 2) )
            {
              FsRtlNotifyVolumeEvent(*(PFILE_OBJECT *)(v152 + 48), 0xDu);
            }
            goto LABEL_259;
          }
          v80 = *(_QWORD *)(v16 + 192);
          v81 = *(_DWORD *)(v80 + 200);
          if ( (v81 & 0x20000) != 0 )
          {
            v82 = *(_QWORD *)(v80 + 464);
            if ( v82 < v79 )
            {
LABEL_242:
              *(_QWORD *)(*(_QWORD *)(v16 + 192) + 464LL) = v79;
              goto LABEL_243;
            }
            if ( *(_QWORD *)(v80 + 40) > v79 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v80 + 288) + 16LL) )
              {
                if ( v79 == 0x7FFFFFFFFFFFFFFFLL )
                {
                  *(_QWORD *)(*(_QWORD *)(v16 + 192) + 464LL) = 0x7FFFFFFFFFFFFFFFLL;
                }
                else
                {
                  v83 = (v79 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v83 < v82 )
                    *(_QWORD *)(*(_QWORD *)(v16 + 192) + 464LL) = v83;
                }
                goto LABEL_243;
              }
              goto LABEL_242;
            }
          }
LABEL_243:
          *(_QWORD *)(*(_QWORD *)(v16 + 192) + 40LL) = v79;
          goto LABEL_244;
        }
        v62 = *(_DWORD *)(v16 + 8136);
        v63 = 0;
        v157 = 0;
        if ( _bittest64(*(const signed __int64 **)(v16 + 8144), v62 - 1) && v62 > 1 )
        {
          RtlClearBit((PRTL_BITMAP)(v16 + 8136), v62 - 1);
          *(_QWORD *)(v16 + 288) -= (__int64)(*(_QWORD *)(v16 + 0x2000) + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
          v63 = *(_DWORD *)(v16 + 8136) - 1;
          v157 = v63;
        }
        v64 = BitMapBuffer;
        if ( BitMapBuffer && v62 > StartingIndex[0] )
        {
          *(_QWORD *)(v16 + 288) -= *(_DWORD *)(v16 + 8160)
                                  * RtlNumberOfSetBitsInRange(
                                      (PRTL_BITMAP)(v16 + 8136),
                                      StartingIndex[0],
                                      v62 - StartingIndex[0]);
          v64 = BitMapBuffer;
        }
        v65 = StartingIndex[0];
        if ( StartingIndex[0] <= 1 )
        {
          *(_QWORD *)(v16 + 0x2000) = 0LL;
          *(_QWORD *)(v16 + 288) = *(_QWORD *)(v16 + 296);
          *(_QWORD *)(v16 + 8184) = *(_QWORD *)(v16 + 296) << *(_BYTE *)(v16 + 488);
        }
        else
        {
          v66 = *(_QWORD *)(v16 + 8184);
          if ( v66 != *(_QWORD *)(v16 + 8176) )
          {
            *(_QWORD *)(v16 + 288) -= (v66 + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
            *(_QWORD *)(v16 + 288) += (__int64)(*(_QWORD *)(v16 + 8176) + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
            v66 = *(_QWORD *)(v16 + 8176);
            *(_QWORD *)(v16 + 8184) = v66;
          }
          *(_QWORD *)(v16 + 0x2000) = (unsigned __int64)((v19 << *(_BYTE *)(v16 + 488)) - v66) % *(_QWORD *)(v16 + 8152);
        }
        if ( v64 )
        {
          LODWORD(BitMapHeader.Buffer) = 0;
          *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
          RtlInitializeBitMap(&BitMapHeader, v64, v65);
          v67 = v65;
          if ( v62 < v65 )
            v67 = v62;
          RtlExtractBitMap((PRTL_BITMAP)(v16 + 8136), &BitMapHeader, 0, v67);
          ExFreePoolWithTag(*(PVOID *)(v16 + 8144), 0);
          *(_RTL_BITMAP *)(v16 + 8136) = BitMapHeader;
          BitMapBuffer = 0LL;
        }
        if ( v63 )
        {
          if ( v63 < v65 - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v16 + 8136), v63);
            v68 = *(unsigned int *)(v16 + 8160);
LABEL_210:
            *(_QWORD *)(v16 + 288) += v68;
LABEL_214:
            if ( v147 )
            {
              v69 = v148 << *(_BYTE *)(v16 + 488);
              v70 = *(_QWORD *)(v16 + 8184);
              if ( v69 < v70 )
                v71 = 0;
              else
                v71 = (*(_QWORD *)(v16 + 8184) != 0LL) + (unsigned int)((v69 - v70) / *(_QWORD *)(v16 + 8152));
              v72 = (v148 + v147 - 1) << *(_BYTE *)(v16 + 488);
              if ( v72 < v70 )
                v73 = 0;
              else
                v73 = (*(_QWORD *)(v16 + 8184) != 0LL) + (unsigned int)((v72 - v70) / *(_QWORD *)(v16 + 8152));
              v74 = *(_QWORD *)(v16 + 288)
                  + *(_DWORD *)(v16 + 8160) * RtlNumberOfClearBitsInRange((PRTL_BITMAP)(v16 + 8136), v71, v73 - v71 + 1);
              *(_QWORD *)(v16 + 288) = v74;
              if ( v73 == StartingIndex[0] - 1 && !_bittest64(*(const signed __int64 **)(v16 + 8144), v73) )
              {
                v75 = v74 - *(unsigned int *)(v16 + 8160);
                *(_QWORD *)(v16 + 288) = v75;
                *(_QWORD *)(v16 + 288) = v75
                                       + *(_QWORD *)(v16 + 0x2000) / (unsigned __int64)*(unsigned int *)(v16 + 356);
              }
              RtlSetBits((PRTL_BITMAP)(v16 + 8136), v71, v73 - v71 + 1);
            }
            goto LABEL_225;
          }
          if ( v63 == v65 - 1 )
          {
            RtlSetBit((PRTL_BITMAP)(v16 + 8136), v63);
            v68 = (__int64)(*(_QWORD *)(v16 + 0x2000) + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
            goto LABEL_210;
          }
        }
        if ( _bittest64(*(const signed __int64 **)(v16 + 8144), v65 - 1) && v65 > 1 )
        {
          *(_QWORD *)(v16 + 288) -= *(unsigned int *)(v16 + 8160);
          *(_QWORD *)(v16 + 288) += (__int64)(*(_QWORD *)(v16 + 0x2000) + *(unsigned int *)(v16 + 480)) >> *(_BYTE *)(v16 + 488);
        }
        goto LABEL_214;
      }
      if ( (*(_DWORD *)(v36 + 200) & 0x20000) != 0 )
      {
        v50 = *(_QWORD *)(v36 + 464);
        if ( v50 < v49 )
        {
LABEL_171:
          *(_QWORD *)(v36 + 464) = v49;
          goto LABEL_172;
        }
        if ( *(_QWORD *)(v36 + 40) > v49 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v36 + 288) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v51 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v51 < v50 )
              *(_QWORD *)(v36 + 464) = v51;
            goto LABEL_172;
          }
          goto LABEL_171;
        }
      }
LABEL_172:
      *(_QWORD *)(v36 + 40) = v49;
      goto LABEL_173;
    }
    NtfsAddSparseAllocation(a1, 0LL, (__int64)v26, QuadPart, v29 - QuadPart);
    LowPart = v26[8].FileSize.LowPart;
    if ( (LowPart & 0x20000) == 0 || v26[1].FileSize.QuadPart >= v29 )
      goto LABEL_117;
    FileSize = v26[19].FileSize;
    if ( v29 < FileSize.QuadPart )
      FileSize.QuadPart = v29;
    if ( FileSize.QuadPart <= v26[1].ValidDataLength.QuadPart )
    {
LABEL_117:
      v26[1].FileSize.QuadPart = v29;
      NtfsWriteFileSizes(a1, (__int64)v26, 0LL, 0, 1, 1);
      goto LABEL_119;
    }
    v33 = v26[8].FileSize.LowPart;
    if ( (v33 & 0x20000) != 0 )
    {
      v34 = v26[19].FileSize.QuadPart;
      if ( v34 < FileSize.QuadPart )
      {
LABEL_115:
        v26[19].FileSize = FileSize;
        goto LABEL_116;
      }
      if ( v26[1].ValidDataLength.QuadPart > FileSize.QuadPart )
      {
        if ( *(_QWORD *)(v26[12].AllocationSize.QuadPart + 16) && FileSize.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v35 = (FileSize.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v35 < v34 )
            v26[19].FileSize.QuadPart = v35;
          goto LABEL_116;
        }
        goto LABEL_115;
      }
    }
LABEL_116:
    v26[1].ValidDataLength = FileSize;
    goto LABEL_117;
  }
  v17 = -1073741662;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x125B57u);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, a2 != 0, 0);
  if ( !NtfsStatusDebugFlags )
    return v17;
  v18 = 1203032;
LABEL_380:
  NtfsStatusTraceAndDebugInternal(0LL, v17, v18);
  return v17;
}
