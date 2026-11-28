/*
 * XREFs of NtfsSetEndOfFileInfo @ 0x14012A604
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsBuildZeroMdl @ 0x140032594 (NtfsBuildZeroMdl.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     NtfsTelemetryPageFileEndOfFileSize @ 0x1400519D0 (NtfsTelemetryPageFileEndOfFileSize.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfOverwriteAttribute @ 0x1400FC750 (TxfOverwriteAttribute.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsUpdateFileDupInfo @ 0x14012CAC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTagFileForStorageNotification @ 0x14022B034 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareToShrinkFileSize @ 0x14022B9F0 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 *     NtfsPostSpecial @ 0x140259264 (NtfsPostSpecial.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

__int64 __fastcall NtfsSetEndOfFileInfo(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  __int64 v7; // rdi
  __int64 v9; // r13
  char v10; // r12
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // r9d
  __int64 v20; // rax
  __int64 v21; // rcx
  PVOID v22; // r12
  _QWORD *PoolWithTag; // rsi
  __int64 v24; // rcx
  char v25; // r15
  __int64 v26; // rax
  _QWORD *v27; // r15
  __int64 v28; // rcx
  int v29; // r8d
  __int64 v30; // rax
  char v31; // r15
  int v32; // r9d
  __int64 v33; // rcx
  int v34; // r8d
  signed __int64 v35; // r9
  signed __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  signed __int64 v39; // r8
  signed __int64 v40; // rdx
  __int64 v41; // r9
  __int64 v42; // rsi
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  char v48; // r9
  __int64 v49; // rcx
  int v50; // eax
  char v51; // dl
  __int64 v52; // rcx
  __int64 v53; // r12
  unsigned int v54; // esi
  __int64 v55; // rdx
  __int64 v56; // rsi
  __int64 v57; // r12
  char v58; // r15
  __int64 v59; // r9
  int v60; // ecx
  signed __int64 v61; // r8
  signed __int64 v62; // rdx
  signed __int64 v63; // rdx
  signed __int64 v64; // r8
  __int64 v65; // rcx
  int v66; // edx
  signed __int64 v67; // r9
  signed __int64 v68; // r8
  signed __int64 v69; // rsi
  signed __int64 v70; // rcx
  ULONG v71; // esi
  PMDL v72; // rax
  PMDL v73; // r15
  PVOID MappedSystemVa; // rcx
  int v75; // r9d
  __int64 v76; // rsi
  unsigned int v77; // esi
  __int64 v78; // r15
  __int64 v79; // [rsp+0h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-1E0h]
  char v82[8]; // [rsp+30h] [rbp-1D8h]
  char v83; // [rsp+60h] [rbp-1A8h]
  char v84; // [rsp+61h] [rbp-1A7h]
  char v85; // [rsp+62h] [rbp-1A6h]
  char v86; // [rsp+63h] [rbp-1A5h]
  char v87; // [rsp+64h] [rbp-1A4h]
  char v88; // [rsp+65h] [rbp-1A3h]
  char v89; // [rsp+66h] [rbp-1A2h]
  PVOID Object; // [rsp+68h] [rbp-1A0h]
  int v91; // [rsp+70h] [rbp-198h]
  char v92; // [rsp+74h] [rbp-194h]
  char v93; // [rsp+75h] [rbp-193h]
  __int64 v94; // [rsp+78h] [rbp-190h]
  __int64 v95; // [rsp+80h] [rbp-188h]
  unsigned __int64 v96; // [rsp+88h] [rbp-180h] BYREF
  __int64 v97; // [rsp+90h] [rbp-178h]
  __int64 v98; // [rsp+98h] [rbp-170h]
  __int64 *v99; // [rsp+A0h] [rbp-168h]
  __int64 v100; // [rsp+A8h] [rbp-160h]
  __int64 v101; // [rsp+B0h] [rbp-158h]
  __int64 v102; // [rsp+B8h] [rbp-150h]
  __int64 v103; // [rsp+C0h] [rbp-148h]
  __int64 v104; // [rsp+C8h] [rbp-140h]
  __int64 v105; // [rsp+D0h] [rbp-138h]
  PMDL v106; // [rsp+D8h] [rbp-130h]
  __int64 v107; // [rsp+E0h] [rbp-128h]
  __int64 v108; // [rsp+E8h] [rbp-120h]
  __int64 v109; // [rsp+F0h] [rbp-118h]
  __int64 v110; // [rsp+F8h] [rbp-110h]
  __int64 v111; // [rsp+100h] [rbp-108h]
  __int64 v112; // [rsp+108h] [rbp-100h]
  __int64 v113; // [rsp+110h] [rbp-F8h]
  int v114; // [rsp+118h] [rbp-F0h]
  __int64 v115; // [rsp+120h] [rbp-E8h]
  __int64 v116; // [rsp+128h] [rbp-E0h]
  __int64 v117; // [rsp+130h] [rbp-D8h]
  __int64 v118; // [rsp+138h] [rbp-D0h]
  __int64 v119; // [rsp+140h] [rbp-C8h]
  __int64 v120; // [rsp+148h] [rbp-C0h]
  _QWORD v121[12]; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v122; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v123; // [rsp+1C0h] [rbp-48h]

  v99 = &v79;
  v7 = a3;
  v95 = a3;
  Object = a2;
  v113 = a1;
  v117 = a3;
  v112 = a4;
  v100 = a5;
  v9 = *(_QWORD *)(a4 + 184);
  v94 = v9;
  v10 = 1;
  v87 = 0;
  v84 = 0;
  v83 = 0;
  v104 = 0LL;
  v98 = 0LL;
  LOBYTE(a3) = 0;
  v91 = 0;
  v86 = 0;
  v103 = 0LL;
  v111 = 0LL;
  v85 = 0;
  v88 = 0;
  v97 = 0LL;
  v109 = 0LL;
  v11 = *(_QWORD *)(v7 + 184);
  v110 = *(_QWORD *)(v11 - 64);
  if ( v110 == -1 )
  {
    v110 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v11 - 64) = MEMORY[0xFFFFF78000000014];
  }
  v12 = *(_QWORD *)(v7 + 184);
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL, 0LL);
    LOBYTE(a3) = v91;
  }
  v13 = *(_QWORD *)(v7 + 24);
  v14 = *(_QWORD *)v13;
  v107 = v14;
  v15 = v14;
  v115 = v14;
  if ( v14 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF4145u);
    local_unwind_0((__int64)v99, (__int64)&loc_14012A77C);
    return 3221225485LL;
  }
  v17 = *(_QWORD *)(a4 + 32);
  v108 = v17;
  if ( (*(_DWORD *)(v9 + 4) & 4) != 0 )
  {
    if ( *(_DWORD *)(v12 + 8) >= 0x20u )
    {
      v104 = *(_QWORD *)(v13 + 8);
      v118 = v104;
      v98 = *(_QWORD *)(v13 + 16);
      v119 = v98;
      LODWORD(a3) = *(_DWORD *)(v13 + 24);
      v91 = a3;
      v114 = a3;
      v17 = v108;
    }
    if ( (a3 & 2) != 0 && v14 < v17 )
    {
      local_unwind_0((__int64)v99, (__int64)&loc_14012A810);
      return 0LL;
    }
  }
  if ( (*(_DWORD *)(a4 + 512) & 0x200040) != 0 )
  {
    local_unwind_0((__int64)v99, (__int64)&loc_14012A83E);
    return 0LL;
  }
  NtfsSnapshotScb(a1, a4);
  v18 = *(_QWORD *)(a4 + 24);
  v105 = v18;
  v111 = v18;
  v19 = 0;
  if ( *(_BYTE *)(*(_QWORD *)(v95 + 184) + 33LL) )
  {
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
      v122 = 0LL;
      v123 = 0LL;
      v20 = v15;
      v102 = v15;
      v15 = *(_QWORD *)(a4 + 32);
      v115 = v15;
      v21 = *(_QWORD *)(a4 + 40);
      if ( v21 < v15 )
      {
        if ( v20 > v21 )
          v20 = *(_QWORD *)(a4 + 40);
        v102 = v20;
      }
      *(_QWORD *)&v122 = v18;
      *((_QWORD *)&v122 + 1) = v15;
      v123 = v20;
      LOBYTE(Priority[0]) = 1;
      LOBYTE(v19) = 1;
      NtfsWriteFileSizes(a1, a4, (unsigned int)&v122, v19, 1, *(_QWORD *)Priority);
    }
    v22 = Object;
    if ( a6 )
    {
      NtfsUpdateScbFromFileObject((__int64)Object, a4, 1);
      if ( (*(_DWORD *)(v9 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v9);
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 452) && !*(_DWORD *)(a4 + 208) )
        NtfsUpdateFileDupInfo(a1, v9, v100);
    }
    ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
    PoolWithTag = 0LL;
    goto LABEL_247;
  }
  if ( v100 )
    *(_DWORD *)(a1 + 272) = *(_DWORD *)(v100 + 100);
  if ( v15 <= *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) )
  {
    if ( !*(_QWORD *)(a1 + 400) )
      goto LABEL_47;
    v24 = *(_QWORD *)(a4 + 32);
    if ( v15 == v24 || *(_DWORD *)(a4 + 256) != 128 )
      goto LABEL_47;
    v25 = 1;
    if ( v15 )
    {
      LODWORD(v96) = TxfSetAttrSize(a1, v15, v15 < v24);
      if ( (_DWORD)v96 )
      {
        local_unwind_0((__int64)v99, (__int64)&loc_14012AAAF);
        return (unsigned int)v96;
      }
    }
    else
    {
      TxfOverwriteAttribute(a1, a4, 0LL, 0);
    }
    if ( v15 == *(_QWORD *)(a4 + 32) )
    {
      v83 = 1;
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
    }
    else
    {
LABEL_47:
      v25 = v83;
    }
    v26 = *(_QWORD *)(a4 + 32);
    if ( v26 == v15 && !v25 )
    {
      v22 = Object;
LABEL_224:
      v76 = v94;
      NtfsUpdateFileTimestampsForModification(v22, v94, v100);
      NtfsUpdateScbFromFileObject((__int64)v22, a4, a6);
      if ( (*(_DWORD *)(v76 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation(a1, v76);
      if ( v87 || v83 )
        ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
      if ( (*(_DWORD *)(v76 + 4) & 4) != 0 )
      {
        v77 = NtfsTagFileForStorageNotification(a1, v95, a4, 1, v103);
        if ( (v77 & 0x80000000) != 0 )
        {
          if ( NtfsStatusDebugFlags
            && v77 < 0xFFFFFFED
            && v77 != -1073741802
            && v77 != -1073741807
            && v77 + 2147483643 > 1
            && v77 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v77, 0xF44E9u);
          }
          NtfsRaiseStatusInternal(a1, v77, 0LL, 0LL, 1000681LL);
        }
        v86 = 0;
        v76 = v94;
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v84 )
        NtfsSetBothCacheSizes(a1, v22, a4 + 24, a4);
      if ( a6 )
        NtfsUpdateFileDupInfo(a1, v76, v100);
      PoolWithTag = 0LL;
      if ( !*(_DWORD *)(a4 + 208) && *(_QWORD *)(a4 + 280) )
      {
        NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
        v85 = 0;
      }
LABEL_247:
      v78 = v97;
      if ( (*(_DWORD *)(v94 + 4) & 4) != 0 )
        NtfsTelemetryPageFileEndOfFileSize(
          *(_QWORD *)(a4 + 192),
          v110,
          MEMORY[0xFFFFF78000000014],
          v109,
          v97,
          v108,
          v107,
          *(_QWORD *)(a4 + 32),
          v104,
          v98,
          v91,
          (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
      if ( v88 )
      {
        if ( v78 > v15 )
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x4646744Eu);
        if ( PoolWithTag )
        {
          ObfReferenceObject(v22);
          *PoolWithTag = v22;
          PoolWithTag[1] = v78;
          NtfsPostSpecial(0, *(_QWORD *)(a4 + 192), (unsigned int)NtfsPagingFileExtendWorker, (_DWORD)PoolWithTag, 27);
        }
      }
      if ( v86 )
        NtfsTagFileForStorageNotification(a1, v95, a4, 1, v105);
      if ( v85 && (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
      {
        NtfsDeleteInternalAttributeStream(a1, a4, 0LL, 0LL);
        return 0LL;
      }
      return 0LL;
    }
    v87 = 1;
    v27 = Object;
    if ( v15 < v26 )
    {
      LODWORD(v96) = NtfsPrepareToShrinkFileSize(a1, Object, a4, v15);
      if ( (_DWORD)v96 )
      {
        local_unwind_0((__int64)v99, (__int64)&loc_14012AB21);
        return (unsigned int)v96;
      }
    }
    v28 = *(_QWORD *)(a4 + 32);
    *(_QWORD *)v82 = 0LL;
    if ( v15 <= v28 )
    {
      *(_QWORD *)Priority = v28 - v15;
      *(_QWORD *)BugCheckOnFailure = v15;
      v29 = 4;
    }
    else
    {
      *(_QWORD *)Priority = v15 - v28;
      *(_QWORD *)BugCheckOnFailure = v28;
      v29 = 2;
    }
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      a4,
      v29,
      0,
      *(__int64 *)BugCheckOnFailure,
      *(__int64 *)Priority,
      *(__int64 *)v82);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
    {
      v30 = v27[5];
      if ( v30 && *(_QWORD *)(v30 + 8) )
      {
        v31 = 1;
        v84 = 1;
      }
      else
      {
        v31 = 0;
        v84 = 0;
      }
      v89 = v31;
      if ( !v31 && (*(_DWORD *)(v9 + 4) & 4) == 0 && (*(_DWORD *)(v95 + 16) & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, (__int64)L"$&", 0LL);
        v31 = 1;
        v84 = 1;
        v89 = 1;
        v85 = 1;
      }
    }
    else
    {
      v31 = v84;
    }
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
LABEL_111:
      if ( !v10 )
      {
LABEL_223:
        v22 = Object;
        *((_DWORD *)Object + 20) |= 0x2000u;
        goto LABEL_224;
      }
      v41 = *(_QWORD *)(a4 + 24);
      if ( v15 <= v41 )
      {
        v53 = v94;
        if ( (*(_DWORD *)(v94 + 4) & 4) != 0 )
        {
          v54 = NtfsTagFileForStorageNotification(a1, v95, a4, 2, v105);
          if ( (v54 & 0x80000000) != 0 )
          {
            if ( NtfsStatusDebugFlags
              && v54 < 0xFFFFFFED
              && v54 != -1073741802
              && v54 != -1073741807
              && v54 + 2147483643 > 1
              && v54 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v54, 0xF439Cu);
            }
            NtfsRaiseStatusInternal(a1, v54, 0LL, 0LL, 1000348LL);
          }
          v86 = 1;
        }
        if ( *(__int16 *)(a4 + 460) < 0 && v15 < *(_QWORD *)(a4 + 32) )
        {
          v55 = *(_QWORD *)(a4 + 24);
          if ( v15 + *(unsigned int *)(a4 + 452) - 1LL < v55 )
            NtfsDeleteAllocation(a1, (v55 >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL)) - 1, 1, 1);
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0
          && v15 < *(_QWORD *)(a4 + 32)
          && (*(int *)(*(_QWORD *)(a4 + 192) + 484LL) & (v15 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL))) < *(_QWORD *)(a4 + 24) )
        {
          NtfsDeleteAllocation(a1, -1, 1, 1);
        }
        SetFlagInterlocked((unsigned int *)(a4 + 200), 1u);
        v50 = *(_DWORD *)(v53 + 4);
        v51 = v48 + 3;
        if ( ((unsigned __int8)v50 & (unsigned __int8)(v48 + 3)) == 0 )
        {
LABEL_156:
          v56 = *(_QWORD *)(a4 + 40);
          v102 = v56;
          v57 = *(_QWORD *)(a4 + 464);
          v58 = 0;
          if ( v15 < v56 )
            v58 = v48;
          if ( ((unsigned __int8)v50 & (unsigned __int8)v51) == 0 )
          {
LABEL_168:
            if ( v15 >= v56 )
            {
LABEL_178:
              if ( *(_BYTE *)(a4 + 460) && v15 < *(_QWORD *)(a4 + 464) )
                *(_QWORD *)(a4 + 464) = v15;
              if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v15 )
                goto LABEL_195;
              v65 = *(_QWORD *)(a4 + 464);
              if ( v15 < v65 )
                v65 = v15;
              if ( v65 <= *(_QWORD *)(a4 + 40) )
                goto LABEL_195;
              v66 = *(_DWORD *)(a4 + 200);
              if ( (v66 & 0x20000) != 0 )
              {
                v67 = *(_QWORD *)(a4 + 464);
                if ( v67 < v65 )
                {
LABEL_193:
                  *(_QWORD *)(a4 + 464) = v65;
                  goto LABEL_194;
                }
                if ( *(_QWORD *)(a4 + 40) > v65 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v65 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v68 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v68 < v67 )
                      *(_QWORD *)(a4 + 464) = v68;
                    goto LABEL_194;
                  }
                  goto LABEL_193;
                }
              }
LABEL_194:
              *(_QWORD *)(a4 + 40) = v65;
LABEL_195:
              *(_QWORD *)(a4 + 32) = v15;
              if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v84 && v58 && v57 > v15 )
              {
                v96 = 0LL;
                v69 = *(int *)(*(_QWORD *)(a4 + 192) + 484LL) & (v15 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL));
                v70 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v57 < v69 )
                  v69 = v57;
                v106 = 0LL;
                if ( v70 < v69 )
                {
                  *(_QWORD *)(a4 + 464) = v69;
                  v96 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  v71 = v69 - v70;
                  v72 = NtfsBuildZeroMdl(v70, v71);
                  v73 = v72;
                  v106 = v72;
                  if ( !v72 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF446Au);
                    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 1000554LL);
                  }
                  if ( v72->ByteCount < v71 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4476u);
                    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 1000566LL);
                  }
                  if ( (v72->MdlFlags & 5) != 0 )
                    MappedSystemVa = v72->MappedSystemVa;
                  else
                    MappedSystemVa = MmMapLockedPagesSpecifyCache(v72, 0, MmCached, 0LL, 0, 0x40000010u);
                  if ( !MappedSystemVa )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF447Du);
                    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 1000573LL);
                  }
                  if ( !(unsigned __int8)CcCopyWriteEx(Object, &v96, v71, 1LL, MappedSystemVa, *(_QWORD *)(v95 + 152)) )
                    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1000585LL);
                  if ( (v73->MdlFlags & 5) == 1 )
                    MmUnmapLockedPages(v73->MappedSystemVa, v73);
                  IoFreeMdl(v73);
                }
              }
              v75 = *(_DWORD *)(v94 + 4) >> 2;
              LOBYTE(v75) = (*(_DWORD *)(v94 + 4) & 4) != 0;
              LOBYTE(Priority[0]) = 1;
              NtfsWriteFileSizes(a1, a4, 0, v75, 1, *(_QWORD *)Priority);
              goto LABEL_223;
            }
            v102 = v15;
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
            {
              v63 = *(_QWORD *)(a4 + 464);
              if ( v63 < v15 )
              {
LABEL_176:
                *(_QWORD *)(a4 + 464) = v15;
                goto LABEL_177;
              }
              if ( *(_QWORD *)(a4 + 40) > v15 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v64 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v64 < v63 )
                    *(_QWORD *)(a4 + 464) = v64;
                  goto LABEL_177;
                }
                goto LABEL_176;
              }
            }
LABEL_177:
            *(_QWORD *)(a4 + 40) = v15;
            goto LABEL_178;
          }
          v59 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 192) + 488LL);
          v56 = v15;
          v102 = v15;
          v60 = *(_DWORD *)(a4 + 200);
          if ( (v60 & 0x20000) != 0 )
          {
            v61 = *(_QWORD *)(a4 + 464);
            if ( v61 < v15 )
            {
LABEL_166:
              *(_QWORD *)(a4 + 464) = v15;
              goto LABEL_167;
            }
            if ( *(_QWORD *)(a4 + 40) > v15 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v62 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v62 < v61 )
                  *(_QWORD *)(a4 + 464) = v62;
                goto LABEL_167;
              }
              goto LABEL_166;
            }
          }
LABEL_167:
          *(_QWORD *)(a4 + 40) = v15;
          NtfsPreloadAllocationInternal(a1, a4, 0, 0, v59, 0LL);
          NtfsPrepareForCriticalIo(a1, v95, a4, 0, *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL), 3);
          goto LABEL_168;
        }
        v52 = *(_QWORD *)(a4 + 24);
LABEL_155:
        v103 = v52;
        goto LABEL_156;
      }
      if ( *(__int16 *)(a4 + 460) < 0 )
      {
        NtfsAddSparseAllocation(a1, v15 - v41);
        v44 = v94;
      }
      else
      {
        v42 = v15;
        v116 = v15;
        if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
        {
          v43 = *(_DWORD *)(a4 + 452);
          if ( v43 )
          {
            v42 = -v43 & (unsigned __int64)(v15 + v43 - 1);
            v116 = v42;
          }
        }
        NtfsAddAllocation(
          a1,
          (v42 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) - v41) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
          0,
          0LL);
        v44 = v94;
        v45 = 4LL;
        if ( (*(_DWORD *)(v94 + 4) & 4) != 0 && (v91 & 1) != 0 )
        {
          v46 = v98;
          if ( v42 < v98 )
          {
            v47 = v15 - v104;
            v109 = v15 - v104;
            v120 = v15 - v104;
            if ( v15 - v104 < 0x40000000 )
            {
              if ( v47 < 0x20000000 )
              {
                v101 = v15 - v104;
LABEL_126:
                v97 = v47;
                v48 = 1;
                if ( v47 )
                {
                  v49 = v15 + v47;
                  v101 = v15 + v47;
                  if ( v15 + v47 > v46 )
                    v49 = v46;
                  v97 = v49;
                  v101 = v49;
                  v88 = 1;
                  v93 = 1;
                }
                goto LABEL_132;
              }
              v47 *= 3LL;
            }
            else
            {
              v45 = 2LL;
            }
            v47 /= v45;
            v101 = v47;
            v46 = v98;
            goto LABEL_126;
          }
        }
      }
      v48 = 1;
LABEL_132:
      v50 = *(_DWORD *)(v44 + 4);
      v51 = 4;
      if ( (v50 & 4) == 0 )
        goto LABEL_156;
      v52 = *(_QWORD *)(a4 + 24) - v105;
      goto LABEL_155;
    }
    memset(v121, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a4 + 184),
                             (PCUNICODE_STRING)(a4 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v121)
      && (*(_DWORD *)(a4 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1000120, v32, *(_QWORD *)(a4 + 184) + 8LL, *(_QWORD *)(a4 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000F42B8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF42B8u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        1000120LL);
    }
    if ( (__int64)(((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *(unsigned int *)(v121[1] + 24LL) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 192) + 360LL) )
    {
      NtfsConvertToNonresident(a1, v9, v121);
LABEL_110:
      NtfsCleanupAttributeContext(v33, v121);
      goto LABEL_111;
    }
    if ( (unsigned int)v15 <= *(_DWORD *)(a4 + 32) )
      v34 = v15;
    else
      v34 = *(_DWORD *)(a4 + 40);
    v10 = 0;
    BugCheckOnFailure[0] = v15 - v34;
    NtfsChangeAttributeValue(a1, v9, v34, 0, *(SIZE_T *)BugCheckOnFailure, 1, 0, v31 == 0, 0, v121);
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v15 )
      goto LABEL_95;
    v33 = *(_QWORD *)(a4 + 464);
    if ( v15 < v33 )
      v33 = v15;
    if ( v33 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_95:
      *(_QWORD *)(a4 + 32) = v15;
      v37 = *(_DWORD *)(a4 + 200);
      if ( (v37 & 8) == 0 )
      {
LABEL_109:
        v92 = 0;
        goto LABEL_110;
      }
      v38 = ((_DWORD)v15 + 7) & 0xFFFFFFF8;
      if ( (v37 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v38 && *(_QWORD *)(a4 + 464) > v38 )
        *(_QWORD *)(a4 + 464) = v38;
      *(_QWORD *)(a4 + 24) = v38;
      v33 = *(unsigned int *)(a4 + 200);
      if ( (v33 & 0x20000) != 0 )
      {
        v39 = *(_QWORD *)(a4 + 464);
        if ( v39 < v15 )
        {
LABEL_107:
          *(_QWORD *)(a4 + 464) = v15;
          goto LABEL_108;
        }
        if ( *(_QWORD *)(a4 + 40) > v15 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v15 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v40 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v40 < v39 )
              *(_QWORD *)(a4 + 464) = v40;
            goto LABEL_108;
          }
          goto LABEL_107;
        }
      }
LABEL_108:
      *(_QWORD *)(a4 + 40) = v15;
      *(_QWORD *)(a4 + 472) = *(_QWORD *)(a4 + 24);
      goto LABEL_109;
    }
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
    {
      v35 = *(_QWORD *)(a4 + 464);
      if ( v35 >= v33 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v33 )
          goto LABEL_92;
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( v33 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v36 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v35 )
              *(_QWORD *)(a4 + 464) = v36;
          }
          goto LABEL_92;
        }
      }
      *(_QWORD *)(a4 + 464) = v33;
    }
LABEL_92:
    *(_QWORD *)(a4 + 40) = v33;
    goto LABEL_95;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF41FEu);
  local_unwind_0((__int64)v99, (__int64)&loc_14012A9EB);
  return 3221225485LL;
}
