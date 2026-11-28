/*
 * XREFs of NtfsSetLinkInfo @ 0x1C00EBCF0
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     TxfLinksVisibleToTransaction @ 0x1C0004920 (TxfLinksVisibleToTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AE5EC (TxfGetCurrentFileInfo.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     TxfAccessCheck @ 0x1C00C99C0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTelemetryHardLink @ 0x1C00E9754 (NtfsTelemetryHardLink.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EDD04 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsLookupEntry @ 0x1C00EDEA4 (NtfsLookupEntry.c)
 *     TxfCheckTargetForRename @ 0x1C00EDFEC (TxfCheckTargetForRename.c)
 *     NtfsFindTargetElements @ 0x1C00EE17C (NtfsFindTargetElements.c)
 *     NtfsIsFileNameValid @ 0x1C00EE274 (NtfsIsFileNameValid.c)
 *     NtfsRenameCleanup @ 0x1C00EE348 (NtfsRenameCleanup.c)
 *     NtfsUpdateFcb @ 0x1C00EE3D8 (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsCheckLinkForNewLink @ 0x1C0173468 (NtfsCheckLinkForNewLink.c)
 *     NtfsReplaceLinkInDir @ 0x1C0174108 (NtfsReplaceLinkInDir.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C0192430 (NtfsDereferenceQuotaControlBlock.c)
 *     TxfAddHardLink @ 0x1C01A9A78 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01A9EDC (TxfAddLinkForRename.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C01B44B0 (TxfRemoveLink.c)
 *     TxfSetupTransactionForAuditing @ 0x1C01B5FE0 (TxfSetupTransactionForAuditing.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01BE8D4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  int v14; // eax
  unsigned __int32 v15; // edi
  int v16; // r8d
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rbx
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v22; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned __int16 v26; // r12
  __int64 v27; // r15
  __int64 *v28; // rbx
  __int64 v29; // rcx
  int v30; // r8d
  int v31; // r8d
  int CurrentFileInfo; // eax
  char v33; // al
  __int64 *v34; // rbx
  __int64 v35; // r13
  unsigned int v36; // eax
  char *v37; // rbx
  __int64 v38; // rdx
  char *v39; // rcx
  unsigned __int16 v40; // ax
  NTSTATUS v41; // eax
  size_t v42; // r12
  unsigned int v43; // ecx
  __int16 v44; // r13
  char *v45; // rbx
  __int64 v46; // rcx
  char *v47; // r9
  __int64 v48; // r13
  int v49; // ecx
  __int64 *v50; // rbx
  char v51; // al
  int v52; // r12d
  int v53; // edx
  unsigned __int16 v54; // r12
  _IRP *v55; // rbx
  __int64 v56; // rbx
  __int64 v57; // rdx
  const void **v58; // r13
  unsigned int v59; // ebx
  int v60; // r8d
  __int64 v61; // rbx
  unsigned __int16 *v62; // r13
  unsigned int v63; // ebx
  __int64 v64; // rbx
  int v65; // ecx
  char *v66; // r9
  __int64 v67; // rcx
  __int64 v68; // rbx
  __int64 v69; // rax
  __int64 v70; // rdx
  struct _FAST_MUTEX *v71; // rbx
  PIRP v72; // [rsp+30h] [rbp-268h]
  NTSTATUS Status; // [rsp+80h] [rbp-218h]
  char v74; // [rsp+84h] [rbp-214h] BYREF
  char v75; // [rsp+85h] [rbp-213h]
  char v76; // [rsp+86h] [rbp-212h]
  char v77; // [rsp+87h] [rbp-211h] BYREF
  char v78; // [rsp+88h] [rbp-210h]
  __int64 v79[6]; // [rsp+90h] [rbp-208h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-1D8h]
  __int64 v81; // [rsp+C8h] [rbp-1D0h] BYREF
  unsigned __int16 v82; // [rsp+D0h] [rbp-1C8h] BYREF
  void *Buf1; // [rsp+D8h] [rbp-1C0h]
  PVOID v84; // [rsp+E0h] [rbp-1B8h] BYREF
  __int64 v85[2]; // [rsp+E8h] [rbp-1B0h] BYREF
  PIRP Irp; // [rsp+F8h] [rbp-1A0h]
  char *v87; // [rsp+100h] [rbp-198h]
  int v88; // [rsp+108h] [rbp-190h]
  _UNICODE_STRING LinkName; // [rsp+110h] [rbp-188h] BYREF
  _WORD v90[4]; // [rsp+120h] [rbp-178h] BYREF
  PVOID v91; // [rsp+128h] [rbp-170h]
  int v92[2]; // [rsp+130h] [rbp-168h]
  __int64 v93; // [rsp+138h] [rbp-160h]
  __int64 v94; // [rsp+140h] [rbp-158h]
  _UNICODE_STRING FileName; // [rsp+148h] [rbp-150h] BYREF
  __int64 *v96; // [rsp+158h] [rbp-140h]
  unsigned int v97; // [rsp+160h] [rbp-138h]
  unsigned int v98; // [rsp+164h] [rbp-134h]
  __int64 v99; // [rsp+168h] [rbp-130h]
  _WORD v100[4]; // [rsp+170h] [rbp-128h] BYREF
  char *v101; // [rsp+178h] [rbp-120h]
  PVOID v102; // [rsp+180h] [rbp-118h]
  __int64 v103; // [rsp+188h] [rbp-110h] BYREF
  __int64 v104; // [rsp+190h] [rbp-108h]
  int v105[2]; // [rsp+198h] [rbp-100h] BYREF
  __int128 v106; // [rsp+1A0h] [rbp-F8h] BYREF
  __int64 v107; // [rsp+1B0h] [rbp-E8h]
  __int64 v108; // [rsp+1B8h] [rbp-E0h]
  char v109[8]; // [rsp+1C0h] [rbp-D8h] BYREF
  __int64 v110; // [rsp+1C8h] [rbp-D0h] BYREF
  NTSTATUS v111; // [rsp+1D0h] [rbp-C8h] BYREF
  __int64 v112; // [rsp+1D8h] [rbp-C0h]
  int v113; // [rsp+1E0h] [rbp-B8h] BYREF
  char *v114; // [rsp+1E8h] [rbp-B0h]
  int v115; // [rsp+1F0h] [rbp-A8h]
  PVOID v116; // [rsp+1F8h] [rbp-A0h]
  char v117; // [rsp+200h] [rbp-98h] BYREF
  char v118; // [rsp+218h] [rbp-80h] BYREF

  v99 = a4;
  v80 = a3;
  Irp = a2;
  v112 = a1;
  v108 = a3;
  v104 = a5;
  v93 = *((_QWORD *)a2 + 23);
  v7 = *(_QWORD *)(a5 + 72);
  v107 = v7;
  v102 = 0LL;
  v84 = 0LL;
  LOWORD(v81) = 0;
  v8 = *(_QWORD *)(v93 + 24);
  memset(v85, 0, sizeof(v85));
  v76 = 10;
  v9 = *(_QWORD *)(a1 + 360);
  *(_QWORD *)v92 = v9;
  if ( v9 )
    v10 = *(_QWORD *)(v9 + 232);
  else
    v10 = 0LL;
  v75 = 0;
  v94 = 0LL;
  memset(v79, 0, sizeof(v79));
  v79[0] = a1;
  v11 = *(_QWORD *)(a4 + 168);
  v79[1] = v11;
  v91 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v12 = 992100;
LABEL_7:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v12);
    return 3221225485LL;
  }
  v14 = *(_DWORD *)(v11 + 160);
  if ( (v14 & 0x10000000) == 0 && *(_BYTE *)(a5 + 88) == 2 )
  {
    if ( v14 < 0 )
    {
      v15 = -1073741790;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v15;
      v16 = 992122;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v16);
      return v15;
    }
    if ( v7 )
    {
      v79[3] = *(_QWORD *)(v7 + 24);
      if ( (*(_DWORD *)(v7 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v7 + 40) + 4LL) & 0x20) != 0 )
      {
        v15 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v15;
        v16 = 992196;
        goto LABEL_14;
      }
      v20 = 0LL;
    }
    else
    {
      v17 = *(_QWORD *)(v11 + 296);
      if ( v17 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
        v11 = v79[1];
      }
      if ( !v10 )
        v10 = 1LL;
      v18 = TxfLinksVisibleToTransaction(a1, v11, v10, 0LL, 0);
      v11 = v79[1];
      v19 = *(_QWORD *)(v79[1] + 296);
      if ( v19 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 136));
        v11 = v79[1];
      }
      if ( !v18 )
      {
        v15 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v15;
        v16 = 992172;
        goto LABEL_14;
      }
      v20 = 0LL;
      if ( !v8 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v12 = 992183;
        goto LABEL_7;
      }
    }
    if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v12 = 992210;
      goto LABEL_7;
    }
    if ( !byte_1C007133D && NtfsEffectiveMode((__int64)Irp) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
        *(_QWORD *)(a1 + 168) = PoolWithTag;
        *(_DWORD *)(a1 + 8) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v22 = *(_QWORD *)(a1 + 360);
      if ( v22 )
        v20 = *(_QWORD *)(v22 + 232);
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v20,
                               *(_QWORD *)(a4 + 168),
                               *(_QWORD *)(a1 + 168),
                               0,
                               0,
                               256,
                               0,
                               0LL,
                               (__int64)FileObjectGenericMapping,
                               1,
                               (__int64)v109,
                               0LL,
                               &v111,
                               0LL) )
      {
        v15 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return v15;
        v16 = 992259;
        goto LABEL_14;
      }
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
    if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
      BYTE1(v79[5]) |= 1u;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a5 + 100);
    v24 = *(_QWORD *)(a4 + 168);
    v25 = *(_QWORD *)(v24 + 264);
    if ( v25 && *(_DWORD *)(v25 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v24, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    NtfsFindTargetElements(a1, v8, v79[3], (unsigned int)v105, (__int64)&v110, (__int64)v100, (__int64)&v82);
    v26 = v82;
    if ( v82 > 0x1FEu || !(unsigned __int8)NtfsIsFileNameValid(&v82, 0LL) )
    {
      v15 = -1073741773;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_187;
      v31 = 992330;
      goto LABEL_186;
    }
    v27 = *(_QWORD *)v105;
    v28 = (__int64 *)(*(_QWORD *)v105 + 168LL);
    v96 = (__int64 *)(*(_QWORD *)v105 + 168LL);
    v29 = *(_QWORD *)(*(_QWORD *)v105 + 168LL);
    if ( (*(_DWORD *)(v29 + 4) & 0x100) != 0 && *(_QWORD *)v105 != *(_QWORD *)(v80 + 32) )
    {
      v15 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v30 = 992341;
LABEL_60:
        NtfsStatusTraceAndDebugInternal(0LL, v15, v30);
        goto LABEL_187;
      }
      goto LABEL_187;
    }
    if ( *(int *)(v29 + 160) < 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v29 + 280) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &v82, 0LL) < 0 )
      {
        v15 = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_187;
        v30 = 992354;
        goto LABEL_60;
      }
      v27 = *(_QWORD *)v105;
      v26 = v82;
    }
    NtfsAcquireExclusiveScbEx(a1, v27);
    if ( *(_QWORD *)v92 )
    {
      if ( v27 == v79[3] )
        goto LABEL_72;
      TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, 0);
    }
    if ( v27 != v79[3] )
    {
      BYTE2(v79[5]) |= 0x10u;
      if ( (*(_DWORD *)(*v28 + 160) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v28, 0, 0, 0LL);
        if ( (CurrentFileInfo & 0x10000000) == 0 && CurrentFileInfo != -2147483624 )
        {
          v15 = -1073741183;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_187;
          v30 = 992446;
          goto LABEL_60;
        }
      }
      goto LABEL_84;
    }
LABEL_72:
    if ( v26 == *(_WORD *)(v7 + 104) && !memcmp(Buf1, *(const void **)(v7 + 112), v26) )
    {
      if ( *(_BYTE *)(v93 + 32) )
      {
        v15 = 0;
        goto LABEL_187;
      }
      v15 = -1073741771;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_187:
        NtfsRenameCleanup(v79);
        if ( v91 )
          ExFreePoolWithTag(v91, 0);
        if ( v102 )
          ExFreePoolWithTag(v102, 0);
        if ( v84 )
          ExFreePoolWithTag(v84, 0);
        if ( SLOBYTE(v79[5]) < 0 )
        {
          v71 = (struct _FAST_MUTEX *)v80;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v80 + 616));
          --*(_DWORD *)(v79[2] + 28);
          KeReleaseGuardedMutex(v71 + 11);
        }
        if ( (int *)v94 == &v113 && v116 != &v118 )
          ExFreePoolWithTag(v116, 0);
        if ( v15 != 259 && (v79[5] & 0x10) != 0 )
          NtfsTeardownStructures(a1, v79[2], 0LL, 0, 0LL);
        return v15;
      }
      v31 = 992415;
LABEL_186:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v31);
      goto LABEL_187;
    }
LABEL_84:
    if ( !*(_WORD *)(v27 + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *v96, v27, 0, 0LL, 0LL, (_OWORD *)(v27 + 632));
    if ( *(_WORD *)(v79[1] + 174) >= 0x400u )
    {
      v15 = -1073741211;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_187;
      v30 = 992468;
      goto LABEL_60;
    }
    v33 = NtfsLookupEntry(a1, v27, (__int64)&v84, (__int64)&v81, 0LL, (__int64)&v103, (__int64)&v79[4], 0LL);
    LOBYTE(v79[5]) ^= (LOBYTE(v79[5]) ^ (32 * v33)) & 0x20;
    v15 = TxfCheckTargetForRename(a1, &v82, v27);
    if ( v15 )
      goto LABEL_187;
    if ( (v79[5] & 0x20) != 0 )
    {
      v34 = (__int64 *)v103;
      v35 = v103 + 16;
      if ( !*(_BYTE *)(v93 + 32) )
      {
        v15 = -1073741771;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_187;
        v30 = 992529;
        goto LABEL_60;
      }
      if ( (unsigned __int8)NtfsCheckLinkForNewLink(
                              v79[1],
                              (int)v103 + 16,
                              *(_QWORD *)v103,
                              (unsigned int)&v82,
                              (__int64)&v79[5]) )
      {
        v15 = 0;
        goto LABEL_187;
      }
      v76 = *(_BYTE *)(v35 + 65);
      if ( (v79[5] & 0x100) != 0 )
      {
        v36 = v26 + *(unsigned __int16 *)(v79[3] + 632) + 2;
        v97 = v36;
        if ( v36 > 0xFFFE )
        {
          v15 = -1073741562;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_187;
          v30 = 992600;
          goto LABEL_60;
        }
        v90[0] = v36;
        v90[1] = v36;
        v93 = (unsigned __int16)v36;
        v37 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v36, 0x4646744Eu);
        v91 = v37;
        memmove(v37, *(const void **)(v79[3] + 640), *(unsigned __int16 *)(v79[3] + 632));
        v38 = *(unsigned __int16 *)(v79[3] + 632);
        v39 = &v37[v38];
        v87 = &v37[v38];
        if ( (_WORD)v38 == 2 )
        {
          v90[0] = v93 - 2;
        }
        else
        {
          *(_WORD *)v39 = 92;
          v39 += 2;
          v87 = v39;
        }
        v85[1] = (__int64)v39;
        v34 = (__int64 *)v103;
        v40 = v82;
      }
      else
      {
        v39 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v26, 0x4646744Eu);
        v85[1] = (__int64)v39;
        v91 = v39;
        v40 = v82;
        WORD1(v85[0]) = v82;
        v90[0] = v82;
      }
      WORD1(v85[0]) = v40;
      LOWORD(v85[0]) = v40;
      memmove(v39, (const void *)(v35 + 66), v26);
      if ( (v79[5] & 0x200) != 0 )
      {
        if ( *(_QWORD *)v92 )
        {
          v77 = 1;
          v75 = 1;
          NtfsCreateLcb(a1, v27, v79[1], (const void **)v85, *(_BYTE *)(v35 + 65), (__int64)&v77);
          v41 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          v15 = v41;
          Status = v41;
          if ( v41 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v41, 992713);
            ExRaiseStatus(Status);
          }
          v94 = (__int64)&v113;
          v114 = &v117;
          v116 = &v118;
          v113 = 1572864;
          v115 = 3407872;
          v78 = *(_BYTE *)(*(_QWORD *)(v107 + 208) + 65LL);
          TxfRemoveLink(a1, 0LL);
        }
        else
        {
          NtfsRemoveLink(a1, 0LL, 0LL);
          ++WORD2(v79[5]);
        }
        *(_DWORD *)(v79[1] + 4) &= ~0x4000u;
        v79[2] = v79[1];
      }
      else
      {
        v15 = NtfsRemoveSupersededTarget(
                a1,
                *(__int64 *)v92,
                v27,
                v34,
                v35,
                v79[1],
                Irp,
                v104,
                (const void **)v85,
                (__int64)v79);
        if ( v15 )
          goto LABEL_187;
      }
    }
    if ( v110 && (*(_DWORD *)(v110 + 4) & 8) != 0 || (v79[5] & 0x100) != 0 && !v101 )
    {
      v42 = v82;
      v43 = *(unsigned __int16 *)(v27 + 632) + v82 + 2;
      v97 = v43;
      if ( v43 > 0xFFFE )
      {
        v15 = -1073741562;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_187;
        v31 = 992772;
        goto LABEL_186;
      }
      v100[0] = v43;
      v100[1] = v43;
      v44 = v43;
      v45 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v43, 0x4646744Eu);
      v101 = v45;
      v102 = v45;
      memmove(v45, *(const void **)(v27 + 640), *(unsigned __int16 *)(v27 + 632));
      v46 = *(unsigned __int16 *)(v27 + 632);
      v47 = &v45[v46];
      v87 = &v45[v46];
      if ( (_WORD)v46 == 2 )
      {
        v100[0] = v44 - 2;
      }
      else
      {
        *(_WORD *)v47 = 92;
        v47 += 2;
        v87 = v47;
      }
      memmove(v47, Buf1, v42);
    }
    if ( v79[4] )
    {
      CcUnpinData((PVOID)v79[4]);
      v79[4] = 0LL;
    }
    v48 = v104;
    NtfsCheckIndexForAddOrDelete(a1, (_DWORD)Irp, *v96, 2, v104);
    *(_DWORD *)(v48 + 4) |= 0x600000u;
    NtfsAddLink(a1, 0, 0, v27, v79[1], (__int64)v84, 0LL, &v74, 0LL, 0LL, 0LL, 0LL);
    if ( *(_QWORD *)v92 )
    {
      v49 = *(_BYTE *)(v48 + 4) & 1;
      if ( v75 )
        TxfAddLinkForRename(a1, v78, v74, v94, 0LL, 0LL, v49, v79[1]);
      else
        TxfAddHardLink(a1, 0LL, 0LL, v49, v79[1]);
    }
    --WORD2(v79[5]);
    v50 = v96;
    NtfsUpdateFcb(*v96, 2684354576LL);
    if ( (v79[5] & 0x200) != 0 )
      NtfsReplaceLinkInDir(a1, v27, v79[1], (unsigned int)&v82, v74, (__int64)v85, v76);
    v51 = NtfsTelemetryGuard(0x200u);
    v52 = v80;
    if ( v51 )
      NtfsTelemetryHardLink(v80, &v82);
    if ( (v79[5] & 0x100) == 0 )
      goto LABEL_147;
    v53 = 0;
    v88 = 0;
    if ( (v79[5] & 0x400) != 0 )
    {
      if ( (v79[5] & 0x200) != 0 )
        goto LABEL_145;
      v53 = 508;
      LODWORD(v81) = 3;
    }
    else
    {
      if ( (v79[5] & 0x20) != 0 )
        NtfsReportDirNotify(
          a1,
          v27,
          v52,
          (unsigned int)v90,
          v90[0] - LOWORD(v85[0]),
          0LL,
          ((*(_DWORD *)(v79[2] + 160) & 0x10000000) != 0) + 1,
          2,
          *v50);
      v53 = 1;
      LODWORD(v81) = 1;
    }
    v88 = v53;
LABEL_145:
    if ( v53 )
    {
      v54 = v82;
      NtfsReportDirNotify(a1, v27, v80, (unsigned int)v100, v100[0] - v82, 0LL, v53, v81, *v50);
      goto LABEL_148;
    }
LABEL_147:
    v54 = v82;
LABEL_148:
    if ( (*(_DWORD *)(v80 + 4) & 0x80000) != 0 )
    {
      v55 = (_IRP *)v84;
      if ( (*((_BYTE *)v84 + 65) & 3) == 2 )
        v55 = 0LL;
      v72 = v55;
      v56 = v99;
      NtfsPostUsnChangeWithOverrideOption(a1, v99, -2147418112, 0, 0LL, 0LL, (__int64)v72);
      if ( *(_QWORD *)(a1 + 200) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v56 + 168) + 4LL) &= ~0x4000u;
      }
    }
    else
    {
      v56 = v99;
    }
    FsRtlCheckOplockEx((POPLOCK)(v27 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
    *(_WORD *)(v79[1] + 174) -= WORD2(v79[5]);
    *(_WORD *)(v79[1] + 172) -= WORD2(v79[5]);
    if ( v79[2] && !*(_WORD *)(v79[2] + 172) && *(_QWORD *)(v79[2] + 200) )
      NtfsDereferenceQuotaControlBlock(v80, v79[2] + 200, 0LL);
    v57 = v79[1];
    if ( !*(_QWORD *)(v79[1] + 192) )
    {
      NtfsLoadSecurityDescriptor(a1, v79[1]);
      v57 = v79[1];
    }
    if ( !SeAuditingHardLinkEventsWithContext(1u, (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v57 + 192) + 28LL), 0LL) )
      goto LABEL_187;
    *((_QWORD *)&v106 + 1) = 0LL;
    FileName.Buffer = 0LL;
    LinkName.Buffer = 0LL;
    v58 = (const void **)(v48 + 16);
    if ( !*(_WORD *)v58 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v56 + 168), 0LL, 0, 0LL, 0LL, &v106);
      v58 = (const void **)&v106;
    }
    v59 = *(unsigned __int16 *)(v80 + 7816) + *(unsigned __int16 *)v58;
    v98 = v59;
    if ( v59 <= 0xFFFE )
    {
      FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v59, 0x4646744Eu);
      FileName.MaximumLength = v59;
      FileName.Length = v59;
      v61 = v80;
      memmove(FileName.Buffer, *(const void **)(v80 + 7824), *(unsigned __int16 *)(v80 + 7816));
      memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v61 + 7816), v58[1], *(unsigned __int16 *)v58);
      v62 = (unsigned __int16 *)(v27 + 632);
      v63 = *(unsigned __int16 *)(v27 + 632) + *(unsigned __int16 *)(v61 + 7816) + v54 + 2;
      v98 = v63;
      if ( v63 <= 0xFFFE )
      {
        LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)17, v63, 0x4646744Eu);
        LinkName.MaximumLength = v63;
        LinkName.Length = v63;
        v64 = v80;
        memmove(LinkName.Buffer, *(const void **)(v80 + 7824), *(unsigned __int16 *)(v80 + 7816));
        memmove((char *)LinkName.Buffer + *(unsigned __int16 *)(v64 + 7816), *(const void **)(v27 + 640), *v62);
        v65 = *v62;
        v66 = (char *)LinkName.Buffer + v65 + *(unsigned __int16 *)(v64 + 7816);
        v87 = v66;
        if ( (_WORD)v65 == 2 )
        {
          LinkName.Length -= 2;
        }
        else
        {
          *(_WORD *)v66 = 92;
          v66 += 2;
          v87 = v66;
        }
        memmove(v66, Buf1, v54);
        v68 = v99;
        v69 = *(_QWORD *)(v99 + 512);
        if ( v69 && (v70 = *(_QWORD *)(*(_QWORD *)(v69 + 64) + 24LL)) != 0 )
        {
          TxfSetupTransactionForAuditing(v67, v70);
          SeAuditHardLinkCreationWithTransaction(
            &FileName,
            &LinkName,
            1u,
            (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v68 + 512) + 64LL) + 24LL) + 256LL));
        }
        else
        {
          SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
        }
        goto LABEL_178;
      }
      v15 = -1073741562;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v60 = 993128;
        goto LABEL_166;
      }
    }
    else
    {
      v15 = -1073741562;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v60 = 993115;
LABEL_166:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741562, v60);
      }
    }
LABEL_178:
    if ( *((_QWORD *)&v106 + 1) )
      ExFreePoolWithTag(*((PVOID *)&v106 + 1), 0);
    if ( LinkName.Buffer )
      ExFreePoolWithTag(LinkName.Buffer, 0);
    if ( FileName.Buffer )
      ExFreePoolWithTag(FileName.Buffer, 0);
    goto LABEL_187;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741638, 992113);
  return 3221225658LL;
}
