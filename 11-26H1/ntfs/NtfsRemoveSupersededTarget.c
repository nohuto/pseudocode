/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1401B3A6C
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAllocateEresourcePriv @ 0x1400255D0 (NtfsAllocateEresourcePriv.c)
 *     NtfsConditionallyFixupQuota @ 0x14002AEA0 (NtfsConditionallyFixupQuota.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x14003F1B4 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwd_EtwWriteTransfer @ 0x1400473F4 (McTemplateU0ppwwpipwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpipwdpwd_EtwWriteTransfer @ 0x140047544 (McTemplateU0ppwwpipwdpwd_EtwWriteTransfer.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsUpdateFcbTimestamps @ 0x1401851DC (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     TxfOpenFileProcessing @ 0x14018E6B0 (TxfOpenFileProcessing.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsCheckFileForDelete @ 0x1401B5010 (NtfsCheckFileForDelete.c)
 *     TxfCheckForLockConflict @ 0x1401B5E30 (TxfCheckForLockConflict.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile @ 0x14020B878 (NtfsCreatePosixDeleteHandleForMemoryMappedFile.c)
 *     NtfsForceDataSectionsClosed @ 0x14020BD30 (NtfsForceDataSectionsClosed.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x14020BF84 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsFcbHasMappingForDelete @ 0x14021F7AC (NtfsFcbHasMappingForDelete.c)
 *     NtfsCleanupLinkForRemoval @ 0x14022BE80 (NtfsCleanupLinkForRemoval.c)
 *     NtfsIsPosixRenameAllowed @ 0x140292A40 (NtfsIsPosixRenameAllowed.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        char a10,
        const void **a11,
        __int64 a12)
{
  __int64 v13; // r9
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // r12
  __int64 v20; // rax
  __int64 v21; // r11
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // rbx
  BOOLEAN v25; // r14
  __int64 v26; // r8
  unsigned int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r11
  __int64 v31; // r9
  bool v32; // zf
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r14
  _QWORD **v37; // r8
  _QWORD *v38; // rcx
  __int64 v39; // rax
  _DWORD *v40; // rax
  char v41; // r15
  __int64 v42; // r15
  signed int v43; // r14d
  __int64 Lcb; // r14
  __int64 v45; // rdx
  int v46; // ebx
  __int64 result; // rax
  __int64 v48; // r9
  __int64 v49; // rcx
  _QWORD *k; // r8
  __int64 v51; // r15
  __int64 v52; // rdx
  char v53; // dl
  _QWORD *v54; // r10
  int IsPosixRenameAllowed; // eax
  unsigned int v56; // ebx
  __int64 v57; // rcx
  __int64 v58; // rdx
  char v59; // dl
  __int64 v60; // r10
  unsigned int m; // eax
  __int64 v62; // rdx
  int v63; // ebx
  __int64 v64; // rax
  __int64 v65; // rbx
  __int64 v66; // r14
  __int64 v67; // rcx
  char v68; // dl
  _QWORD *v69; // r10
  _QWORD *j; // r8
  unsigned int v71; // r8d
  int v72; // eax
  __int64 v73; // r10
  int v74; // eax
  int v75; // eax
  PVOID *v76; // r15
  _QWORD *PoolWithTag; // rax
  _QWORD **v78; // rcx
  _QWORD *v79; // rdx
  __int64 v80; // rax
  unsigned int v81; // r8d
  __int64 v82; // rbx
  _WORD *v83; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  __int64 v85; // rdx
  int v86; // ecx
  unsigned int v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rdx
  unsigned __int16 v91; // ax
  _QWORD *v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // r9
  unsigned __int16 v96; // cx
  __int64 v97; // r9
  int v98; // r10d
  int v99; // eax
  __int64 v100; // rbx
  unsigned int i; // eax
  __int64 v102; // rcx
  unsigned __int32 v103; // eax
  __int64 v104; // rcx
  int v105; // edx
  __int64 v106; // rbx
  unsigned __int16 v107; // r8
  __int64 v108; // rax
  __int64 v109; // r11
  __int64 v110; // rcx
  int v111; // r10d
  signed int v112; // eax
  __int64 v113; // rcx
  __int64 v114; // rdx
  unsigned __int16 v115; // ax
  int v116; // r9d
  int v117; // eax
  char v118; // r9
  int v119; // esi
  __int64 v120; // rcx
  __int64 v121; // rdi
  unsigned __int16 v122; // r8
  __int64 v123; // rcx
  __int64 v124; // rbx
  int v125; // r9d
  int v126; // r10d
  __int64 v127; // [rsp+0h] [rbp-108h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-E8h]
  __int64 v129; // [rsp+28h] [rbp-E0h]
  __int64 v130; // [rsp+30h] [rbp-D8h]
  __int64 v131; // [rsp+38h] [rbp-D0h]
  __int64 v132; // [rsp+40h] [rbp-C8h]
  __int64 v133; // [rsp+48h] [rbp-C0h]
  __int64 v134; // [rsp+50h] [rbp-B8h]
  __int64 v135; // [rsp+58h] [rbp-B0h]
  __int64 v136; // [rsp+60h] [rbp-A8h]
  __int64 v137; // [rsp+68h] [rbp-A0h]
  _QWORD *v138; // [rsp+70h] [rbp-98h]
  __int64 v139; // [rsp+78h] [rbp-90h]
  unsigned __int64 v140; // [rsp+80h] [rbp-88h]
  __int64 v141; // [rsp+88h] [rbp-80h]
  char v142; // [rsp+90h] [rbp-78h]
  char v143; // [rsp+91h] [rbp-77h]
  char v144; // [rsp+92h] [rbp-76h]
  char v145; // [rsp+93h] [rbp-75h]
  unsigned int v146; // [rsp+94h] [rbp-74h] BYREF
  __m128i v147; // [rsp+98h] [rbp-70h]
  _QWORD *v148; // [rsp+A8h] [rbp-60h]
  unsigned int v149; // [rsp+B0h] [rbp-58h]
  __int64 v150; // [rsp+B8h] [rbp-50h]
  __int64 *v151; // [rsp+C0h] [rbp-48h]
  char v152; // [rsp+110h] [rbp+8h] BYREF
  __int64 v153; // [rsp+118h] [rbp+10h]
  __int64 v154; // [rsp+120h] [rbp+18h]
  PVOID P; // [rsp+128h] [rbp+20h] BYREF

  P = a4;
  v154 = a3;
  v153 = a2;
  v151 = &v127;
  v13 = *(_QWORD *)(a3 + 184);
  v15 = a12;
  v16 = 0LL;
  v17 = *(_QWORD *)(a1 + 104);
  v146 = 0;
  v152 = 1;
  v148 = 0LL;
  v18 = *(_QWORD *)(v13 + 320);
  if ( v18 != *(_QWORD *)(*(_QWORD *)(v18 + 16) + 6248LL) )
  {
    if ( v18 )
      v16 = *(_QWORD *)(v13 + 320);
    else
      v16 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 6248LL);
  }
  v19 = a6;
  LODWORD(PostIrpRoutine) = (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9;
  v20 = NtfsCreateFcb(a1, v17, v16, *a4, PostIrpRoutine, &v146);
  v21 = v20;
  *(_QWORD *)(v15 + 16) = v20;
  *(_BYTE *)(v15 + 40) |= 0x10u;
  v22 = *(_DWORD *)(v20 + 4);
  if ( (v22 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v90 = *(_QWORD *)(v17 + 248);
      v91 = *(_WORD *)(v90 + 6);
      if ( v91 > 0x40u || (v91 & 1) != 0 )
        v91 = 0;
      v98 = *(unsigned __int16 *)(v17 + 7872) >> 1;
      LODWORD(v134) = v22;
      v133 = *(_QWORD *)(v21 + 8);
      v132 = v21;
      v131 = v90 + 32;
      LODWORD(v130) = v91 >> 1;
      v129 = *(_QWORD *)(v17 + 7880);
      LODWORD(PostIrpRoutine) = v98;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        (unsigned int)v130,
        &fileinfo_c9255,
        KeGetCurrentThread(),
        v17,
        PostIrpRoutine,
        v129,
        v130,
        v90 + 32,
        v21,
        v133,
        v134);
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v81 = 992308;
    goto LABEL_125;
  }
  if ( !*(_QWORD *)(v20 + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, v20, 0LL, (*(_DWORD *)(a1 + 12) & 0x100) == 0 ? 0x42 : 0) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 992337LL);
    }
    *(_BYTE *)(v15 + 40) |= 8u;
    v82 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v82 + 112) )
    {
      v83 = *(_WORD **)(v82 + 104);
      if ( *v83 == 1859 )
        EresourcePriv = (struct _ERESOURCE *)(v83 + 140);
      else
        EresourcePriv = NtfsAllocateEresourcePriv();
      *(_QWORD *)(v82 + 112) = EresourcePriv;
    }
    v85 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v85 + 32) > 1u )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 992369LL);
    NtfsReleaseFcbEx(a1, v85, 0);
    *(_BYTE *)(v15 + 40) &= ~8u;
  }
  v23 = *(_QWORD *)(v15 + 16);
  v24 = 0LL;
  v25 = 0;
  if ( *(_WORD *)v23 == 1794 )
  {
    v24 = *(_QWORD *)(v15 + 16);
  }
  else if ( *(_QWORD *)(v23 + 16) )
  {
    v24 = *(_QWORD *)(v23 + 184);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v24 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 96) + 2160LL)) )
    {
      if ( v25 )
        ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
LABEL_98:
      v72 = *(_DWORD *)(a1 + 12);
      if ( (v72 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v72 | 0x100;
        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 992392LL);
      }
      goto LABEL_21;
    }
    if ( v25 )
      break;
    v25 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 112), 0);
    if ( !v25 )
      goto LABEL_98;
  }
  v27 = 0;
  v28 = *(_QWORD *)(v15 + 16);
  while ( 1 )
  {
    v29 = *(_QWORD *)(v15 + 16);
    v30 = v28;
    v28 = v29;
    if ( v27 >= 2 )
      break;
    v31 = *(_QWORD *)(a1 + 8LL * v27 + 48);
    v32 = v31 == 0;
    if ( !v31 )
      goto LABEL_16;
    if ( v31 == *(_QWORD *)(v15 + 16) )
    {
      v32 = v31 == 0;
LABEL_16:
      if ( v32 )
        v29 = v30;
      *(_QWORD *)(a1 + 8LL * v27 + 48) = v29;
      break;
    }
    ++v27;
  }
  if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 2) )
  {
    *(_BYTE *)(v15 + 40) |= 8u;
  }
  else
  {
    NtfsReleasePagingResourcePriv(v33, *(_QWORD *)(v15 + 16));
    v92 = (_QWORD *)(a1 + 48);
    v93 = 2LL;
    do
    {
      if ( *v92 == *(_QWORD *)(v15 + 16) )
        *v92 = 0LL;
      ++v92;
      --v93;
    }
    while ( v93 );
    v99 = *(_DWORD *)(a1 + 12);
    if ( (v99 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v99 | 0x100;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 992406LL);
    }
  }
LABEL_21:
  if ( (*(_BYTE *)(v15 + 40) & 8) == 0 )
  {
    v100 = *(_QWORD *)(v15 + 16);
    LOBYTE(v26) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v100, v26) )
    {
      v149 = 0;
      for ( i = 0; ; ++i )
      {
        v149 = i;
        if ( i >= 2 )
          break;
        v102 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v102 || v102 == v100 )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = v100;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
  }
  *(_BYTE *)(v15 + 40) |= 8u;
  ExAcquirePushLockSharedEx(v17 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL));
  ExReleasePushLockEx(v17 + 656, 0LL);
  *(_BYTE *)(v15 + 40) &= ~0x10u;
  v34 = *(_QWORD *)(v15 + 16);
  if ( (*(_DWORD *)(v34 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v34, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, *(_QWORD *)(v15 + 16));
    if ( *(_DWORD *)(a1 + 28) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v35 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v19 + 320) != *(_QWORD *)(v35 + 320) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0xF24F6u);
    NtfsRaiseStatusInternal(a1, 3222863928LL, 0LL, 0LL, 992502LL);
  }
  v36 = 0LL;
  v37 = (_QWORD **)(v35 + 64);
  do
  {
    if ( v36 )
      v38 = *(_QWORD **)(v36 + 168);
    else
      v38 = *v37;
    while ( v38 != v37 )
    {
      v36 = (__int64)(v38 - 21);
      v39 = v38[45];
      if ( !v39 || (*(_DWORD *)(v39 + 24) & 6) == 0 )
        goto LABEL_29;
      v38 = (_QWORD *)*v38;
    }
    v36 = 0LL;
LABEL_29:
    if ( v36 )
    {
      v40 = (_DWORD *)(v36 + 256);
      if ( (*(_DWORD *)(v35 + 176) & 0x10000000) == 0 || *v40 != 160 )
        continue;
    }
    break;
  }
  while ( (*(_DWORD *)(v35 + 176) & 0x10000000) != 0
       || *(_WORD *)(v36 + 264)
       || *v40 != 128 && (*v40 || (*(_DWORD *)(v36 + 200) & 0x10) == 0) );
  v150 = v36;
  v41 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v19, *(_QWORD *)(v15 + 16));
    v56 = IsPosixRenameAllowed;
    if ( IsPosixRenameAllowed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
        && IsPosixRenameAllowed != -1073741802
        && IsPosixRenameAllowed != -1073741807
        && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
        && IsPosixRenameAllowed != -1073741608 )
      {
        v71 = 992539;
LABEL_97:
        NtfsStatusTraceAndDebugInternal(0LL, v56, v71);
      }
      return v56;
    }
  }
  LOBYTE(v133) = a10;
  LOBYTE(v132) = v41;
  v131 = (__int64)P;
  LOBYTE(v130) = v146 & 1;
  v129 = v36;
  PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)(v15 + 16);
  v42 = v154;
  v43 = NtfsCheckFileForDelete(a1, (_DWORD)Irp, v154, a8, (__int64)PostIrpRoutine, v36, v146 & 1, (__int64)P, v132, a10);
  if ( v43 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v76 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4646744Eu);
    P = PoolWithTag;
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      v78 = (_QWORD **)(*(_QWORD *)(v15 + 16) + 64LL);
      if ( v76 )
        v79 = v76[21];
      else
        v79 = *v78;
      while ( v79 != v78 )
      {
        v76 = (PVOID *)(v79 - 21);
        v80 = v79[45];
        if ( !v80 || (*(_DWORD *)(v80 + 24) & 6) == 0 )
          goto LABEL_118;
        v79 = (_QWORD *)*v79;
      }
      v76 = 0LL;
LABEL_118:
      if ( !v76 )
      {
        ExFreePoolWithTag(P, 0);
        if ( v43 >= 0 )
        {
          v42 = v154;
          goto LABEL_37;
        }
        if ( NtfsStatusDebugFlags
          && (unsigned int)v43 < 0xFFFFFFED
          && v43 != -1073741802
          && v43 != -1073741807
          && (unsigned int)(v43 + 2147483643) > 1
          && v43 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v43, 0xF2582u);
        }
        return (unsigned int)v43;
      }
      if ( *((_DWORD *)v76 + 64) == 128
        && *(_WORD *)v76 == 1797
        && (FsRtlCurrentBatchOplock(v76 + 11) || FsRtlCurrentOplockH(v76 + 11)) )
      {
        v103 = FsRtlCheckOplock(
                 v76 + 11,
                 Irp,
                 P,
                 (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsRenameOplockComplete,
                 (POPLOCK_FS_PREPOST_IRP)NtfsRenameOplockPrePostIrp);
        v56 = v103;
        if ( v103 )
          break;
      }
    }
    if ( NtfsStatusDebugFlags
      && (((v103 - 294) & 0xFFFFFFFA) != 0 || v103 == 295)
      && v103 < 0xFFFFFFED
      && v103 != -1073741608
      && v103 != -1073741802
      && v103 != -1073741807
      && v103 + 2147483643 > 1
      && v103 != 259 )
    {
      v71 = 992614;
      goto LABEL_97;
    }
    return v56;
  }
LABEL_37:
  LOBYTE(a6) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v42, *(_QWORD *)(v15 + 16), (_DWORD)a11, a6, (__int64)&v152);
  v147.m128i_i64[0] = Lcb;
  if ( v153 )
    v45 = *(_QWORD *)(v153 + 232);
  else
    LODWORD(v45) = 0;
  v46 = 7;
  if ( !(unsigned int)TxfCheckForLockConflict(a1, v45, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
  {
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0LL, (_QWORD *)Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( (_DWORD)result )
      return result;
    if ( v153 )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1);
      if ( (int)result < 0 )
        return result;
    }
    v48 = v146;
    LOBYTE(v48) = v146 & 1;
    NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v15 + 16), v42, v48);
    v51 = v153;
    if ( v153 )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 320LL) + 80LL), 0);
      *(_BYTE *)(v15 + 46) = 1;
    }
    v52 = *(_QWORD *)(v17 + 160);
    if ( v52 )
    {
      NtfsAcquireExclusiveScbEx(a1, v52, 0);
      *(_BYTE *)(v15 + 40) |= 1u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 176LL) & 0x400) != 0 )
    {
      v94 = *(_QWORD *)(v17 + 152);
      if ( v94 )
      {
        NtfsAcquireExclusiveScbEx(a1, v94, 0);
        *(_BYTE *)(v15 + 40) |= 4u;
      }
    }
    if ( v51 )
    {
      v73 = *(_QWORD *)(v15 + 16);
      if ( *(_WORD *)(v73 + 188) == 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v73 + 328) + 144LL) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v95 = *(_QWORD *)(v17 + 248);
            v96 = *(_WORD *)(v95 + 6);
            if ( v96 > 0x40u || (v96 & 1) != 0 )
              v96 = 0;
            v104 = v96 >> 1;
            v105 = *(unsigned __int16 *)(v17 + 7872) >> 1;
            LODWORD(v134) = *(unsigned __int16 *)(*(_QWORD *)(v73 + 328) + 144LL);
            v133 = *(_QWORD *)(v73 + 8);
            v132 = v73;
            v131 = v95 + 32;
            LODWORD(v130) = v104;
            v129 = *(_QWORD *)(v17 + 7880);
            LODWORD(PostIrpRoutine) = v105;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v104,
              &fileinfo_c9720,
              KeGetCurrentThread(),
              v17,
              PostIrpRoutine,
              v129,
              v130,
              v95 + 32,
              v73,
              v133,
              v134);
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v81 = 992773;
          goto LABEL_125;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v73, 0x80000200, 0, 0LL, 0LL, 0LL);
        v73 = *(_QWORD *)(v15 + 16);
      }
      else if ( *(_DWORD *)(Lcb + 32) )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v106 = *(_QWORD *)(v17 + 248);
          v107 = *(_WORD *)(v106 + 6);
          if ( v107 > 0x40u || (v107 & 1) != 0 )
            v107 = 0;
          v108 = *(_QWORD *)(Lcb + 192);
          v109 = *(_QWORD *)(Lcb + 48);
          v110 = *(unsigned __int8 *)(v108 + 64) >> 1;
          v111 = *(unsigned __int16 *)(v17 + 7872) >> 1;
          LODWORD(v137) = *(_DWORD *)(Lcb + 32);
          v136 = v108 + 66;
          LODWORD(v135) = v110;
          v134 = Lcb;
          v133 = *(_QWORD *)(v109 + 8);
          v132 = v109;
          v131 = v106 + 32;
          LODWORD(v130) = v107 >> 1;
          v129 = *(_QWORD *)(v17 + 7880);
          LODWORD(PostIrpRoutine) = v111;
          McTemplateU0ppwwpipwd_EtwWriteTransfer(
            v110,
            v108 + 66,
            KeGetCurrentThread(),
            v17,
            PostIrpRoutine,
            v129,
            v130,
            v106 + 32,
            v109,
            v133,
            Lcb,
            v135,
            v108 + 66,
            v137);
        }
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v81 = 992813;
        goto LABEL_125;
      }
      v74 = *(_DWORD *)(a8 + 4);
      if ( (v74 & 1) == 0
        || (v74 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Lcb + 24) + 184LL) + 16LL) & 0x400) != 0 )
      {
        v46 = 6;
      }
      TxfDeleteFile(a1, v73, Lcb, v46, (char *)(v15 + 46), 0LL, 0LL);
      v63 = v154;
LABEL_81:
      if ( !v153 )
      {
        v64 = NtfsCreateLcb(a1, v63, *(_QWORD *)(v15 + 16), (_DWORD)a11, a6, (__int64)&v152);
        v65 = v64;
        if ( v64 )
        {
          v66 = 0LL;
          v67 = *(_QWORD *)(v64 + 192);
          v68 = *(_BYTE *)(v67 + 65) & 3;
          if ( v68 == 2 || v68 == 1 )
          {
            v69 = (_QWORD *)(*(_QWORD *)(v15 + 16) + 48LL);
            for ( j = (_QWORD *)*v69; j != v69; j = (_QWORD *)*j )
            {
              if ( (*((_DWORD *)j - 13) & 2) == 0 )
              {
                LOBYTE(v67) = (v68 == 1) + 1;
                if ( *(_BYTE *)(j[17] + 65LL) == (_BYTE)v67 )
                {
                  v66 = (__int64)(j - 7);
                  break;
                }
              }
            }
          }
          NtfsRemovePrefix(v67, v64);
          if ( (*(_DWORD *)(v65 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(
              a1,
              *(_QWORD *)(*(_QWORD *)(v65 + 48) + 96LL) + 4968LL,
              *(unsigned int *)(v65 + 184),
              v65);
            *(_DWORD *)(v65 + 184) = 0;
            ClearFlagInterlocked((unsigned int *)(v65 + 4), 32);
          }
          if ( (*(_DWORD *)(v65 + 4) & 2) == 0 )
            _InterlockedOr((volatile signed __int32 *)(v65 + 4), 2u);
          *(_DWORD *)(v65 + 180) = 0;
          *(_DWORD *)(v65 + 156) = 0;
          if ( v66 )
          {
            NtfsRemovePrefix(v57, v66);
            if ( (*(_DWORD *)(v66 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                *(_QWORD *)(*(_QWORD *)(v66 + 48) + 96LL) + 4968LL,
                *(unsigned int *)(v66 + 184),
                v66);
              *(_DWORD *)(v66 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v66 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v66 + 4), 2u);
            *(_DWORD *)(v66 + 180) = 0;
            *(_DWORD *)(v66 + 156) = 0;
          }
        }
        NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v15 + 16));
        --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
        --*(_WORD *)(*(_QWORD *)(v15 + 16) + 190LL);
      }
      return 0LL;
    }
    LOBYTE(P) = 1;
    v53 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
    if ( v53 == 1 || v53 == 2 )
    {
      v148 = 0LL;
      v54 = (_QWORD *)(*(_QWORD *)(v15 + 16) + 48LL);
      for ( k = (_QWORD *)*v54; k != v54; k = (_QWORD *)*k )
      {
        if ( (*((_DWORD *)k - 13) & 2) == 0 )
        {
          v49 = k[17];
          if ( *(_BYTE *)(v49 + 65) == (v53 == 1) + 1 )
          {
            v148 = k - 7;
            break;
          }
        }
      }
    }
    v58 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v58 + 190) == 1 )
    {
      v59 = NtfsFcbHasMappingForDelete(v49, v58, k, 1LL);
      if ( *(_DWORD *)(Lcb + 188) || v148 && *((_DWORD *)v148 + 47) || v59 )
      {
        v75 = *(_DWORD *)(Lcb + 4);
        if ( (v75 & 0x40) == 0 )
        {
          if ( a9 )
          {
            v142 = 0;
            v143 = 0;
            if ( (v75 & 1) == 0
              && ((*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 0
               || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
            {
              if ( v59 )
              {
                v112 = NtfsCreatePosixDeleteHandleForMemoryMappedFile(a1, *(_QWORD *)(v15 + 16));
                LODWORD(a6) = v112;
                if ( v112 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v112 < 0xFFFFFFED
                    && v112 != -1073741802
                    && v112 != -1073741807
                    && (unsigned int)(v112 + 2147483643) > 1
                    && v112 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v112, 0xF269Eu);
                  }
                  local_unwind_0((__int64)v151, (__int64)sub_1402D20E1);
                }
                NtfsForceDataSectionsClosed(v113, *(_QWORD *)(v15 + 16));
              }
              --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
              SetFlagInterlocked((unsigned int *)(Lcb + 4), 1u);
              v142 = 1;
              if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
              {
                *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
                v143 = 1;
              }
            }
            goto LABEL_277;
          }
        }
      }
      v60 = *(_QWORD *)(v15 + 16);
      if ( !*(_DWORD *)(v60 + 20) )
      {
        for ( m = 0; m < 2; ++m )
        {
          v62 = *(_QWORD *)(a1 + 8LL * m + 48);
          if ( !v62 || v62 == v60 )
          {
            *(_QWORD *)(a1 + 8LL * m + 48) = v60;
            break;
          }
        }
        ExAcquirePushLockSharedEx(v17 + 656, 0LL);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL), 1u);
        ExReleasePushLockEx(v17 + 656, 0LL);
        *(_BYTE *)(v15 + 40) |= 0x80u;
        v63 = v154;
        NtfsDeleteFile(a1, 0LL, 0LL);
        goto LABEL_81;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v114 = *(_QWORD *)(v17 + 248);
        v115 = *(_WORD *)(v114 + 6);
        if ( v115 > 0x40u || (v115 & 1) != 0 )
          v115 = 0;
        v116 = *(unsigned __int16 *)(v17 + 7872) >> 1;
        LODWORD(v134) = *(_DWORD *)(v60 + 20);
        v133 = *(_QWORD *)(v60 + 8);
        v132 = v60;
        v131 = v114 + 32;
        LODWORD(v130) = v115 >> 1;
        v129 = *(_QWORD *)(v17 + 7880);
        LODWORD(PostIrpRoutine) = v116;
        McTemplateU0ppwwpid_EtwWriteTransfer(
          (unsigned int)v130,
          &fileinfo_c9948,
          KeGetCurrentThread(),
          v17,
          PostIrpRoutine,
          v129,
          v130,
          v114 + 32,
          v60,
          v133,
          v134);
      }
      if ( NtfsStatusDebugFlags )
      {
        v81 = 993001;
LABEL_125:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v81);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    v86 = *(_DWORD *)(Lcb + 188);
    if ( !v86 && (!v148 || !*((_DWORD *)v148 + 47)) || (v117 = *(_DWORD *)(Lcb + 4), (v117 & 0x40) != 0) || !a9 )
    {
      if ( !v86 && (!v148 || !*((_DWORD *)v148 + 47)) )
      {
        v87 = 0;
        v88 = *(_QWORD *)(v15 + 16);
        while ( v87 < 2 )
        {
          v97 = *(_QWORD *)(a1 + 8LL * v87 + 48);
          if ( !v97 || (v88 = *(_QWORD *)(v15 + 16), v97 == v58) )
          {
            *(_QWORD *)(a1 + 8LL * v87 + 48) = v88;
            break;
          }
          ++v87;
        }
        v129 = 0LL;
        PostIrpRoutine = 0LL;
        v63 = v154;
        NtfsRemoveLink(a1, *(_QWORD *)(v15 + 16), v154, a11, 0LL, 0LL);
        v89 = 0LL;
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
          v89 = *(_QWORD *)(Lcb + 192);
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v15 + 16), 0x80010000, 0, 0LL, 0LL, v89);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v15 + 16), 0x80000000);
        goto LABEL_81;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        if ( v148 )
          v119 = *((_DWORD *)v148 + 47);
        else
          v119 = 0;
        v147.m128i_i16[4] = 0;
        v147.m128i_i64[0] = 0LL;
        if ( v148 )
        {
          v120 = v148[24];
          v147.m128i_i16[0] = *(unsigned __int8 *)(v120 + 64);
          v147.m128i_i64[1] = v120 + 66;
        }
        else
        {
          v147.m128i_i64[1] = 0LL;
        }
        v121 = *(_QWORD *)(v17 + 248);
        v122 = *(_WORD *)(v121 + 6);
        if ( v122 > 0x40u || (v122 & 1) != 0 )
          v122 = 0;
        v123 = *(_QWORD *)(Lcb + 192);
        v124 = *(_QWORD *)(Lcb + 48);
        v125 = *(unsigned __int8 *)(v123 + 64) >> 1;
        v126 = *(unsigned __int16 *)(v17 + 7872) >> 1;
        LODWORD(v141) = v119;
        v140 = _mm_srli_si128(v147, 8).m128i_u64[0];
        LODWORD(v139) = (unsigned __int16)_mm_cvtsi128_si32(v147) >> 1;
        v138 = v148;
        LODWORD(v137) = *(_DWORD *)(Lcb + 188);
        v136 = v123 + 66;
        LODWORD(v135) = v125;
        v134 = Lcb;
        v133 = *(_QWORD *)(v124 + 8);
        v132 = v124;
        v131 = v121 + 32;
        LODWORD(v130) = v122 >> 1;
        v129 = *(_QWORD *)(v17 + 7880);
        LODWORD(PostIrpRoutine) = v126;
        McTemplateU0ppwwpipwdpwd_EtwWriteTransfer(
          (unsigned int)v130,
          (unsigned int)v139,
          KeGetCurrentThread(),
          v17,
          PostIrpRoutine,
          v129,
          v130,
          v121 + 32,
          v124,
          v133,
          Lcb,
          v135,
          v123 + 66,
          v137,
          v148,
          v139,
          v140,
          v141);
      }
      if ( NtfsStatusDebugFlags )
      {
        v81 = 993165;
        goto LABEL_125;
      }
      return 3221225506LL;
    }
    v144 = 0;
    v145 = 0;
    if ( (v117 & 1) == 0 )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 0 )
        goto LABEL_291;
      if ( (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0 )
      {
        v58 = *(_QWORD *)(v15 + 16);
LABEL_291:
        --*(_WORD *)(v58 + 188);
        SetFlagInterlocked((unsigned int *)(Lcb + 4), 1u);
        v144 = v118;
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
          v145 = v118;
        }
      }
    }
LABEL_277:
    NtfsRenameToPrivateDir(a1, (__int64)Irp, *(_QWORD *)(v15 + 16), v150, 0LL, Lcb, v154, &P);
    *(_BYTE *)(v15 + 42) |= 0x20u;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF25A6u);
  return 3222863873LL;
}
