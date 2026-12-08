/*
 * XREFs of NtfsRemoveSupersededTarget
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 * Callees:
 *     _local_unwind_0
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpipwd_EtwWriteTransfer
 *     McTemplateU0ppwwpipwdpwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAllocateEresourcePriv
 *     NtfsCheckFileForDelete
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupLinkForRemoval
 *     NtfsConditionallyFixupQuota
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile
 *     NtfsDeleteFile
 *     NtfsFcbHasMappingForDelete
 *     NtfsForceDataSectionsClosed
 *     NtfsFreeSnapshotsForFcb
 *     NtfsIsPosixRenameAllowed
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseSharedResources
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsRenameToPrivateDir
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFcbTimestamps
 *     SetFlagInterlocked
 *     TxfCheckForLockConflict
 *     TxfDeleteFile
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForPotentialTxLinkDelete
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
  unsigned int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r11
  __int64 v30; // r9
  bool v31; // zf
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r14
  _QWORD **v36; // r8
  _QWORD *v37; // rcx
  __int64 v38; // rax
  _DWORD *v39; // rax
  char v40; // r15
  __int64 v41; // r15
  signed int v42; // r14d
  _QWORD *Lcb; // r14
  __int64 v44; // rdx
  int v45; // ebx
  __int64 result; // rax
  __int64 v47; // rcx
  __int64 v48; // r15
  __int64 v49; // rdx
  char v50; // dl
  _QWORD **v51; // r10
  _QWORD *k; // r8
  int IsPosixRenameAllowed; // eax
  unsigned int v54; // ebx
  __int64 v55; // rcx
  __int64 v56; // rdx
  bool v57; // dl
  __int64 v58; // r10
  unsigned int m; // eax
  __int64 v60; // rdx
  __int64 v61; // rbx
  _QWORD *v62; // rax
  __int64 v63; // rbx
  __int64 v64; // r14
  __int64 v65; // rcx
  char v66; // dl
  _QWORD *v67; // r10
  _QWORD *j; // r8
  unsigned int v69; // r8d
  int v70; // eax
  __int64 v71; // r10
  int v72; // eax
  int v73; // eax
  PVOID *v74; // r15
  _QWORD *PoolWithTag; // rax
  _QWORD **v76; // rcx
  _QWORD *v77; // rdx
  __int64 v78; // rax
  unsigned int v79; // r8d
  __int64 v80; // rbx
  _WORD *v81; // rax
  _ERESOURCE *EresourcePriv; // rax
  __int64 v83; // rdx
  int v84; // ecx
  unsigned int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rdx
  unsigned __int16 v89; // ax
  _QWORD *v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // r9
  unsigned __int16 v94; // cx
  __int64 v95; // r9
  int v96; // r10d
  int v97; // eax
  __int64 v98; // rbx
  unsigned int i; // eax
  __int64 v100; // rcx
  unsigned __int32 v101; // eax
  __int64 v102; // rcx
  int v103; // edx
  __int64 v104; // rbx
  unsigned __int16 v105; // r8
  __int64 v106; // rax
  __int64 v107; // r11
  __int64 v108; // rcx
  int v109; // r10d
  signed int v110; // eax
  __int64 v111; // rcx
  __int64 v112; // rdx
  unsigned __int16 v113; // ax
  int v114; // r9d
  int v115; // eax
  char v116; // r9
  int v117; // esi
  __int64 v118; // rcx
  __int64 v119; // rdi
  unsigned __int16 v120; // r8
  __int64 v121; // rcx
  __int64 v122; // rbx
  int v123; // r9d
  int v124; // r10d
  __int64 v125; // [rsp+0h] [rbp-108h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-E8h]
  __int64 v127; // [rsp+28h] [rbp-E0h]
  __int64 v128; // [rsp+30h] [rbp-D8h]
  __int64 v129; // [rsp+38h] [rbp-D0h]
  __int64 v130; // [rsp+40h] [rbp-C8h]
  __int64 v131; // [rsp+48h] [rbp-C0h]
  _QWORD *v132; // [rsp+50h] [rbp-B8h]
  __int64 v133; // [rsp+58h] [rbp-B0h]
  __int64 v134; // [rsp+60h] [rbp-A8h]
  __int64 v135; // [rsp+68h] [rbp-A0h]
  _QWORD *v136; // [rsp+70h] [rbp-98h]
  __int64 v137; // [rsp+78h] [rbp-90h]
  unsigned __int64 v138; // [rsp+80h] [rbp-88h]
  __int64 v139; // [rsp+88h] [rbp-80h]
  char v140; // [rsp+90h] [rbp-78h]
  char v141; // [rsp+91h] [rbp-77h]
  char v142; // [rsp+92h] [rbp-76h]
  char v143; // [rsp+93h] [rbp-75h]
  int v144; // [rsp+94h] [rbp-74h] BYREF
  __m128i v145; // [rsp+98h] [rbp-70h]
  _QWORD *v146; // [rsp+A8h] [rbp-60h]
  unsigned int v147; // [rsp+B0h] [rbp-58h]
  __int64 v148; // [rsp+B8h] [rbp-50h]
  __int64 *v149; // [rsp+C0h] [rbp-48h]
  char v150; // [rsp+110h] [rbp+8h] BYREF
  __int64 v151; // [rsp+118h] [rbp+10h]
  __int64 v152; // [rsp+120h] [rbp+18h]
  PVOID P; // [rsp+128h] [rbp+20h] BYREF

  P = a4;
  v152 = a3;
  v151 = a2;
  v149 = &v125;
  v13 = *(_QWORD *)(a3 + 184);
  v15 = a12;
  v16 = 0LL;
  v17 = *(_QWORD *)(a1 + 104);
  v144 = 0;
  v150 = 1;
  v146 = 0LL;
  v18 = *(_QWORD *)(v13 + 320);
  if ( v18 != *(_QWORD *)(*(_QWORD *)(v18 + 16) + 6248LL) )
  {
    if ( v18 )
    {
      v16 = *(_QWORD *)(v13 + 320);
    }
    else
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 6248LL);
    }
  }
  v19 = a6;
  LODWORD(PostIrpRoutine) = (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9;
  v20 = NtfsCreateFcb(a1, v17, v16, *a4, PostIrpRoutine, &v144);
  v21 = v20;
  *(_QWORD *)(v15 + 16) = v20;
  *(_BYTE *)(v15 + 40) |= 0x10u;
  v22 = *(_DWORD *)(v20 + 4);
  if ( (v22 & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v88 = *(_QWORD *)(v17 + 248);
      v89 = *(_WORD *)(v88 + 6);
      if ( v89 > 0x40u || (v89 & 1) != 0 )
      {
        v89 = 0;
      }
      v96 = *(unsigned __int16 *)(v17 + 7872) >> 1;
      LODWORD(v132) = v22;
      v131 = *(_QWORD *)(v21 + 8);
      v130 = v21;
      v129 = v88 + 32;
      LODWORD(v128) = v89 >> 1;
      v127 = *(_QWORD *)(v17 + 7880);
      LODWORD(PostIrpRoutine) = v96;
      McTemplateU0ppwwpid_EtwWriteTransfer(
        (unsigned int)v128,
        &fileinfo_c9255,
        KeGetCurrentThread(),
        v17,
        PostIrpRoutine,
        v127,
        v128,
        v88 + 32,
        v21,
        v131,
        v132);
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v79 = 992308;
    goto LABEL_125;
  }
  if ( !*(_QWORD *)(v20 + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, v20, 0LL, (*(_DWORD *)(a1 + 12) & 0x100) == 0 ? 0x42 : 0) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992337LL);
    }
    *(_BYTE *)(v15 + 40) |= 8u;
    v80 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v80 + 112) )
    {
      v81 = *(_WORD **)(v80 + 104);
      if ( *v81 == 1859 )
      {
        EresourcePriv = (_ERESOURCE *)(v81 + 140);
      }
      else
      {
        EresourcePriv = NtfsAllocateEresourcePriv();
      }
      *(_QWORD *)(v80 + 112) = EresourcePriv;
    }
    v83 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v83 + 32) > 1u )
    {
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992369LL);
    }
    NtfsReleaseFcbEx(a1, v83, 0);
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
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v24 + 112));
      }
LABEL_98:
      v70 = *(_DWORD *)(a1 + 12);
      if ( (v70 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v70 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992392LL);
      }
      goto LABEL_21;
    }
    if ( v25 )
    {
      break;
    }
    v25 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v24 + 112), 0);
    if ( !v25 )
    {
      goto LABEL_98;
    }
  }
  v26 = 0;
  v27 = *(_QWORD *)(v15 + 16);
  while ( 1 )
  {
    v28 = *(_QWORD *)(v15 + 16);
    v29 = v27;
    v27 = v28;
    if ( v26 >= 2 )
    {
      break;
    }
    v30 = *(_QWORD *)(a1 + 8LL * v26 + 48);
    v31 = v30 == 0;
    if ( !v30 )
    {
      goto LABEL_16;
    }
    if ( v30 == *(_QWORD *)(v15 + 16) )
    {
      v31 = v30 == 0;
LABEL_16:
      if ( v31 )
      {
        v28 = v29;
      }
      *(_QWORD *)(a1 + 8LL * v26 + 48) = v28;
      break;
    }
    ++v26;
  }
  if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 2) )
  {
    *(_BYTE *)(v15 + 40) |= 8u;
  }
  else
  {
    NtfsReleasePagingResourcePriv(v32, *(_QWORD *)(v15 + 16));
    v90 = (_QWORD *)(a1 + 48);
    v91 = 2LL;
    do
    {
      if ( *v90 == *(_QWORD *)(v15 + 16) )
      {
        *v90 = 0LL;
      }
      ++v90;
      --v91;
    }
    while ( v91 );
    v97 = *(_DWORD *)(a1 + 12);
    if ( (v97 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v97 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 992406LL);
    }
  }
LABEL_21:
  if ( (*(_BYTE *)(v15 + 40) & 8) == 0 )
  {
    v98 = *(_QWORD *)(v15 + 16);
    if ( NtfsAcquirePagingResourceExclusive(a1, v98, 1u) )
    {
      v147 = 0;
      for ( i = 0; ; ++i )
      {
        v147 = i;
        if ( i >= 2 )
        {
          break;
        }
        v100 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v100 || v100 == v98 )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = v98;
          break;
        }
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
  }
  *(_BYTE *)(v15 + 40) |= 8u;
  ExAcquirePushLockSharedEx((PULONG_PTR)(v17 + 656), 0);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL));
  ExReleasePushLockEx(v17 + 656, 0LL);
  *(_BYTE *)(v15 + 40) &= ~0x10u;
  v33 = *(_QWORD *)(v15 + 16);
  if ( (*(_DWORD *)(v33 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v33, 0LL, 0LL);
    NtfsConditionallyFixupQuota(a1, *(__int64 **)(v15 + 16));
    if ( *(_DWORD *)(a1 + 28) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v34 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v19 + 320) != *(_QWORD *)(v34 + 320) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0xF24F6u);
    }
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 992502LL);
  }
  v35 = 0LL;
  v36 = (_QWORD **)(v34 + 64);
  do
  {
    if ( v35 )
    {
      v37 = *(_QWORD **)(v35 + 168);
    }
    else
    {
      v37 = *v36;
    }
    while ( v37 != v36 )
    {
      v35 = (__int64)(v37 - 21);
      v38 = v37[45];
      if ( !v38 || (*(_DWORD *)(v38 + 24) & 6) == 0 )
      {
        goto LABEL_29;
      }
      v37 = (_QWORD *)*v37;
    }
    v35 = 0LL;
LABEL_29:
    if ( v35 )
    {
      v39 = (_DWORD *)(v35 + 256);
      if ( (*(_DWORD *)(v34 + 176) & 0x10000000) == 0 || *v39 != 160 )
      {
        continue;
      }
    }
    break;
  }
  while ( (*(_DWORD *)(v34 + 176) & 0x10000000) != 0
       || *(_WORD *)(v35 + 264)
       || *v39 != 128 && (*v39 || (*(_DWORD *)(v35 + 200) & 0x10) == 0) );
  v148 = v35;
  v40 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v19, *(_QWORD *)(v15 + 16));
    v54 = IsPosixRenameAllowed;
    if ( IsPosixRenameAllowed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
        && IsPosixRenameAllowed != -1073741802
        && IsPosixRenameAllowed != -1073741807
        && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
        && IsPosixRenameAllowed != -1073741608 )
      {
        v69 = 992539;
LABEL_97:
        NtfsStatusTraceAndDebugInternal(0LL, v54, v69);
      }
      return v54;
    }
  }
  LOBYTE(v131) = a10;
  LOBYTE(v130) = v40;
  v129 = (__int64)P;
  LOBYTE(v128) = v144 & 1;
  v127 = v35;
  PostIrpRoutine = *(POPLOCK_FS_PREPOST_IRP *)(v15 + 16);
  v41 = v152;
  v42 = NtfsCheckFileForDelete(a1, Irp, v152, a8, (__int64)PostIrpRoutine, v35, v144 & 1, (__int64)P, v130, a10);
  if ( v42 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v74 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 'FFtN');
    P = PoolWithTag;
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      v76 = (_QWORD **)(*(_QWORD *)(v15 + 16) + 64LL);
      if ( v74 )
      {
        v77 = v74[21];
      }
      else
      {
        v77 = *v76;
      }
      while ( v77 != v76 )
      {
        v74 = (PVOID *)(v77 - 21);
        v78 = v77[45];
        if ( !v78 || (*(_DWORD *)(v78 + 24) & 6) == 0 )
        {
          goto LABEL_118;
        }
        v77 = (_QWORD *)*v77;
      }
      v74 = 0LL;
LABEL_118:
      if ( !v74 )
      {
        ExFreePoolWithTag(P, 0);
        if ( v42 >= 0 )
        {
          v41 = v152;
          goto LABEL_37;
        }
        if ( NtfsStatusDebugFlags
          && (unsigned int)v42 < 0xFFFFFFED
          && v42 != -1073741802
          && v42 != -1073741807
          && (unsigned int)(v42 + 2147483643) > 1
          && v42 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v42, 0xF2582u);
        }
        return (unsigned int)v42;
      }
      if ( *((_DWORD *)v74 + 64) == 128
        && *(_WORD *)v74 == 1797
        && (FsRtlCurrentBatchOplock(v74 + 11) || FsRtlCurrentOplockH(v74 + 11)) )
      {
        v101 = FsRtlCheckOplock(
                 v74 + 11,
                 Irp,
                 P,
                 (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsRenameOplockComplete,
                 (POPLOCK_FS_PREPOST_IRP)NtfsRenameOplockPrePostIrp);
        v54 = v101;
        if ( v101 )
        {
          break;
        }
      }
    }
    if ( NtfsStatusDebugFlags
      && (((v101 - 294) & 0xFFFFFFFA) != 0 || v101 == 295)
      && v101 < 0xFFFFFFED
      && v101 != -1073741608
      && v101 != -1073741802
      && v101 != -1073741807
      && v101 + 2147483643 > 1
      && v101 != 259 )
    {
      v69 = 992614;
      goto LABEL_97;
    }
    return v54;
  }
LABEL_37:
  LOBYTE(a6) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v41, *(_QWORD *)(v15 + 16), a11, a6, (__int64)&v150);
  v145.m128i_i64[0] = (__int64)Lcb;
  if ( v151 )
  {
    v44 = *(_QWORD *)(v151 + 232);
  }
  else
  {
    v44 = 0LL;
  }
  v45 = 7;
  if ( !(unsigned int)TxfCheckForLockConflict(a1, v44, *(volatile signed __int32 **)(v15 + 16), 0x10000, 7, 0, 0) )
  {
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0LL, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( (_DWORD)result )
    {
      return result;
    }
    if ( v151 )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v15 + 16), v41, v144 & 1);
    v48 = v151;
    if ( v151 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 320LL) + 80LL), 0);
      *(_BYTE *)(v15 + 46) = 1;
    }
    v49 = *(_QWORD *)(v17 + 160);
    if ( v49 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v49, 0);
      *(_BYTE *)(v15 + 40) |= 1u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 176LL) & 0x400) != 0 )
    {
      v92 = *(_QWORD *)(v17 + 152);
      if ( v92 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v92, 0);
        *(_BYTE *)(v15 + 40) |= 4u;
      }
    }
    if ( v48 )
    {
      v71 = *(_QWORD *)(v15 + 16);
      if ( *(_WORD *)(v71 + 188) == 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v71 + 328) + 144LL) )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v93 = *(_QWORD *)(v17 + 248);
            v94 = *(_WORD *)(v93 + 6);
            if ( v94 > 0x40u || (v94 & 1) != 0 )
            {
              v94 = 0;
            }
            v102 = v94 >> 1;
            v103 = *(unsigned __int16 *)(v17 + 7872) >> 1;
            LODWORD(v132) = *(unsigned __int16 *)(*(_QWORD *)(v71 + 328) + 144LL);
            v131 = *(_QWORD *)(v71 + 8);
            v130 = v71;
            v129 = v93 + 32;
            LODWORD(v128) = v102;
            v127 = *(_QWORD *)(v17 + 7880);
            LODWORD(PostIrpRoutine) = v103;
            McTemplateU0ppwwpid_EtwWriteTransfer(
              v102,
              &fileinfo_c9720,
              KeGetCurrentThread(),
              v17,
              PostIrpRoutine,
              v127,
              v128,
              v93 + 32,
              v71,
              v131,
              v132);
          }
          if ( !NtfsStatusDebugFlags )
          {
            return 3221225506LL;
          }
          v79 = 992773;
          goto LABEL_125;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v71, -2147483136, 0, 0LL, 0LL, 0LL);
        v71 = *(_QWORD *)(v15 + 16);
      }
      else if ( *((_DWORD *)Lcb + 8) )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v104 = *(_QWORD *)(v17 + 248);
          v105 = *(_WORD *)(v104 + 6);
          if ( v105 > 0x40u || (v105 & 1) != 0 )
          {
            v105 = 0;
          }
          v106 = Lcb[24];
          v107 = Lcb[6];
          v108 = *(unsigned __int8 *)(v106 + 64) >> 1;
          v109 = *(unsigned __int16 *)(v17 + 7872) >> 1;
          LODWORD(v135) = *((_DWORD *)Lcb + 8);
          v134 = v106 + 66;
          LODWORD(v133) = v108;
          v132 = Lcb;
          v131 = *(_QWORD *)(v107 + 8);
          v130 = v107;
          v129 = v104 + 32;
          LODWORD(v128) = v105 >> 1;
          v127 = *(_QWORD *)(v17 + 7880);
          LODWORD(PostIrpRoutine) = v109;
          McTemplateU0ppwwpipwd_EtwWriteTransfer(
            v108,
            v106 + 66,
            KeGetCurrentThread(),
            v17,
            PostIrpRoutine,
            v127,
            v128,
            v104 + 32,
            v107,
            v131,
            Lcb,
            v133,
            v106 + 66,
            v135);
        }
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225506LL;
        }
        v79 = 992813;
        goto LABEL_125;
      }
      v72 = *(_DWORD *)(a8 + 4);
      if ( (v72 & 1) == 0 || (v72 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(Lcb[3] + 184LL) + 16LL) & 0x400) != 0 )
      {
        v45 = 6;
      }
      TxfDeleteFile((_QWORD *)a1, v71, (__int64)Lcb, v45, (char *)(v15 + 46), 0LL, 0LL);
      v61 = v152;
LABEL_81:
      if ( !v151 )
      {
        v62 = NtfsCreateLcb(a1, v61, *(_QWORD *)(v15 + 16), a11, a6, (__int64)&v150);
        v63 = (__int64)v62;
        if ( v62 )
        {
          v64 = 0LL;
          v65 = v62[24];
          v66 = *(_BYTE *)(v65 + 65) & 3;
          if ( v66 == 2 || v66 == 1 )
          {
            v67 = (_QWORD *)(*(_QWORD *)(v15 + 16) + 48LL);
            for ( j = (_QWORD *)*v67; j != v67; j = (_QWORD *)*j )
            {
              if ( (*((_DWORD *)j - 13) & 2) == 0 )
              {
                LOBYTE(v65) = (v66 == 1) + 1;
                if ( *(_BYTE *)(j[17] + 65LL) == (_BYTE)v65 )
                {
                  v64 = (__int64)(j - 7);
                  break;
                }
              }
            }
          }
          NtfsRemovePrefix(v65, (__int64)v62);
          if ( (*(_DWORD *)(v63 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v63 + 48) + 96LL) + 4968LL, *(_DWORD *)(v63 + 184), v63);
            *(_DWORD *)(v63 + 184) = 0;
            ClearFlagInterlocked((unsigned int *)(v63 + 4), 32);
          }
          if ( (*(_DWORD *)(v63 + 4) & 2) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v63 + 4), 2u);
          }
          *(_DWORD *)(v63 + 180) = 0;
          *(_DWORD *)(v63 + 156) = 0;
          if ( v64 )
          {
            NtfsRemovePrefix(v55, v64);
            if ( (*(_DWORD *)(v64 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v64 + 48) + 96LL) + 4968LL, *(_DWORD *)(v64 + 184), v64);
              *(_DWORD *)(v64 + 184) = 0;
              ClearFlagInterlocked((unsigned int *)(v64 + 4), 32);
            }
            SetFlagInterlocked((unsigned int *)(v64 + 4), 2u);
            *(_DWORD *)(v64 + 180) = 0;
            *(_DWORD *)(v64 + 156) = 0;
          }
        }
        NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v15 + 16));
        --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
        --*(_WORD *)(*(_QWORD *)(v15 + 16) + 190LL);
      }
      return 0LL;
    }
    LOBYTE(P) = 1;
    v50 = *(_BYTE *)(Lcb[24] + 65LL) & 3;
    if ( v50 == 1 || v50 == 2 )
    {
      v146 = 0LL;
      v51 = (_QWORD **)(*(_QWORD *)(v15 + 16) + 48LL);
      for ( k = *v51; k != v51; k = (_QWORD *)*k )
      {
        if ( (*((_DWORD *)k - 13) & 2) == 0 )
        {
          v47 = k[17];
          if ( *(_BYTE *)(v47 + 65) == (v50 == 1) + 1 )
          {
            v146 = k - 7;
            break;
          }
        }
      }
    }
    v56 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v56 + 190) == 1 )
    {
      v57 = NtfsFcbHasMappingForDelete(v47, v56);
      if ( *((_DWORD *)Lcb + 47) || v146 && *((_DWORD *)v146 + 47) || v57 )
      {
        v73 = *((_DWORD *)Lcb + 1);
        if ( (v73 & 0x40) == 0 )
        {
          if ( a9 )
          {
            v140 = 0;
            v141 = 0;
            if ( (v73 & 1) == 0 && ((*(_BYTE *)(Lcb[24] + 65LL) & 3) == 0 || (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) == 0) )
            {
              if ( v57 )
              {
                v110 = NtfsCreatePosixDeleteHandleForMemoryMappedFile(a1, *(_QWORD *)(v15 + 16));
                LODWORD(a6) = v110;
                if ( v110 < 0 )
                {
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v110 < 0xFFFFFFED
                    && v110 != -1073741802
                    && v110 != -1073741807
                    && (unsigned int)(v110 + 2147483643) > 1
                    && v110 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v110, 0xF269Eu);
                  }
                  local_unwind_0((__int64)v149, (__int64)sub_1402D20E1);
                }
                NtfsForceDataSectionsClosed(v111, *(_QWORD *)(v15 + 16));
              }
              --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
              SetFlagInterlocked((unsigned int *)Lcb + 1, 1u);
              v140 = 1;
              if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 )
              {
                *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
                v141 = 1;
              }
            }
            goto LABEL_277;
          }
        }
      }
      v58 = *(_QWORD *)(v15 + 16);
      if ( !*(_DWORD *)(v58 + 20) )
      {
        for ( m = 0; m < 2; ++m )
        {
          v60 = *(_QWORD *)(a1 + 8LL * m + 48);
          if ( !v60 || v60 == v58 )
          {
            *(_QWORD *)(a1 + 8LL * m + 48) = v58;
            break;
          }
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(v17 + 656), 0);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL), 1u);
        ExReleasePushLockEx(v17 + 656, 0LL);
        *(_BYTE *)(v15 + 40) |= 0x80u;
        v127 = 0LL;
        PostIrpRoutine = 0LL;
        v61 = v152;
        NtfsDeleteFile(a1, *(_QWORD *)(v15 + 16), v152, &P, 0LL, 0LL);
        goto LABEL_81;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v112 = *(_QWORD *)(v17 + 248);
        v113 = *(_WORD *)(v112 + 6);
        if ( v113 > 0x40u || (v113 & 1) != 0 )
        {
          v113 = 0;
        }
        v114 = *(unsigned __int16 *)(v17 + 7872) >> 1;
        LODWORD(v132) = *(_DWORD *)(v58 + 20);
        v131 = *(_QWORD *)(v58 + 8);
        v130 = v58;
        v129 = v112 + 32;
        LODWORD(v128) = v113 >> 1;
        v127 = *(_QWORD *)(v17 + 7880);
        LODWORD(PostIrpRoutine) = v114;
        McTemplateU0ppwwpid_EtwWriteTransfer(
          (unsigned int)v128,
          &fileinfo_c9948,
          KeGetCurrentThread(),
          v17,
          PostIrpRoutine,
          v127,
          v128,
          v112 + 32,
          v58,
          v131,
          v132);
      }
      if ( NtfsStatusDebugFlags )
      {
        v79 = 993001;
LABEL_125:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v79);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    v84 = *((_DWORD *)Lcb + 47);
    if ( !v84 && (!v146 || !*((_DWORD *)v146 + 47)) || (v115 = *((_DWORD *)Lcb + 1), (v115 & 0x40) != 0) || !a9 )
    {
      if ( !v84 && (!v146 || !*((_DWORD *)v146 + 47)) )
      {
        v85 = 0;
        v86 = *(_QWORD *)(v15 + 16);
        while ( v85 < 2 )
        {
          v95 = *(_QWORD *)(a1 + 8LL * v85 + 48);
          if ( !v95 || (v86 = *(_QWORD *)(v15 + 16), v95 == v56) )
          {
            *(_QWORD *)(a1 + 8LL * v85 + 48) = v86;
            break;
          }
          ++v85;
        }
        v127 = 0LL;
        PostIrpRoutine = 0LL;
        v61 = v152;
        NtfsRemoveLink(a1, *(LARGE_INTEGER **)(v15 + 16), v152, a11, 0LL, 0LL);
        v87 = 0LL;
        if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 2 )
        {
          v87 = Lcb[24];
        }
        NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v15 + 16), -2147418112, 0, 0LL, 0LL, v87);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v15 + 16), 0x80000000);
        goto LABEL_81;
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        if ( v146 )
        {
          v117 = *((_DWORD *)v146 + 47);
        }
        else
        {
          v117 = 0;
        }
        v145.m128i_i16[4] = 0;
        v145.m128i_i64[0] = 0LL;
        if ( v146 )
        {
          v118 = v146[24];
          v145.m128i_i16[0] = *(unsigned __int8 *)(v118 + 64);
          v145.m128i_i64[1] = v118 + 66;
        }
        else
        {
          v145.m128i_i64[1] = 0LL;
        }
        v119 = *(_QWORD *)(v17 + 248);
        v120 = *(_WORD *)(v119 + 6);
        if ( v120 > 0x40u || (v120 & 1) != 0 )
        {
          v120 = 0;
        }
        v121 = Lcb[24];
        v122 = Lcb[6];
        v123 = *(unsigned __int8 *)(v121 + 64) >> 1;
        v124 = *(unsigned __int16 *)(v17 + 7872) >> 1;
        LODWORD(v139) = v117;
        v138 = _mm_srli_si128(v145, 8).m128i_u64[0];
        LODWORD(v137) = (unsigned __int16)_mm_cvtsi128_si32(v145) >> 1;
        v136 = v146;
        LODWORD(v135) = *((_DWORD *)Lcb + 47);
        v134 = v121 + 66;
        LODWORD(v133) = v123;
        v132 = Lcb;
        v131 = *(_QWORD *)(v122 + 8);
        v130 = v122;
        v129 = v119 + 32;
        LODWORD(v128) = v120 >> 1;
        v127 = *(_QWORD *)(v17 + 7880);
        LODWORD(PostIrpRoutine) = v124;
        McTemplateU0ppwwpipwdpwd_EtwWriteTransfer(
          (unsigned int)v128,
          (unsigned int)v137,
          KeGetCurrentThread(),
          v17,
          PostIrpRoutine,
          v127,
          v128,
          v119 + 32,
          v122,
          v131,
          Lcb,
          v133,
          v121 + 66,
          v135,
          v146,
          v137,
          v138,
          v139);
      }
      if ( NtfsStatusDebugFlags )
      {
        v79 = 993165;
        goto LABEL_125;
      }
      return 3221225506LL;
    }
    v142 = 0;
    v143 = 0;
    if ( (v115 & 1) == 0 )
    {
      if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) == 0 )
      {
        goto LABEL_291;
      }
      if ( (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) == 0 )
      {
        v56 = *(_QWORD *)(v15 + 16);
LABEL_291:
        --*(_WORD *)(v56 + 188);
        SetFlagInterlocked((unsigned int *)Lcb + 1, 1u);
        v142 = v116;
        if ( (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
          v143 = v116;
        }
      }
    }
LABEL_277:
    NtfsRenameToPrivateDir(a1, (__int64)Irp, *(LARGE_INTEGER **)(v15 + 16), v148, 0LL, (__int64)Lcb, v152, &P);
    *(_BYTE *)(v15 + 42) |= 0x20u;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0xF25A6u);
  }
  return 3222863873LL;
}
