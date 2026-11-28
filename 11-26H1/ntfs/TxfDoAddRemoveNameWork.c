/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1401E7A94
 * Callers:
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EF168 (TxfAddRemoveLinkOnAbortRecovery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     NtfsFindMatchingLcbPair @ 0x140032538 (NtfsFindMatchingLcbPair.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1400419CC (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x140054CDC (TxfShortNameConflict.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x14010B058 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfResolvePrimaryLinkConflict @ 0x140111494 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1401115B8 (TxfResolveShortNameConflict.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddLink @ 0x140134C40 (NtfsAddLink.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x140170AF8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsRemovePrefix @ 0x14017FCA0 (NtfsRemovePrefix.c)
 *     NtfsRemoveLink @ 0x1401852A0 (NtfsRemoveLink.c)
 *     TxfInsertReparseIsoEntry @ 0x14018B950 (TxfInsertReparseIsoEntry.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401E7A28 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfReportDirNotifyOnAbort @ 0x1401E9344 (TxfReportDirNotifyOnAbort.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     TxfLookupIsoName @ 0x140228D98 (TxfLookupIsoName.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfDoAddRemoveNameWork(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11)
{
  __int64 v13; // rbx
  int v14; // r15d
  __int64 v15; // r13
  char v16; // si
  char v17; // al
  __int64 v18; // rcx
  int v19; // r9d
  unsigned __int8 *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 v23; // r15
  __int64 v24; // r15
  char v25; // r8
  bool v26; // zf
  unsigned __int16 v27; // r14
  const void *v28; // r15
  __int16 v29; // si
  unsigned __int16 v30; // si
  const void *v31; // r12
  _QWORD *PoolWithTag; // rax
  void *v33; // rcx
  _BYTE *v34; // rcx
  __int64 v35; // r14
  unsigned int *v36; // r12
  unsigned int *v37; // r14
  __int64 v38; // rcx
  __int16 *v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // eax
  __int64 v44; // rax
  __int64 v45; // r14
  __int64 v46; // rsi
  _OWORD *v47; // rdi
  __int64 v48; // rax
  char v49; // al
  __int64 v50; // r8
  __int64 v51; // r9
  int v52; // eax
  __int64 v53; // r9
  __int64 v54; // r14
  __int64 v55; // r10
  char v56; // al
  __int64 v57; // r15
  _RTL_AVL_TABLE *v58; // rcx
  __int16 *v59; // rax
  __int16 *v60; // r14
  __int64 v61; // rcx
  __int16 v62; // ax
  __int16 *v63; // rsi
  __int64 v64; // rdx
  __int64 v65; // r9
  int v66; // r8d
  int v67; // r9d
  char v68; // cl
  _BYTE *v69; // rcx
  __int64 v70; // r15
  _RTL_AVL_TABLE *v71; // rcx
  __int16 *v72; // rax
  __int16 *v73; // r8
  __int16 v74; // ax
  __int16 *v75; // rcx
  __int16 *v76; // rdx
  int v77; // r10d
  __int64 v78; // r8
  __int64 v79; // r9
  int v80; // eax
  __int64 v81; // r9
  __int16 v82; // ax
  __int16 v83; // ax
  char *v84; // rax
  __int16 v85; // ax
  char *v86; // rax
  __int64 v87; // r8
  _WORD *v88; // rax
  int v89; // eax
  int v90; // eax
  unsigned int *v91; // r15
  __int64 v92; // rcx
  __int64 v93; // r9
  __int64 v94; // r9
  _WORD *v95; // rax
  __int64 v96; // rcx
  struct _ERESOURCE *v97; // rcx
  _WORD *v98; // rax
  _QWORD *v99; // rdx
  PVOID v100; // rcx
  int v101; // [rsp+20h] [rbp-2E8h]
  int v102; // [rsp+20h] [rbp-2E8h]
  int v103; // [rsp+20h] [rbp-2E8h]
  int v104; // [rsp+20h] [rbp-2E8h]
  size_t v105; // [rsp+38h] [rbp-2D0h]
  bool v106; // [rsp+70h] [rbp-298h]
  char v107; // [rsp+70h] [rbp-298h]
  char v108; // [rsp+71h] [rbp-297h]
  char v109; // [rsp+72h] [rbp-296h] BYREF
  char v110; // [rsp+73h] [rbp-295h]
  __int16 *v111; // [rsp+78h] [rbp-290h] BYREF
  __int64 Buffer; // [rsp+80h] [rbp-288h] BYREF
  char *v113; // [rsp+88h] [rbp-280h]
  __int64 v114; // [rsp+90h] [rbp-278h]
  __int64 v115; // [rsp+98h] [rbp-270h]
  __int64 v116; // [rsp+A0h] [rbp-268h]
  PVOID v117; // [rsp+A8h] [rbp-260h]
  char v118; // [rsp+B0h] [rbp-258h]
  bool v119; // [rsp+B1h] [rbp-257h]
  int v120; // [rsp+B4h] [rbp-254h]
  __int64 v121; // [rsp+B8h] [rbp-250h]
  unsigned int *MatchingLcbPair; // [rsp+C0h] [rbp-248h]
  __int64 v123; // [rsp+C8h] [rbp-240h]
  __int64 v124; // [rsp+D0h] [rbp-238h]
  const void *v125; // [rsp+D8h] [rbp-230h] BYREF
  char *v126; // [rsp+E0h] [rbp-228h]
  __int64 v127; // [rsp+E8h] [rbp-220h] BYREF
  char *v128; // [rsp+F0h] [rbp-218h]
  __int64 v129; // [rsp+F8h] [rbp-210h]
  char *v130; // [rsp+100h] [rbp-208h]
  PVOID P; // [rsp+108h] [rbp-200h]
  __int64 v132; // [rsp+110h] [rbp-1F8h]
  __m128i v133; // [rsp+118h] [rbp-1F0h] BYREF
  _QWORD *Lcb; // [rsp+128h] [rbp-1E0h]
  _WORD *v135; // [rsp+130h] [rbp-1D8h]
  __int64 v136; // [rsp+138h] [rbp-1D0h]
  __int64 v137; // [rsp+140h] [rbp-1C8h] BYREF
  PVOID v138; // [rsp+148h] [rbp-1C0h]
  __m128i v139; // [rsp+150h] [rbp-1B8h]
  char *v140; // [rsp+160h] [rbp-1A8h]
  int v141; // [rsp+168h] [rbp-1A0h]
  __int16 *v142; // [rsp+170h] [rbp-198h]
  __int64 v143; // [rsp+178h] [rbp-190h]
  _OWORD v144[7]; // [rsp+180h] [rbp-188h] BYREF
  _QWORD v145[12]; // [rsp+1F0h] [rbp-118h] BYREF
  _QWORD v146[14]; // [rsp+250h] [rbp-B8h] BYREF

  v135 = a4;
  v121 = a3;
  v114 = a2;
  Buffer = a5;
  v143 = a1;
  v129 = a7;
  v136 = a8;
  v124 = a9;
  v140 = a11;
  v132 = *(_QWORD *)(a10 + 24);
  v13 = *(_QWORD *)(v132 + 184);
  v14 = 0;
  if ( a8 )
    v116 = *(_QWORD *)(a8 + 24);
  else
    v116 = 0LL;
  if ( a9 )
    v15 = *(_QWORD *)(a9 + 24);
  else
    v15 = 0LL;
  v115 = *(_QWORD *)(a2 + 208);
  v125 = 0LL;
  v126 = 0LL;
  v120 = 0;
  HIDWORD(v127) = 0;
  v130 = 0LL;
  v133 = 0LL;
  v139 = 0LL;
  v111 = *(__int16 **)(*(_QWORD *)(a10 + 32) + 72LL);
  v142 = v111;
  v123 = 0LL;
  v137 = 0LL;
  v138 = 0LL;
  memset(v146, 0, 0x64uLL);
  Lcb = 0LL;
  v110 = 0;
  v16 = 0;
  v108 = 0;
  memset(v144, 0, sizeof(v144));
  v109 = 0;
  v117 = 0LL;
  v106 = 0;
  P = 0LL;
  v127 = 0LL;
  memset(v145, 0, 0x58uLL);
  MatchingLcbPair = (unsigned int *)NtfsFindMatchingLcbPair(v111);
  if ( *(_DWORD *)(v13 + 284) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0x80190031, 0x316118u);
    NtfsRaiseStatusInternal(a1, 2149122097LL, (__int64 *)(v13 + 8), v13, 3236120LL);
  }
  if ( !*(_QWORD *)(v13 + 328) )
    TxfRebuildTxfStructuresForRecovery(a1, v132, a2, 0LL);
  v17 = NtfsLookupInFileRecord(a1, v13, (_DWORD *)(v13 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v145);
  while ( v17 )
  {
    v20 = (unsigned __int8 *)(v145[0] + *(unsigned __int16 *)(v145[0] + 20LL));
    v21 = *(_QWORD *)(*(_QWORD *)(v115 + 80) + 184LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v14 || *(_WORD *)(v13 + 188) != 1 || *(_WORD *)(v13 + 190) != 1 || v108 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3236177, v19, (_DWORD *)(v13 + 8), v13, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D00316151LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x316151u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v13 + 8), v13, 3236177LL);
      }
      v108 = 1;
      v118 = 1;
    }
    if ( v15 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v106 = TxfPrimaryLinkConflict(v21, v121, a5, v20);
        v119 = v106;
        if ( v106 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v20[64] + 66, 0x4B667854u);
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    v141 = ++v14;
    if ( v145[5] )
    {
      LODWORD(v105) = 0;
      v17 = NtfsLookupExternalAttribute(a1, v13, 0x30u, 0LL, 0LL, 0, 0LL, v105, (__int64)v145);
    }
    else
    {
      v17 = NtfsLookupInFileRecord(a1, v13, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v145);
    }
    v16 = v108;
    if ( v108 && v17 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3236234, v19, (_DWORD *)(v13 + 8), v13, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E0031618ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31618Au);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v13 + 8), v13, 3236234LL);
    }
  }
  NtfsCleanupAttributeContext(v18, v145);
  memset(v145, 0, 0x58uLL);
  v22 = 0LL;
  if ( v15 && *(_WORD *)(a5 + 4) )
  {
    v49 = TxfShortNameConflict(a1, v121, a5, v15, &v127);
    v22 = 0LL;
    v23 = v115;
    if ( v49 )
    {
      TxfResolveShortNameConflict(a1, v115, v15);
      v22 = 0LL;
    }
  }
  else
  {
    v23 = v115;
  }
  if ( v106 )
  {
    TxfResolvePrimaryLinkConflict(a1, v23, v13, v15, (__int64)P);
    v22 = 0LL;
  }
  if ( !v16 && (*(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3236322, 0, (_DWORD *)(v13 + 8), v13, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F003161E2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3161E2u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v13 + 8), v13, 3236322LL);
  }
  v24 = v116;
  if ( v116 && *(_WORD *)(v13 + 188) == 1 )
  {
    v25 = 1;
    v107 = 1;
  }
  else
  {
    v25 = 0;
    v107 = 0;
  }
  if ( v140 )
  {
    v68 = v16;
    if ( v116 )
      v68 = v25;
    *v140 = v68;
  }
  if ( !v16 )
  {
    if ( !v25 )
      goto LABEL_26;
    if ( v15 )
      goto LABEL_27;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v115 + 80), 0);
  LOWORD(v146[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(v13 + 312), (__int64)&v146[8] + 2);
  v146[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 320) + 80LL) + 184LL) + 8LL);
  v22 = 0LL;
  v25 = v107;
LABEL_26:
  if ( v15 )
  {
LABEL_27:
    v26 = 2 * *(_WORD *)a5 == 0;
    v27 = 2 * *(_WORD *)a5;
    v133.m128i_i16[1] = v27;
    v133.m128i_i16[0] = v27;
    if ( v26 )
      v28 = 0LL;
    else
      v28 = (const void *)(v121 + *(unsigned __int16 *)(a5 + 2));
    v133.m128i_i64[1] = (__int64)v28;
    v29 = *(_WORD *)(a5 + 4);
    v26 = 2 * v29 == 0;
    v30 = 2 * v29;
    v139.m128i_i16[1] = v30;
    v139.m128i_i16[0] = v30;
    if ( v26 )
      v31 = 0LL;
    else
      v31 = (const void *)(v121 + *(unsigned __int16 *)(a5 + 6));
    v139.m128i_i64[1] = (__int64)v31;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v30 + v27 + 68LL, 0x4B667854u);
    v117 = PoolWithTag;
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
    v33 = (char *)PoolWithTag + 66;
    if ( v30 )
    {
      memmove(v33, v31, v30);
      v34 = v117;
      *((_BYTE *)v117 + 64) = v30 >> 1;
      v34[65] = 2;
    }
    else
    {
      memmove(v33, v28, v27);
      v69 = v117;
      *((_BYTE *)v117 + 64) = v27 >> 1;
      v69[65] = *(_BYTE *)(Buffer + 64);
    }
    *(_QWORD *)&v144[0] = v139.m128i_i64[0];
    *(_QWORD *)&v144[1] = v133.m128i_i64[0];
    *((_QWORD *)&v144[1] + 1) = _mm_srli_si128(v133, 8).m128i_u64[0];
    LOWORD(v144[1]) = _mm_cvtsi128_si32(v133);
    *((_QWORD *)&v144[0] + 1) = _mm_srli_si128(v139, 8).m128i_u64[0];
    LOWORD(v144[0]) = _mm_cvtsi128_si32(v139);
    v24 = v116;
    v22 = 0LL;
    goto LABEL_34;
  }
  if ( v25 )
  {
    LODWORD(v144[0]) = 0;
    *((_QWORD *)&v144[0] + 1) = 0LL;
    LOWORD(v144[1]) = 2 * LOBYTE(v146[8]);
    WORD1(v144[1]) = v144[1];
    *((_QWORD *)&v144[1] + 1) = (char *)&v146[8] + 2;
    v133 = (__m128i)v144[1];
    v139 = (__m128i)*(unsigned __int64 *)&v144[0];
    v117 = v146;
    v15 = *(_QWORD *)(*(_QWORD *)(v13 + 320) + 80LL);
  }
LABEL_34:
  if ( v24 )
  {
    WORD1(v125) = 2 * *v135;
    LOWORD(v125) = WORD1(v125);
    if ( WORD1(v125) )
      v84 = (char *)(v121 + (unsigned __int16)v135[1]);
    else
      v84 = 0LL;
    v126 = v84;
    v85 = v135[2];
    v120 = (unsigned __int16)(2 * v85);
    WORD1(v127) = 2 * v85;
    LOWORD(v127) = 2 * v85;
    if ( 2 * v85 )
      v86 = (char *)(v121 + (unsigned __int16)v135[3]);
    else
      v86 = 0LL;
    v130 = v86;
    v128 = v86;
    goto LABEL_36;
  }
  if ( !v108 )
  {
LABEL_36:
    v35 = v115;
    goto LABEL_37;
  }
  v35 = v115;
  v24 = *(_QWORD *)(v115 + 80);
  v116 = v24;
  LOWORD(v125) = 2 * LOBYTE(v146[8]);
  WORD1(v125) = (_WORD)v125;
  v126 = (char *)&v146[8] + 2;
  v120 = 0;
  LODWORD(v127) = 0;
  v130 = 0LL;
  v128 = 0LL;
LABEL_37:
  v36 = (unsigned int *)v111;
  if ( v24 )
  {
    if ( (*((_DWORD *)v111 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v13 + 188);
      v87 = *(_QWORD *)(v13 + 328);
      if ( v87 )
      {
        v88 = NtfsAddStructToRollbackList(a1, 1828, v87, 1);
        ++*((_DWORD *)v88 + 10);
        *((_DWORD *)v88 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
      }
      ClearFlagInterlocked(v36 + 1, 1);
    }
    if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0
      && (*(_DWORD *)(v114 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v13 + 328) + 152LL) != v22 )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v114, v13, v24, &v125, (__int64)v36);
    }
    NtfsRemoveLink(a1, v13, v24, &v125, 0LL, 0LL);
    if ( !v129 || (v80 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
      v80 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v13, v78, v79, v103, 0, v80, (_QWORD *)v129, 0LL, 0LL, 0LL, 0LL, 0LL);
    v35 = v115;
    if ( v24 != *(_QWORD *)(v115 + 80) )
    {
      if ( !v129 || (v89 = 2, (*(_DWORD *)(*(_QWORD *)(v24 + 184) + 4LL) & 0x200000) != 0) )
        v89 = 0;
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(v24 + 184),
        0LL,
        v81,
        v104,
        0,
        v89,
        0LL,
        0LL,
        (_QWORD *)v129,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v15 )
  {
    NtfsAddLink(a1, *((_BYTE *)v117 + 65) != 0, 1, v15, v13, (__int64)v117, 0LL, &v109, 0LL, 0LL, (__int64)v144, 0LL);
    if ( !v129 || (v52 = 1, (*(_DWORD *)(v13 + 4) & 0x100000) != 0) )
      v52 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v13, v50, v51, v101, 0, v52, (_QWORD *)v129, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v15 != *(_QWORD *)(v35 + 80) )
    {
      if ( !v129 || (v90 = 2, (*(_DWORD *)(*(_QWORD *)(v15 + 184) + 4LL) & 0x200000) != 0) )
        v90 = 0;
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(v15 + 184),
        0LL,
        v53,
        v102,
        0,
        v90,
        0LL,
        0LL,
        (_QWORD *)v129,
        0LL,
        0LL,
        0LL);
    }
    v54 = v132;
    if ( (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v132, v15, (unsigned __int16 *)&v133, 1, (__int64)&v137);
    SetFlagInterlocked(v36 + 1, 2u);
    v55 = 0LL;
    if ( MatchingLcbPair )
      SetFlagInterlocked(MatchingLcbPair + 1, 2u);
    v56 = 1;
    v110 = 1;
    if ( v109 != 2 )
      v56 = v109;
    Lcb = NtfsCreateLcb(a1, v15, *(_QWORD *)(v54 + 184), (const void **)&v133, v56, v55);
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v117 && (*((_BYTE *)v117 + 65) & 3) != 0 )
    *(_DWORD *)(v13 + 4) &= ~0x20u;
  Lcb = 0LL;
  v110 = 0;
  v37 = (unsigned int *)(v111 + 2);
  ClearFlagInterlocked((unsigned int *)v111 + 1, 2);
  if ( MatchingLcbPair )
  {
    v91 = MatchingLcbPair + 1;
    ClearFlagInterlocked(MatchingLcbPair + 1, 2);
    NtfsRemovePrefix(v92, v93);
    if ( (*v91 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(
        a1,
        *(_QWORD *)(*((_QWORD *)MatchingLcbPair + 6) + 96LL) + 4968LL,
        MatchingLcbPair[46],
        MatchingLcbPair);
      MatchingLcbPair[46] = 0;
      ClearFlagInterlocked(v91, 32);
    }
    SetFlagInterlocked(v91, 2u);
    *(_DWORD *)(v94 + 180) = 0;
    *(_DWORD *)(v94 + 156) = 0;
    v24 = v116;
  }
  NtfsRemovePrefix(v38, (__int64)v111);
  if ( (*v37 & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*((_QWORD *)v111 + 6) + 96LL) + 4968LL, *((unsigned int *)v111 + 46), v111);
    *((_DWORD *)v111 + 46) = 0;
    ClearFlagInterlocked(v37, 32);
  }
  SetFlagInterlocked(v37, 2u);
  v39 = v111;
  *((_DWORD *)v111 + 45) = 0;
  *((_DWORD *)v39 + 39) = 0;
  if ( v15 && (*(_DWORD *)(v13 + 176) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v132, v15, (unsigned __int16 *)&v133, 0, (__int64)&v137);
  if ( v24 )
  {
    if ( !v15 )
    {
      --*(_WORD *)(v13 + 188);
      --*(_WORD *)(v13 + 190);
      goto LABEL_46;
    }
  }
  else if ( !v15 )
  {
    goto LABEL_46;
  }
  if ( !v24 )
  {
    ++*(_WORD *)(v13 + 188);
    ++*(_WORD *)(v13 + 190);
  }
LABEL_46:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
  v40 = *(_QWORD *)(v13 + 328);
  v41 = v124;
  if ( !*(_QWORD *)(v40 + 24) )
    goto LABEL_48;
  *(_DWORD *)(v40 + 4) |= 4u;
  if ( !v107 )
    goto LABEL_48;
  if ( !v41 )
  {
    *(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 && (*(_DWORD *)(v114 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v13 + 328) + 4LL) |= 0x800000u;
LABEL_48:
    if ( !v41 )
      goto LABEL_53;
  }
  v42 = *(_QWORD *)(v13 + 328);
  v43 = *(_DWORD *)(v42 + 4);
  if ( (v43 & 0x200000) != 0 )
    *(_DWORD *)(v42 + 4) = v43 & 0xFF5FFFFF;
LABEL_53:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
  if ( (*(_DWORD *)(a1 + 436) & 0x40) == 0 )
  {
    v44 = v124;
LABEL_55:
    v45 = v123;
    v46 = v114;
    goto LABEL_56;
  }
  LODWORD(v113) = 0;
  Buffer = 0LL;
  v111 = 0LL;
  if ( v136 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v24 + 528) + 64LL) + 136LL), 1u);
    v70 = *(_QWORD *)(*(_QWORD *)(v24 + 528) + 64LL);
    v123 = v70;
    LOWORD(Buffer) = 0;
    WORD1(Buffer) = (unsigned __int8)((unsigned __int16)v125 >> 1);
    v113 = v126;
    v71 = (_RTL_AVL_TABLE *)(*(_QWORD *)(v116 + 528) + 120LL);
    v136 = 0LL;
    v72 = (__int16 *)RtlLookupElementGenericTableAvl(v71, &Buffer);
    v73 = v72;
    if ( v72 && (v74 = *v72, v74 < 0) )
    {
      v83 = v74 & 3;
      if ( v83 == 2 )
      {
        v75 = v73;
      }
      else if ( v83 == 1 )
      {
        v75 = (__int16 *)*((_QWORD *)v73 + 1);
      }
      else
      {
        v75 = 0LL;
      }
      v111 = v75;
      v76 = v75;
    }
    else
    {
      v111 = 0LL;
      v73 = 0LL;
      v75 = 0LL;
      v76 = 0LL;
    }
    v77 = v114;
    if ( (*(_DWORD *)(v114 + 16) & 8) == 0 )
    {
      *v73 &= ~0x10u;
      v75 = v76;
    }
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v116 + 528),
      v77,
      (_DWORD)v73,
      ((*((_DWORD *)v75 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v120 && (*(_DWORD *)(v114 + 16) & 8) == 0 )
    {
      LOWORD(Buffer) = 0;
      WORD1(Buffer) = (unsigned __int8)((unsigned __int16)v120 >> 1);
      v113 = v130;
      v95 = (_WORD *)TxfLookupIsoName(*(_QWORD *)(v116 + 528), &Buffer, 0LL, 0LL, &v111);
      *v95 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v70 + 136));
    v123 = 0LL;
  }
  v44 = v124;
  if ( !v124 )
    goto LABEL_55;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL), 1u);
  ++*(_DWORD *)(*(_QWORD *)(v13 + 328) + 20LL);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 328) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL) + 136LL), 1u);
  v57 = *(_QWORD *)(*(_QWORD *)(v15 + 528) + 64LL);
  v123 = v57;
  LOWORD(Buffer) = 0;
  WORD1(Buffer) = (unsigned __int8)(LOWORD(v144[1]) >> 1);
  v113 = (char *)*((_QWORD *)&v144[1] + 1);
  v58 = (_RTL_AVL_TABLE *)(*(_QWORD *)(v15 + 528) + 120LL);
  v135 = 0LL;
  v59 = (__int16 *)RtlLookupElementGenericTableAvl(v58, &Buffer);
  v60 = v59;
  v61 = 0LL;
  if ( v59 && (v62 = *v59, v62 < 0) )
  {
    v82 = v62 & 3;
    if ( v82 == 2 )
    {
      v63 = v60;
    }
    else if ( v82 == 1 )
    {
      v63 = (__int16 *)*((_QWORD *)v60 + 1);
    }
    else
    {
      v63 = 0LL;
    }
    v111 = v63;
  }
  else
  {
    v63 = 0LL;
    v111 = 0LL;
    v60 = 0LL;
  }
  v64 = v114;
  if ( (*(_DWORD *)(v114 + 16) & 8) == 0 )
    *v60 |= 0x10u;
  if ( (*(_BYTE *)v60 & 0x60) == 0x60 )
  {
    v65 = *(_QWORD *)(v13 + 328);
    v66 = *(_DWORD *)(v65 + 4);
    if ( (v66 & 0x80000) != 0 && *((_DWORD *)v63 + 4) == *(_DWORD *)(v13 + 8) )
    {
      v61 = *(unsigned int *)(*(_QWORD *)(v15 + 184) + 8LL);
      v64 = v114;
      if ( *(_DWORD *)(*(_QWORD *)(v65 + 48) + 48LL) == (_DWORD)v61 )
      {
        *(_DWORD *)(v65 + 4) = v66 & 0xFFF7FFFF;
        v61 = *(_QWORD *)(*(_QWORD *)(v13 + 328) + 48LL);
        *(_QWORD *)(v61 + 48) = 0LL;
      }
    }
  }
  if ( (*(_DWORD *)(v13 + 176) & 0x400) != 0 )
  {
    LOBYTE(v61) = (*(_BYTE *)(a1 + 436) & 0x40) != 0;
    if ( ((unsigned __int8)v61 & ((*(_BYTE *)(v64 + 16) & 8) == 0)) != 0 )
    {
      NtfsAcquireResourceExclusive(v61, *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL), 1u);
      TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v13 + 96), 1, v114, *(_DWORD *)(v13 + 180), *(_QWORD *)(v13 + 8), 0);
      v96 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 152LL);
      if ( *(_WORD *)v96 == 1794 )
        v97 = (struct _ERESOURCE *)(*(_QWORD *)(v96 + 104) + 64LL);
      else
        v97 = *(struct _ERESOURCE **)(v96 + 8);
      ExReleaseResourceLite(v97);
    }
  }
  v67 = ((*((_DWORD *)v63 + 23) & 0x10000000) != 0) + 1;
  v46 = v114;
  TxfReportDirNotifyOnAbort(*(_QWORD *)(v15 + 528), v114, (_DWORD)v60, v67, 1);
  if ( LOWORD(v144[0]) && (*(_DWORD *)(v46 + 16) & 8) == 0 )
  {
    LOWORD(Buffer) = 0;
    WORD1(Buffer) = (unsigned __int8)(LOWORD(v144[0]) >> 1);
    v113 = (char *)*((_QWORD *)&v144[0] + 1);
    v98 = (_WORD *)TxfLookupIsoName(*(_QWORD *)(v15 + 528), &Buffer, 0LL, 0LL, &v111);
    *v98 |= 0x10u;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v57 + 136));
  v45 = 0LL;
  v123 = 0LL;
  v44 = v124;
LABEL_56:
  if ( v107 && !v44 )
  {
    v47 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
    *v47 = 0LL;
    v47[1] = 0LL;
    *((_QWORD *)v47 + 4) = 0LL;
    *((_QWORD *)v47 + 3) = *(_QWORD *)(v13 + 312);
    v48 = *(_QWORD *)(v13 + 328);
    if ( v48 )
    {
      *((_QWORD *)v47 + 4) = v48;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v48 + 40) + 16LL) + 6176LL));
      ++*(_WORD *)(*((_QWORD *)v47 + 4) + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v47 + 4) + 40LL) + 16LL) + 6176LL));
    }
    if ( *(_DWORD *)(v121 + 4) == 3 && (*(_BYTE *)v121 & 1) != 0 )
      *((_QWORD *)v47 + 2) = *(_QWORD *)v129;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v46 + 24) + 80LL), 1u);
    v99 = *(_QWORD **)(v46 + 184);
    if ( *v99 != v46 + 176 )
      __fastfail(3u);
    *(_QWORD *)v47 = v46 + 176;
    *((_QWORD *)v47 + 1) = v99;
    *v99 = v47;
    *(_QWORD *)(v46 + 184) = v47;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v46 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v100 = v138;
  if ( v138 )
    ExFreePoolWithTag(v138, 0);
  NtfsCleanupAttributeContext((__int64)v100, v145);
  if ( v117 && v117 != v146 )
    ExFreePoolWithTag(v117, 0);
  if ( v45 )
    ExReleaseResourceLite(*(PERESOURCE *)(v45 + 136));
}
