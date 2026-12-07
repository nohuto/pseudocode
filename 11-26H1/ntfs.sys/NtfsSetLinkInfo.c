/*
 * XREFs of NtfsSetLinkInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwpiw_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddLink
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsChangeStorageReserveId
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLinkForNewLink
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCreateLcb
 *     NtfsDereferenceQuotaControlBlock
 *     NtfsEffectiveMode
 *     NtfsFindIndexEntry
 *     NtfsLoadSecurityDescriptor
 *     NtfsPostRequest
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsRemoveLink
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameCleanup
 *     NtfsReplaceLinkInDir
 *     NtfsReportDirNotify
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryHardLink
 *     NtfsTelemetryHardLinkWithNoAccessFailed
 *     TxfAccessCheck
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfCheckTargetForRename
 *     TxfConvertMungedNameToTxfFileId
 *     TxfGetCurrentFileInfo
 *     TxfLinksVisibleToTransaction
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfRemoveLink
 *     TxfSetupTransactionForAuditing
 */

__int64 __fastcall NtfsSetLinkInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, __int64 a5)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v8; // rsi
  LARGE_INTEGER ByteOffset; // r12
  _QWORD *v10; // rax
  __int64 v11; // rdi
  _BYTE *v12; // rcx
  __int64 v13; // rbx
  int v14; // eax
  _IRP *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r10
  __int64 v19; // r9
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // r8d
  __int16 v23; // di
  __m128i v24; // xmm1
  __int64 v25; // rdx
  unsigned __int16 v26; // ax
  unsigned __int16 v27; // di
  unsigned __int16 *v28; // r13
  _QWORD *v29; // r12
  __int64 Buffer; // rcx
  char v31; // r10
  char v32; // bl
  unsigned int v33; // r11d
  unsigned int v34; // r9d
  __int64 v35; // rax
  unsigned int v36; // edi
  __int64 v37; // r14
  unsigned int v38; // r8d
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // rdx
  int v42; // eax
  BOOL v43; // ebx
  unsigned int v44; // ecx
  unsigned int v45; // ecx
  unsigned int v46; // eax
  _WORD *v47; // r15
  char IndexEntry; // al
  unsigned int v49; // r14d
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // r10
  __int64 v53; // rax
  __int16 v54; // r9
  __int16 v55; // dx
  __int64 v56; // rdx
  char v57; // si
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rax
  __int16 v61; // r9
  __int16 v62; // r8
  __int64 v63; // r8
  __int64 v64; // rbx
  __int64 v65; // rsi
  unsigned __int16 v66; // r9
  int v67; // edx
  int v68; // r8d
  _QWORD *v69; // r14
  __int64 v70; // rbx
  PVOID v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // rcx
  PVOID *v74; // rsi
  unsigned __int16 v75; // ax
  unsigned int v76; // ebx
  __int64 v77; // r14
  unsigned int v78; // ebx
  __int64 v79; // rbx
  __int64 v80; // rdx
  char *v81; // r9
  __int64 v82; // rcx
  __int64 v83; // rbx
  __int64 v84; // rax
  __int64 v85; // rdx
  __int16 v86; // r8
  __int64 v87; // rdx
  __int64 v88; // rbx
  unsigned int v89; // ebx
  ULONG CurrentFileInfo; // eax
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rax
  __int64 v94; // rcx
  __int64 v95; // rax
  int v96; // edx
  __int64 v97; // r8
  unsigned int v98; // ecx
  unsigned __int16 v99; // ax
  __int64 v100; // rcx
  __int64 v101; // r10
  unsigned int v102; // edx
  unsigned __int16 v103; // ax
  __int64 v104; // r9
  char *v105; // r12
  __int64 v106; // rcx
  char *v107; // rax
  unsigned __int16 v108; // cx
  _QWORD *Lcb; // rax
  __int64 v110; // rax
  char *v111; // rcx
  int v112; // ecx
  BOOL v113; // ecx
  BOOL v114; // ecx
  __int64 v115; // rbx
  __int64 v116; // rsi
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // rsi
  __int64 v121; // rbx
  _QWORD *v122; // rdi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned int v124; // r8d
  _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v126; // r11
  unsigned __int16 v127; // ax
  int v128; // edi
  __int64 v129; // rcx
  __int64 v130; // r11
  unsigned __int16 v131; // ax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+98h] [rbp-2F8h]
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutinea; // [rsp+98h] [rbp-2F8h]
  char CompletionRoutineb; // [rsp+98h] [rbp-2F8h]
  char CompletionRoutinec; // [rsp+98h] [rbp-2F8h]
  PIRP v136; // [rsp+A8h] [rbp-2E8h]
  __int64 v137; // [rsp+C8h] [rbp-2C8h]
  __int64 v138; // [rsp+D8h] [rbp-2B8h]
  unsigned __int16 v139; // [rsp+F8h] [rbp-298h]
  char v140; // [rsp+FAh] [rbp-296h] BYREF
  char v141; // [rsp+FBh] [rbp-295h] BYREF
  int v142; // [rsp+FCh] [rbp-294h]
  __int64 v143; // [rsp+100h] [rbp-290h]
  char v144; // [rsp+108h] [rbp-288h]
  char v145; // [rsp+110h] [rbp-280h]
  char v146; // [rsp+118h] [rbp-278h]
  char v147; // [rsp+120h] [rbp-270h]
  char v148; // [rsp+121h] [rbp-26Fh]
  char v149; // [rsp+122h] [rbp-26Eh]
  int v150[2]; // [rsp+128h] [rbp-268h]
  int v151; // [rsp+130h] [rbp-260h]
  char v152; // [rsp+134h] [rbp-25Ch]
  int v153; // [rsp+138h] [rbp-258h]
  int v154[2]; // [rsp+140h] [rbp-250h]
  __int64 v155; // [rsp+148h] [rbp-248h] BYREF
  __int64 v156[2]; // [rsp+150h] [rbp-240h]
  PVOID Bcb[2]; // [rsp+160h] [rbp-230h] BYREF
  __int128 v158; // [rsp+170h] [rbp-220h] BYREF
  unsigned int v159; // [rsp+180h] [rbp-210h] BYREF
  int v160; // [rsp+184h] [rbp-20Ch]
  char v161; // [rsp+188h] [rbp-208h]
  __int16 v162; // [rsp+18Ch] [rbp-204h]
  int v163; // [rsp+190h] [rbp-200h] BYREF
  PVOID v164; // [rsp+198h] [rbp-1F8h]
  UNICODE_STRING LinkName; // [rsp+1A0h] [rbp-1F0h] BYREF
  void *Src[2]; // [rsp+1B0h] [rbp-1E0h] BYREF
  UNICODE_STRING FileName; // [rsp+1C0h] [rbp-1D0h] BYREF
  char *v168; // [rsp+1D0h] [rbp-1C0h]
  PVOID P[2]; // [rsp+1D8h] [rbp-1B8h] BYREF
  __int128 v170; // [rsp+1E8h] [rbp-1A8h]
  unsigned int v171; // [rsp+1F8h] [rbp-198h]
  int v172; // [rsp+200h] [rbp-190h]
  __int64 v173; // [rsp+208h] [rbp-188h] BYREF
  char *v174; // [rsp+210h] [rbp-180h]
  int v175; // [rsp+218h] [rbp-178h]
  __int64 v176[2]; // [rsp+228h] [rbp-168h] BYREF
  __int64 v177[2]; // [rsp+238h] [rbp-158h] BYREF
  __int64 v178; // [rsp+248h] [rbp-148h]
  __int64 v179; // [rsp+250h] [rbp-140h]
  unsigned __int64 v180; // [rsp+258h] [rbp-138h]
  __m128i v181; // [rsp+260h] [rbp-130h] BYREF
  PVOID v182; // [rsp+270h] [rbp-120h]
  PIRP Irp[2]; // [rsp+278h] [rbp-118h]
  PVOID v184; // [rsp+288h] [rbp-108h]
  BOOL v185; // [rsp+290h] [rbp-100h]
  unsigned int v186; // [rsp+294h] [rbp-FCh]
  __int64 v187[2]; // [rsp+298h] [rbp-F8h]
  __int64 v188; // [rsp+2A8h] [rbp-E8h]
  __int64 v189; // [rsp+2B0h] [rbp-E0h]
  PVOID v190; // [rsp+2B8h] [rbp-D8h]
  __int64 v191; // [rsp+2C0h] [rbp-D0h]
  __int64 v192; // [rsp+2C8h] [rbp-C8h]
  _QWORD v193[14]; // [rsp+2D8h] [rbp-B8h] BYREF

  *(_QWORD *)&v170 = a4;
  v143 = a3;
  Irp[0] = a2;
  *(_QWORD *)v154 = a1;
  v192 = a1;
  v191 = a3;
  v187[0] = a5;
  v142 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = *(_QWORD *)(a5 + 72);
  *(_QWORD *)&FileName.Length = v8;
  *(_OWORD *)Src = 0LL;
  v181 = 0LL;
  v184 = 0LL;
  v190 = 0LL;
  v164 = 0LL;
  v140 = 0;
  ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
  *(LARGE_INTEGER *)&LinkName.Length = ByteOffset;
  *(_OWORD *)v177 = 0LL;
  v173 = 0LL;
  v149 = 10;
  v176[0] = 0LL;
  v10 = *(_QWORD **)(a1 + 400);
  P[0] = v10;
  if ( v10 )
  {
    v11 = v10[29];
  }
  else
  {
    v11 = 0LL;
  }
  v148 = 0;
  memset(v193, 0, sizeof(v193));
  v178 = 0LL;
  v141 = 0;
  v12 = *(_BYTE **)(*(_QWORD *)(a1 + 112) + 24LL);
  if ( CurrentStackLocation->Parameters.Create.Options == 11 )
  {
    v151 = *v12 != 0;
  }
  else
  {
    v151 = *(_DWORD *)v12;
    if ( (v151 & 0xFFFFFE04) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0xF3292u);
      }
      return 3221225659LL;
    }
  }
  *(_OWORD *)v156 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v158 = 0LL;
  v155 = a1;
  v13 = *(_QWORD *)(a4 + 184);
  v156[0] = v13;
  v182 = 0LL;
  v174 = 0LL;
  if ( (*(_DWORD *)(a5 + 4) & 2) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v124 = 996007;
    goto LABEL_383;
  }
  v14 = *(_DWORD *)(v13 + 176);
  if ( (v14 & 0x10000000) != 0 || *(_BYTE *)(a5 + 88) != 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BA, 0xF32B4u);
    }
    return 3221225658LL;
  }
  if ( v14 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiw_EtwWriteTransfer(*(unsigned __int16 *)(a5 + 16) >> 1, &fileinfo_c12989, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
    {
      v36 = -1073741790;
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF32CAu);
      return v36;
    }
    return (unsigned int)-1073741790;
  }
  if ( !v8
    || (*(_DWORD *)(v8 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL) & 0x20) != 0 )
  {
    v118 = *(_QWORD *)(v13 + 328);
    if ( v118 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v118 + 136), 1u);
      v13 = v156[0];
    }
    if ( !v11 )
    {
      v11 = 1LL;
    }
    v128 = TxfLinksVisibleToTransaction(a1, v13, v11, 0LL, 0);
    v13 = v156[0];
    v129 = *(_QWORD *)(v156[0] + 328);
    if ( v129 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v129 + 136));
      v13 = v156[0];
    }
    if ( !v128 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v130 = *(_QWORD *)(v143 + 248);
        v131 = *(_WORD *)(v130 + 6);
        if ( v131 > 0x40u || (v131 & 1) != 0 )
        {
          v131 = 0;
        }
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v143 + 7872) >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          *(unsigned __int16 *)(a5 + 16) >> 1,
          &fileinfo_c13049,
          KeGetCurrentThread(),
          v143,
          CompletionRoutine,
          *(_QWORD *)(v143 + 7880),
          v131 >> 1,
          v130 + 32,
          *(_QWORD *)(a4 + 184),
          *(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          *(unsigned __int16 *)(a5 + 16) >> 1,
          *(_QWORD *)(a5 + 24),
          0);
      }
      if ( NtfsStatusDebugFlags )
      {
        v36 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF3308u);
        return v36;
      }
      return (unsigned int)-1073741790;
    }
    if ( !ByteOffset.QuadPart )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v124 = 996115;
      goto LABEL_383;
    }
  }
  if ( v8 )
  {
    Bcb[0] = *(PVOID *)(v8 + 24);
  }
  if ( (*(_DWORD *)(v13 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v124 = 996133;
LABEL_383:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v124);
    return 3221225485LL;
  }
  v15 = Irp[0];
  if ( !byte_140099CD2 && NtfsEffectiveMode((__int64)Irp[0]) == 1 && (*(_WORD *)(a5 + 104) & 0x310) == 0 )
  {
    v163 = 0;
    v159 = 0;
    if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
    {
      PoolWithTag = (_SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, 'FFtN');
      *(_QWORD *)(a1 + 208) = PoolWithTag;
      *(_DWORD *)(a1 + 12) |= 0x20u;
      SeCaptureSubjectContext(PoolWithTag);
    }
    v119 = *(_QWORD *)(a1 + 400);
    if ( v119 )
    {
      v120 = *(_QWORD *)(v119 + 232);
    }
    else
    {
      v120 = 0LL;
    }
    v121 = *(_QWORD *)(a1 + 208);
    v122 = *(_QWORD **)(a4 + 184);
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             (_QWORD *)a1,
                             v120,
                             v122,
                             v121,
                             0,
                             0,
                             0x100u,
                             0,
                             0LL,
                             (__int64)FileObjectGenericMapping,
                             1,
                             (__int64)&v163,
                             0LL,
                             (__int64)&v159,
                             0LL) )
    {
      if ( NtfsTelemetryGuard(0x200u) )
      {
        NtfsTelemetryHardLinkWithNoAccessFailed(v143);
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v126 = *(_QWORD *)(v143 + 248);
        v127 = *(_WORD *)(v126 + 6);
        if ( v127 > 0x40u || (v127 & 1) != 0 )
        {
          v127 = 0;
        }
        LODWORD(v138) = v159;
        LODWORD(v137) = *(unsigned __int16 *)(a5 + 16) >> 1;
        LODWORD(v136) = v127 >> 1;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v143 + 7872) >> 1;
        McTemplateU0ppwwpiwd_EtwWriteTransfer(
          (unsigned int)v137,
          &fileinfo_c13146,
          KeGetCurrentThread(),
          v143,
          CompletionRoutine,
          *(_QWORD *)(v143 + 7880),
          v136,
          v126 + 32,
          *(_QWORD *)(a4 + 184),
          *(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
          v137,
          *(_QWORD *)(a5 + 24),
          v138);
      }
      if ( NtfsStatusDebugFlags )
      {
        v36 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF3368u);
        return v36;
      }
      return (unsigned int)-1073741790;
    }
    v8 = *(_QWORD *)&FileName.Length;
    v15 = Irp[0];
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    return NtfsPostRequest((char *)a1, v15, 0, 0);
  }
  if ( (*(_DWORD *)(a5 + 4) & 8) == 0 && **(_WORD **)(a5 + 24) == 92 )
  {
    BYTE1(v158) |= 1u;
  }
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(a5 + 100);
  v16 = *(_QWORD *)(a4 + 184);
  v17 = *(_QWORD *)(v16 + 296);
  if ( v17 && *(_DWORD *)(v17 + 248) )
  {
    NtfsPostUsnChangeWithOverrideOption(a1, v16, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( !ByteOffset.QuadPart )
  {
    v73 = *(_QWORD *)(*(_QWORD *)(a1 + 112) + 24LL);
    v29 = Bcb[0];
    *(PVOID *)v150 = Bcb[0];
    v179 = 0LL;
    v189 = 0LL;
    v27 = *(_WORD *)(v73 + 16);
    LOWORD(Src[0]) = v27;
    WORD1(Src[0]) = v27;
    v28 = (unsigned __int16 *)(v73 + 20);
    Src[1] = (void *)(v73 + 20);
    v153 = 0;
    v181.m128i_i32[0] = 0;
    v180 = 0LL;
    v181.m128i_i64[1] = 0LL;
    goto LABEL_33;
  }
  v188 = 0LL;
  v18 = *(_QWORD *)(ByteOffset.QuadPart + 24);
  *(_QWORD *)v150 = v18;
  if ( !v18 )
  {
    v188 = 0LL;
    v189 = 0LL;
    goto LABEL_181;
  }
  v19 = *(_QWORD *)(ByteOffset.QuadPart + 32);
  v179 = v19;
  v20 = *(_QWORD *)(v18 + 192);
  v188 = v20;
  v189 = v19;
  v21 = *(_DWORD *)(v20 + 4);
  if ( (v21 & 1) == 0 && (!v19 || *(_BYTE *)(v19 + 88) != 4 || (v21 & 2) == 0) )
  {
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
  }
  if ( !v19 || *(_BYTE *)(v19 + 88) != 3 || Bcb[0] && v20 != *((_QWORD *)Bcb[0] + 24) )
  {
LABEL_181:
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF48E2u);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1001698LL);
  }
  if ( (*(_DWORD *)(v19 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF48EDu);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1001709LL);
  }
  if ( (*(_DWORD *)(v19 + 8) & 0x10) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xF48FBu);
    }
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 1001723LL);
  }
  v22 = *(unsigned __int16 *)(ByteOffset.QuadPart + 88);
  v23 = *(_WORD *)(ByteOffset.QuadPart + 90);
  *(_WORD *)(ByteOffset.QuadPart + 88) = v23;
  v24 = *(__m128i *)(ByteOffset.QuadPart + 88);
  v181 = v24;
  v25 = *(_QWORD *)(ByteOffset.QuadPart + 96);
  v26 = v22 + 2;
  if ( *(_WORD *)(v25 + 2 * ((unsigned __int64)v22 >> 1)) != 92 )
  {
    v26 = v22;
  }
  v27 = v23 - v26;
  LOWORD(Src[0]) = v27;
  WORD1(Src[0]) = v27;
  v28 = (unsigned __int16 *)(v25 + v26);
  Src[1] = v28;
  *(_WORD *)(ByteOffset.QuadPart + 88) = v22;
  v180 = _mm_srli_si128(v24, 8).m128i_u64[0];
  v153 = _mm_cvtsi128_si32(v24);
  v29 = *(_QWORD **)v150;
LABEL_33:
  v139 = v27;
  Buffer = 510LL;
  if ( v27 > 0x1FEu )
  {
    goto LABEL_50;
  }
  v171 = 0;
  v31 = 1;
  v152 = 1;
  v32 = 1;
  v147 = 1;
  if ( !v27 || (v27 & 1) != 0 )
  {
    v147 = 0;
    goto LABEL_50;
  }
  v33 = v27 >> 1;
  v34 = 0;
  v171 = 0;
  Buffer = 255LL;
  while ( v34 < v33 )
  {
    v162 = 0;
    v35 = v28[v34];
    v162 = v35;
    if ( (unsigned __int16)v35 <= 0xFFu && (v35 & 0x80u) == 0LL )
    {
      Buffer = (__int64)FsRtlLegalAnsiCharacterArray;
      if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v35) & 4) == 0 )
      {
        goto LABEL_47;
      }
      Buffer = 255LL;
    }
    if ( (_DWORD)v35 == 58 || (_DWORD)v35 == 92 )
    {
LABEL_47:
      v32 = 0;
      v147 = 0;
      break;
    }
    if ( (_DWORD)v35 != 46 )
    {
      v31 = 0;
    }
    v152 = v31;
    v171 = ++v34;
  }
  if ( v31 && v33 - 1 <= 1 )
  {
    v32 = 0;
    v147 = 0;
  }
  if ( v32 )
  {
    v39 = v29[23];
    if ( (*(_DWORD *)(v39 + 4) & 0x100) != 0 )
    {
      Buffer = v143;
      if ( v29 != *(_QWORD **)(v143 + 32) )
      {
        if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        {
          v37 = v143;
        }
        else
        {
          v37 = v143;
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v97 = *(_QWORD *)(v143 + 248);
            v98 = *(unsigned __int16 *)(v97 + 6);
            if ( v98 > 0x40 || (v98 & 1) != 0 )
            {
              v99 = 0;
              v163 = 0;
              LOWORD(v98) = 0;
            }
            else
            {
              v99 = *(_WORD *)(v97 + 6);
              v163 = v99;
            }
            v176[0] = v99;
            v176[1] = v97 + 32;
            *(_OWORD *)v187 = *(_OWORD *)v176;
            v100 = (unsigned __int16)v98 >> 1;
            LODWORD(v137) = v27 >> 1;
            LODWORD(v136) = v100;
            LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v143 + 7872) >> 1;
            McTemplateU0ppwwpiw_EtwWriteTransfer(
              v100,
              &fileinfo_c13242,
              KeGetCurrentThread(),
              v143,
              CompletionRoutine,
              *(_QWORD *)(v143 + 7880),
              v136,
              v97 + 32,
              v39,
              *(_QWORD *)(v39 + 8),
              v137,
              v28);
          }
        }
        v36 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF33C7u);
        }
        goto LABEL_52;
      }
    }
    if ( *(int *)(v39 + 176) < 0 )
    {
      Buffer = *(_QWORD *)(v39 + 320);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(Buffer + 132), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, (__int64)Src, 0LL) < 0 )
      {
        if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        {
          v37 = v143;
        }
        else
        {
          v37 = v143;
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v101 = *(_QWORD *)(v143 + 248);
            v102 = *(unsigned __int16 *)(v101 + 6);
            if ( v102 > 0x40 || (v102 & 1) != 0 )
            {
              v103 = 0;
              v151 = 0;
              LOWORD(v102) = 0;
            }
            else
            {
              v103 = *(_WORD *)(v101 + 6);
              v151 = v103;
            }
            *(_QWORD *)&v170 = v103;
            *((_QWORD *)&v170 + 1) = v101 + 32;
            *(_OWORD *)Irp = v170;
            v104 = v29[23];
            LODWORD(v138) = *(_DWORD *)(*(_QWORD *)(v104 + 320) + 132LL);
            LODWORD(v137) = v27 >> 1;
            LODWORD(v136) = (unsigned __int16)v102 >> 1;
            LODWORD(CompletionRoutine) = *(unsigned __int16 *)(v143 + 7872) >> 1;
            McTemplateU0ppwwpiwd_EtwWriteTransfer(
              (unsigned int)v137,
              &fileinfo_c13268,
              KeGetCurrentThread(),
              v143,
              CompletionRoutine,
              *(_QWORD *)(v143 + 7880),
              v136,
              v101 + 32,
              v104,
              *(_QWORD *)(v104 + 8),
              v137,
              v28,
              v138);
          }
        }
        v36 = -1073741790;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF33E2u);
        }
        goto LABEL_52;
      }
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v29, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, v29[23], (__int64)v29, 66) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 996347LL);
      }
      if ( (v29[25] & 0x200) != 0 )
      {
        NtfsSnapshotScb((_QWORD *)a1, (__int64)v29);
      }
    }
    v40 = v29[23];
    if ( !*(_WORD *)(v40 + 188) )
    {
      v36 = -1073741738;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xF3419u);
      }
      goto LABEL_51;
    }
    if ( P[0] )
    {
      if ( v29 == Bcb[0] )
      {
        goto LABEL_132;
      }
      TxfPrepareFileForTxfLogging(a1, *(PERESOURCE *)(a1 + 400), v40, 0LL, 0LL, 0, 1, 0);
    }
    if ( v29 != Bcb[0] )
    {
      BYTE2(v158) |= 0x10u;
      v41 = v29[23];
      if ( (*(_DWORD *)(v41 + 176) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, v41, 0, 0, 0LL);
        if ( !RtlIsNonEmptyDirectoryReparsePointAllowed(CurrentFileInfo) )
        {
          v36 = -1073741183;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000281, 0xF346Fu);
          }
          goto LABEL_51;
        }
      }
      goto LABEL_65;
    }
LABEL_132:
    if ( v27 == *(_WORD *)(v8 + 72) && !memcmp(v28, *(const void **)(v8 + 80), v27) )
    {
      if ( (v151 & 1) != 0 )
      {
        v36 = 0;
        v142 = 0;
        v37 = v143;
        goto LABEL_329;
      }
      v36 = -1073741771;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_51;
      }
      v38 = 996432;
      goto LABEL_54;
    }
LABEL_65:
    if ( !*((_WORD *)v29 + 328) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, v29[23], (__int64)v29, 0, 0LL, 0LL, (_OWORD *)v29 + 41);
    }
    if ( !NtfsAllowMaximumSupportedHardLinks && *(_WORD *)(v156[0] + 190) >= 0x400u )
    {
      v36 = -1073741211;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000265, 0xF3486u);
      }
      goto LABEL_51;
    }
    v42 = *(_DWORD *)(a5 + 4);
    v43 = (v42 & 1) != 0 && ((v42 & 0x4000000) != 0 || (*(_DWORD *)(v29[23] + 16LL) & 0x400) == 0);
    v185 = v43;
    v44 = v27 + 66;
    v159 = v44;
    if ( v44 > 0xFFFF )
    {
      IndexEntry = 0;
    }
    else
    {
      v45 = 2 * v44;
      v46 = 0xFFFF;
      if ( v45 < 0xFFFF )
      {
        v46 = v45;
      }
      v159 = v46;
      v47 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v46, 'AFtN');
      v164 = v47;
      *(_QWORD *)v47 = *(_QWORD *)(v29[23] + 8LL);
      v47[32] = (unsigned __int8)(v27 >> 1);
      memmove(v47 + 33, v28, v27);
      IndexEntry = NtfsFindIndexEntry((_QWORD *)a1, (__int64)v29, (__int64)v47, v43, 0LL, &Bcb[1], v176, 0LL);
    }
    LOBYTE(v158) = v158 & 0xDF | (32 * (IndexEntry & 1));
    v36 = TxfCheckTargetForRename(a1, (__int64)Src, (__int64)v29);
    v142 = v36;
    if ( !v36 )
    {
      if ( (v158 & 0x20) != 0 )
      {
        v88 = v176[0] + 16;
        if ( (v151 & 1) == 0 )
        {
          v36 = -1073741771;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xF34C4u);
          }
          v37 = v143;
          v142 = -1073741771;
          goto LABEL_329;
        }
        if ( NtfsCheckLinkForNewLink(v156[0], v176[0] + 16, *(_QWORD *)v176[0], (const void **)Src, (__int64)&v158) )
        {
          v36 = 0;
          v142 = 0;
          v37 = v143;
          goto LABEL_329;
        }
        v149 = *(_BYTE *)(v88 + 65);
        v161 = v149;
        if ( (BYTE1(v158) & 1) != 0 )
        {
          Buffer = *((unsigned __int16 *)Bcb[0] + 328);
          v49 = Buffer + v139 + 2;
          v186 = v49;
          if ( v49 > 0xFFFE )
          {
            v36 = -1073741562;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_51;
            }
            v38 = 996619;
            goto LABEL_54;
          }
          LOWORD(v173) = Buffer + v139 + 2;
          WORD1(v173) = v173;
          v105 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v173, 'FFtN');
          v182 = v105;
          v174 = v105;
          memmove(v105, *((const void **)Bcb[0] + 83), *((unsigned __int16 *)Bcb[0] + 328));
          v106 = *((unsigned __int16 *)Bcb[0] + 328);
          v107 = &v105[v106];
          v168 = &v105[v106];
          if ( (_DWORD)v106 == 2 )
          {
            LOWORD(v49) = v49 - 2;
            LOWORD(v173) = v49;
          }
          else
          {
            *(_WORD *)v107 = 92;
            v107 += 2;
            v168 = v107;
          }
          v177[1] = (__int64)v107;
          v108 = v139;
        }
        else
        {
          v107 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v139, 'FFtN');
          v182 = v107;
          v177[1] = (__int64)v107;
          v174 = v107;
          v108 = v139;
          WORD1(v177[0]) = v139;
          LOWORD(v49) = v139;
          LOWORD(v173) = v139;
        }
        WORD1(v177[0]) = v108;
        LOWORD(v177[0]) = v108;
        memmove(v107, (const void *)(v88 + 66), v108);
        if ( (BYTE1(v158) & 2) != 0 )
        {
          if ( P[0] )
          {
            v141 = 1;
            v148 = 1;
            CompletionRoutineb = *(_BYTE *)(v88 + 65);
            v50 = *(_QWORD *)v154;
            Lcb = NtfsCreateLcb(
                    *(__int64 *)v154,
                    *(__int64 *)v150,
                    v156[0],
                    (const void **)v177,
                    CompletionRoutineb,
                    (__int64)&v141);
            v36 = TxfPrepareFileForPotentialTxLinkDelete(v50, Lcb);
            v142 = v36;
            if ( (v36 & 0x80000000) != 0 )
            {
              if ( NtfsStatusDebugFlags
                && v36 < 0xFFFFFFED
                && v36 != -1073741802
                && v36 != -1073741807
                && v36 + 2147483643 > 1
                && v36 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(v50, v36, 0xF357Eu);
              }
              ExRaiseStatus(v36);
            }
            v178 = (__int64)v193;
            v193[1] = &v193[4];
            v193[3] = &v193[7];
            LODWORD(v193[0]) = 1572864;
            LODWORD(v193[2]) = 3407872;
            v141 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&FileName.Length + 192LL) + 65LL);
            TxfRemoveLink(v50, v156[0], *(__int64 *)&FileName.Length, (unsigned __int16 *)v193, 0LL);
          }
          else
          {
            v50 = *(_QWORD *)v154;
            NtfsRemoveLink(*(__int64 *)v154, (LARGE_INTEGER *)v156[0], *(__int64 *)v150, (const void **)v177, 0LL, 0LL);
            ++WORD2(v158);
          }
          *(_DWORD *)(v156[0] + 4) &= ~0x4000u;
          v156[1] = v156[0];
        }
        else
        {
          CompletionRoutinea = (POPLOCK_WAIT_COMPLETE_ROUTINE)v88;
          v50 = *(_QWORD *)v154;
          v36 = NtfsRemoveSupersededTarget(
                  *(__int64 *)v154,
                  (__int64)P[0],
                  *(__int64 *)v150,
                  (_QWORD *)v176[0],
                  (__int64)CompletionRoutinea,
                  v156[0],
                  Irp[0],
                  v187[0],
                  (v151 & 2) != 0,
                  (v151 & 0x40) != 0,
                  (const void **)v177,
                  (__int64)&v155);
          v142 = v36;
          if ( v36 )
          {
            goto LABEL_128;
          }
        }
      }
      else
      {
        LOWORD(v49) = v173;
        v50 = *(_QWORD *)v154;
      }
      if ( v179 && (*(_DWORD *)(v179 + 4) & 8) != 0 || (BYTE1(v158) & 1) != 0 && !v180 )
      {
        Buffer = *(unsigned __int16 *)(*(_QWORD *)v150 + 656LL);
        v89 = Buffer + v139 + 2;
        v186 = v89;
        if ( v89 > 0xFFFE )
        {
          v36 = -1073741562;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF35B9u);
          }
          goto LABEL_51;
        }
        v153 = (unsigned __int16)(Buffer + v139 + 2);
        v181.m128i_i16[0] = Buffer + v139 + 2;
        v181.m128i_i16[1] = v181.m128i_i16[0];
        v184 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v181.m128i_u16[0], 'FFtN');
        v181.m128i_i64[1] = (__int64)v184;
        v190 = v184;
        memmove(v184, *(const void **)(*(_QWORD *)v150 + 664LL), *(unsigned __int16 *)(*(_QWORD *)v150 + 656LL));
        v110 = *(unsigned __int16 *)(*(_QWORD *)v150 + 656LL);
        v111 = (char *)v184 + v110;
        v168 = (char *)v184 + v110;
        if ( (_DWORD)v110 == 2 )
        {
          v153 = v89 - 2;
          v181.m128i_i16[0] = v89 - 2;
        }
        else
        {
          *(_WORD *)v111 = 92;
          v111 += 2;
          v168 = v111;
        }
        memmove(v111, v28, v139);
        v50 = *(_QWORD *)v154;
      }
      if ( Bcb[1] )
      {
        CcUnpinData(Bcb[1]);
        Bcb[1] = 0LL;
      }
      NtfsCheckIndexForAddOrDelete(v50, (__int64)Irp[0], *(_QWORD **)(*(_QWORD *)v150 + 184LL), 2u, v187[0]);
      v172 = 0x400000;
      v51 = *(_QWORD *)(v170 + 184);
      v180 = 0LL;
      v52 = v187[0];
      if ( (*(_DWORD *)(v187[0] + 4) & 0x20) != 0 )
      {
        v172 = 6291456;
        v145 = 0;
        v86 = *(_WORD *)(*(_QWORD *)(v51 + 104) + 4LL);
        if ( (v86 & 7) != 0 )
        {
          if ( (v86 & 2) != 0 && *(_QWORD *)(v51 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v51 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v145 = 0;
          }
          if ( (v86 & 4) != 0 && *(_QWORD *)(v51 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v51 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v145 = 0;
          }
          if ( (v86 & 1) != 0
            && ((dword_140099CC4 & 1) == 0 || (v86 & 6) != 0 || (*(_DWORD *)(v51 + 4) & 0x10) != 0)
            && *(_QWORD *)(v51 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v51 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v145 = 0;
          }
        }
        v87 = *(_QWORD *)(v51 + 104);
        if ( (*(_WORD *)(v87 + 4) & 7) != 0 )
        {
          _InterlockedAnd16((volatile signed __int16 *)(v87 + 4), 0xFFF8u);
        }
      }
      else
      {
        v180 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v53 = *(_QWORD *)(v51 + 104);
        v54 = *(_WORD *)(v53 + 4);
        v144 = 0;
        v55 = *(_WORD *)(v53 + 4);
        if ( (v55 & 7) != 0 )
        {
          if ( (v55 & 2) != 0 && *(_QWORD *)(v51 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v51 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v144 = 0;
          }
          if ( (v55 & 4) != 0 && *(_QWORD *)(v51 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v51 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v144 = 0;
          }
          if ( (v55 & 1) != 0
            && ((dword_140099CC4 & 1) == 0 || (v55 & 6) != 0 || (*(_DWORD *)(v51 + 4) & 0x10) != 0)
            && *(_QWORD *)(v51 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v51 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v144 = 0;
          }
        }
        v56 = *(_QWORD *)(v51 + 104);
        if ( (*(_WORD *)(v56 + 4) & 7) != 0 )
        {
          _InterlockedAnd16((volatile signed __int16 *)(v56 + 4), 0xFFF8u);
        }
        if ( (v54 & 4) == 0 )
        {
          *(_QWORD *)(v51 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        v172 = 6291456;
      }
      if ( (*(_DWORD *)(v52 + 4) & 0x600000) != 0x600000 )
      {
        _InterlockedOr((volatile signed __int32 *)(v52 + 4), 0x600000u);
      }
      NtfsAddLink(*(__int64 *)v154, 0, 0, *(__int64 *)v150, v156[0], (__int64)v164, 0LL, &v140, 0LL, 0LL, 0LL, 0LL);
      if ( P[0] )
      {
        v112 = *(_DWORD *)(v187[0] + 4);
        if ( v148 )
        {
          v114 = (v112 & 1) != 0
              && ((v112 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v150 + 184LL) + 16LL) & 0x400) == 0);
          v57 = v140;
          TxfAddLinkForRename(
            *(__int64 *)v154,
            (_QWORD *)Bcb[0],
            *(_QWORD **)v150,
            (__int64)v164,
            v141,
            v140,
            (unsigned __int16 *)v178,
            0LL,
            0LL,
            v114,
            v156[0]);
        }
        else
        {
          v113 = (v112 & 1) != 0
              && ((v112 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v150 + 184LL) + 16LL) & 0x400) == 0);
          v57 = v140;
          TxfAddHardLink(*(__int64 *)v154, *(_QWORD **)v150, (__int64)v164, v140, 0LL, 0LL, v113, v156[0]);
        }
      }
      else
      {
        v57 = v140;
      }
      v58 = *(_QWORD *)v150;
      if ( *(PVOID *)v150 == Bcb[0]
        || *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v150 + 184LL) + 38LL) == *(_BYTE *)(v156[0] + 38)
        || (v151 & 8) != 0 )
      {
        goto LABEL_99;
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v143 + 10688), 1u);
      BYTE2(v158) |= 0x40u;
      v91 = *(unsigned __int8 *)(v156[0] + 38);
      v92 = v143;
      if ( (_BYTE)v91 && (v93 = *(_QWORD *)(v143 + 8 * v91 + 10904)) != 0 && (*(_DWORD *)(v93 + 4) & 0x40) != 0
        || (v94 = *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)v150 + 184LL) + 38LL), (_BYTE)v94)
        && (v95 = *(_QWORD *)(v143 + 8 * v94 + 10904)) != 0
        && (*(_DWORD *)(v95 + 4) & 0x80u) != 0 )
      {
LABEL_205:
        ExReleaseResourceLite((PERESOURCE)(v92 + 10688));
        BYTE2(v158) &= ~0x40u;
        v58 = *(_QWORD *)v150;
LABEL_99:
        --WORD2(v158);
        v59 = *(_QWORD *)(v58 + 184);
        v179 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        v60 = *(_QWORD *)(v59 + 104);
        v61 = *(_WORD *)(v60 + 4);
        v146 = 0;
        v62 = *(_WORD *)(v60 + 4);
        if ( (v62 & 7) != 0 )
        {
          if ( (v62 & 2) != 0 && *(_QWORD *)(v59 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v59 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v146 = 0;
          }
          if ( (v62 & 4) != 0 && *(_QWORD *)(v59 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v59 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v146 = 0;
          }
          if ( (v62 & 1) != 0
            && ((dword_140099CC4 & 1) == 0 || (v62 & 6) != 0 || (*(_DWORD *)(v59 + 4) & 0x10) != 0)
            && *(_QWORD *)(v59 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
          {
            *(_QWORD *)(v59 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v146 = 0;
          }
        }
        v63 = *(_QWORD *)(v59 + 104);
        if ( (*(_WORD *)(v63 + 4) & 7) != 0 )
        {
          _InterlockedAnd16((volatile signed __int16 *)(v63 + 4), 0xFFF8u);
        }
        if ( (v61 & 2) == 0 )
        {
          *(_QWORD *)(v59 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v61 & 4) == 0 )
        {
          *(_QWORD *)(v59 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v61 & 1) == 0 )
        {
          *(_QWORD *)(v59 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        *(_DWORD *)(v59 + 4) |= 0x10u;
        *(_DWORD *)(v59 + 184) |= 0xA0000010;
        v64 = *(_QWORD *)v154;
        if ( (BYTE1(v158) & 2) != 0 )
        {
          CompletionRoutinec = v57;
          v65 = *(_QWORD *)v150;
          NtfsReplaceLinkInDir(
            *(__int64 *)v154,
            *(__int64 *)v150,
            v156[0],
            (const void **)Src,
            CompletionRoutinec,
            (const void **)v177,
            v149);
        }
        else
        {
          v65 = *(_QWORD *)v150;
        }
        if ( NtfsTelemetryGuard(0x200u) )
        {
          NtfsTelemetryHardLink(v143, (unsigned __int16 *)Src, *(_FILE_OBJECT **)&LinkName.Length);
          v28 = (unsigned __int16 *)Src[1];
          v66 = (unsigned __int16)Src[0];
          v139 = (unsigned __int16)Src[0];
        }
        else
        {
          v66 = v139;
        }
        if ( (BYTE1(v158) & 1) != 0 )
        {
          v67 = 0;
          v175 = 0;
          v68 = 0;
          if ( (BYTE1(v158) & 4) != 0 )
          {
            if ( (BYTE1(v158) & 2) == 0 )
            {
              v67 = 508;
              v175 = 508;
              v68 = 3;
            }
          }
          else
          {
            if ( (v158 & 0x20) != 0 )
            {
              LOBYTE(v68) = (*(_DWORD *)(v156[1] + 176) & 0x10000000) != 0;
              NtfsReportDirNotify(
                v64,
                v65,
                v143,
                (unsigned __int16 *)&v173,
                (unsigned __int16)v49 - LOWORD(v177[0]),
                0LL,
                v68 + 1,
                2,
                *(_QWORD *)(v65 + 184),
                v156[1]);
              v182 = v174;
              v66 = v139;
            }
            v67 = 1;
            v175 = 1;
            v68 = 1;
          }
          v69 = *(_QWORD **)v154;
          if ( v67 )
          {
            NtfsReportDirNotify(
              *(__int64 *)v154,
              v65,
              v143,
              (unsigned __int16 *)&v181,
              (unsigned __int16)v153 - v66,
              0LL,
              v67,
              v68,
              *(_QWORD *)(v65 + 184),
              v156[0]);
          }
        }
        else
        {
          v69 = *(_QWORD **)v154;
        }
        v70 = v170;
        if ( (*(_DWORD *)(v143 + 4) & 0x80000) != 0 )
        {
          v71 = v164;
          if ( (*((_BYTE *)v164 + 65) & 3) == 2 )
          {
            v71 = 0LL;
          }
          NtfsPostUsnChangeWithOverrideOption((__int64)v69, v170, -2147418112, 0, 0LL, 0LL, (__int64)v71);
          if ( v69[30] )
          {
            NtfsCheckpointCurrentTransaction((__int64)v69);
            *(_DWORD *)(*(_QWORD *)(v70 + 184) + 4LL) &= ~0x4000u;
          }
        }
        FsRtlCheckOplockEx((POPLOCK)(v65 + 88), Irp[0], 0x10u, 0LL, 0LL, 0LL);
        *(_WORD *)(v156[0] + 190) -= WORD2(v158);
        *(_WORD *)(v156[0] + 188) -= WORD2(v158);
        if ( v156[1] && !*(_WORD *)(v156[1] + 188) && *(_QWORD *)(v156[1] + 120) )
        {
          NtfsDereferenceQuotaControlBlock(v143, (PVOID **)(v156[1] + 120), 0);
        }
        v72 = v156[0];
        if ( !*(_QWORD *)(v156[0] + 208) )
        {
          NtfsLoadSecurityDescriptor(v69, v156[0]);
          v72 = v156[0];
        }
        if ( SeAuditingHardLinkEventsWithContext(1u, (PSECURITY_DESCRIPTOR)(*(_QWORD *)(v72 + 208) + 28LL), 0LL) )
        {
          P[0] = 0LL;
          *(_QWORD *)&FileName.Length = 0LL;
          *(_QWORD *)&LinkName.Length = 0LL;
          v153 = 0;
          P[1] = 0LL;
          FileName.Buffer = 0LL;
          LinkName.Buffer = 0LL;
          v74 = (PVOID *)(v187[0] + 16);
          v75 = *(_WORD *)(v187[0] + 16);
          if ( !v75 )
          {
            NtfsBuildNormalizedNameWithTxfIsolation((__int64)v69, *(_QWORD *)(v70 + 184), 0LL, 0, 0LL, 0LL, P);
            v74 = P;
            v75 = (unsigned __int16)P[0];
          }
          v37 = v143;
          v76 = *(unsigned __int16 *)(v143 + 7856) + v75;
          v153 = v76;
          if ( v76 <= 0xFFFE )
          {
            FileName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v76, 'FFtN');
            FileName.MaximumLength = v76;
            FileName.Length = v76;
            memmove(FileName.Buffer, *(const void **)(v37 + 7864), *(unsigned __int16 *)(v37 + 7856));
            memmove((char *)FileName.Buffer + *(unsigned __int16 *)(v37 + 7856), v74[1], *(unsigned __int16 *)v74);
            v77 = *(_QWORD *)v150;
            v78 = *(unsigned __int16 *)(v143 + 7856) + 2 + v139 + *(unsigned __int16 *)(*(_QWORD *)v150 + 656LL);
            v153 = v78;
            if ( v78 > 0xFFFE )
            {
              v36 = -1073741562;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF3765u);
              }
              v142 = -1073741562;
              v37 = v143;
            }
            else
            {
              LinkName.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v78, 'FFtN');
              LinkName.MaximumLength = v78;
              LinkName.Length = v78;
              v79 = v143;
              memmove(LinkName.Buffer, *(const void **)(v143 + 7864), *(unsigned __int16 *)(v143 + 7856));
              memmove(
                (char *)LinkName.Buffer + *(unsigned __int16 *)(v79 + 7856),
                *(const void **)(v77 + 664),
                *(unsigned __int16 *)(v77 + 656));
              v80 = *(unsigned __int16 *)(v77 + 656);
              v37 = v79;
              v81 = (char *)LinkName.Buffer + *(unsigned __int16 *)(v79 + 7856) + v80;
              v168 = v81;
              if ( (_DWORD)v80 == 2 )
              {
                LinkName.Length -= 2;
              }
              else
              {
                *(_WORD *)v81 = 92;
                v81 += 2;
                v168 = v81;
              }
              memmove(v81, v28, v139);
              v83 = v170;
              v84 = *(_QWORD *)(v170 + 528);
              if ( v84 && (v85 = *(_QWORD *)(*(_QWORD *)(v84 + 64) + 24LL)) != 0 )
              {
                TxfSetupTransactionForAuditing(v82, v85);
                SeAuditHardLinkCreationWithTransaction(
                  &FileName,
                  &LinkName,
                  1u,
                  (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v83 + 528) + 64LL) + 24LL) + 256LL));
              }
              else
              {
                SeAuditHardLinkCreation(&FileName, &LinkName, 1u);
              }
            }
          }
          else
          {
            v36 = -1073741562;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0xF3758u);
            }
            v142 = -1073741562;
          }
          if ( P[1] )
          {
            ExFreePoolWithTag(P[1], 0);
          }
          if ( LinkName.Buffer )
          {
            ExFreePoolWithTag(LinkName.Buffer, 0);
          }
          Buffer = (__int64)FileName.Buffer;
          if ( FileName.Buffer )
          {
            ExFreePoolWithTag(FileName.Buffer, 0);
            goto LABEL_329;
          }
        }
        goto LABEL_128;
      }
      v96 = (v151 & 0x10) != 0;
      v160 = v96;
      if ( (v151 & 0x20) != 0 )
      {
        v96 |= 2u;
        v160 = v96;
      }
      if ( (v151 & 0x80u) != 0 )
      {
        v96 |= 4u;
        v160 = v96;
      }
      if ( (v151 & 0x100) != 0 )
      {
        v96 |= 8u;
        v160 = v96;
      }
      v36 = NtfsChangeStorageReserveId(
              *(__int64 *)v154,
              (__int64)Irp[0],
              v156[0],
              v187[0],
              *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)v150 + 184LL) + 38LL),
              v96);
      v142 = v36;
      if ( !v36 )
      {
        v92 = v143;
        goto LABEL_205;
      }
    }
LABEL_128:
    v37 = v143;
    goto LABEL_329;
  }
LABEL_50:
  v36 = -1073741773;
  if ( NtfsStatusDebugFlags )
  {
    v38 = 996271;
LABEL_54:
    NtfsStatusTraceAndDebugInternal(0LL, v36, v38);
  }
LABEL_51:
  v37 = v143;
LABEL_52:
  v142 = v36;
LABEL_329:
  v115 = v155;
  if ( v155 )
  {
    v116 = *(_QWORD *)(v155 + 104);
    if ( (v158 & 4) != 0 )
    {
      NtfsReleaseFcbEx(v155, *(_QWORD *)(*(_QWORD *)(v116 + 152) + 184LL), 0);
      LOBYTE(v158) = v158 & 0xFB;
    }
    if ( (v158 & 1) != 0 )
    {
      NtfsReleaseFcbEx(v115, *(_QWORD *)(*(_QWORD *)(v116 + 160) + 184LL), 0);
      LOBYTE(v158) = v158 & 0xFE;
    }
    if ( BYTE6(v158) )
    {
      NtfsReleaseFcbEx(v115, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v156[0] + 320) + 80LL) + 184LL), 0);
      BYTE6(v158) = 0;
    }
    if ( (v158 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v116 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v156[1] + 28));
      ExReleasePushLockEx(v116 + 656, 0LL);
      LOBYTE(v158) = v158 & 0xEF;
    }
    if ( (BYTE2(v158) & 0x40) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v116 + 10688));
      BYTE2(v158) &= ~0x40u;
    }
    if ( (v158 & 2) != 0 )
    {
      NtfsReleasePagingResourcePriv(Buffer, *((_QWORD *)Bcb[0] + 23));
      LOBYTE(v158) = v158 & 0xFD;
    }
    if ( Bcb[1] )
    {
      CcUnpinData(Bcb[1]);
      Bcb[1] = 0LL;
    }
  }
  if ( v182 )
  {
    ExFreePoolWithTag(v182, 0);
  }
  if ( v184 )
  {
    ExFreePoolWithTag(v184, 0);
  }
  if ( v164 )
  {
    ExFreePoolWithTag(v164, 0);
  }
  if ( (v158 & 0x80u) != 0LL )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(v37 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v156[1] + 28));
    ExReleasePushLockEx(v37 + 656, 0LL);
  }
  if ( (_QWORD *)v178 == v193 && (_QWORD *)v193[3] != &v193[7] )
  {
    ExFreePoolWithTag((PVOID)v193[3], 0);
  }
  if ( v36 == 259 || (v158 & 8) == 0 )
  {
    return v36;
  }
  NtfsTeardownStructures(*(__int64 *)v154, v156[1], 0LL, 0, 0LL);
  return v36;
}
