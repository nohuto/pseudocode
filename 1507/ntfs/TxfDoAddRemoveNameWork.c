/*
 * XREFs of TxfDoAddRemoveNameWork @ 0x1C01C973C
 * Callers:
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01C7630 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000FFD4 (NtfsAcquireResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0021754 (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfPrimaryLinkConflict @ 0x1C0048DF8 (TxfPrimaryLinkConflict.c)
 *     TxfShortNameConflict @ 0x1C0049204 (TxfShortNameConflict.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0127EE0 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01C1570 (TxfInsertReparseIsoEntry.c)
 *     TxfLookupIsoName @ 0x1C01C1790 (TxfLookupIsoName.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C01C1AF8 (TxfReportDirNotifyOnAbort.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01CCB58 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01D5208 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C01D5350 (TxfResolveShortNameConflict.c)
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
        void *a11)
{
  __int64 v12; // rbx
  __int64 v13; // r13
  __int64 v14; // r14
  _QWORD *v15; // rsi
  char v16; // r15
  char v17; // al
  __int64 v18; // rcx
  __int64 v19; // r9
  unsigned __int8 *v20; // r15
  __int64 v21; // rcx
  char v22; // r15
  char v23; // al
  char v24; // cl
  unsigned __int16 v25; // r12
  void *v26; // rax
  unsigned __int16 v27; // r15
  void *v28; // rax
  _QWORD *PoolWithTag; // rax
  void *v30; // rcx
  _BYTE *v31; // rdx
  _BYTE *v32; // rdx
  _QWORD *v33; // r15
  _BYTE *v34; // rax
  _BYTE *v35; // rax
  __int64 v36; // r8
  _WORD *v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  __int64 v41; // r9
  int v42; // eax
  __int64 v43; // r8
  __int64 v44; // r9
  _QWORD *v45; // r13
  int v46; // eax
  __int64 v47; // r8
  __int64 v48; // r9
  int v49; // eax
  char v50; // al
  _QWORD *v51; // r14
  __int64 v52; // r14
  __int64 v53; // r14
  __int64 v54; // rsi
  __int64 v55; // r14
  __int16 v56; // ax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rcx
  int v60; // eax
  __int64 v61; // r15
  __int16 *v62; // rax
  __int64 v63; // rdx
  __int16 *v64; // rax
  __int64 v65; // rax
  __int64 v66; // r15
  __int16 *v67; // rax
  __int16 *v68; // r14
  __int64 v69; // r10
  __int64 v70; // rcx
  __int64 v71; // r9
  int v72; // r8d
  __int64 v73; // rcx
  struct _ERESOURCE *v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r14
  __int16 *v77; // rax
  _QWORD *v78; // rdi
  __int64 v79; // rcx
  _QWORD *v80; // rdx
  PVOID v81; // rcx
  int v82; // [rsp+20h] [rbp-308h]
  int v83; // [rsp+20h] [rbp-308h]
  int v84; // [rsp+20h] [rbp-308h]
  int v85; // [rsp+20h] [rbp-308h]
  size_t v86; // [rsp+38h] [rbp-2F0h]
  char v87; // [rsp+70h] [rbp-2B8h]
  char v88; // [rsp+71h] [rbp-2B7h]
  bool v89; // [rsp+73h] [rbp-2B5h]
  char v90[3]; // [rsp+75h] [rbp-2B3h] BYREF
  __int16 *v91; // [rsp+78h] [rbp-2B0h] BYREF
  __int64 v92; // [rsp+80h] [rbp-2A8h]
  _WORD *v93; // [rsp+88h] [rbp-2A0h] BYREF
  _BYTE *v94; // [rsp+90h] [rbp-298h]
  PVOID v95; // [rsp+98h] [rbp-290h]
  __int64 v96; // [rsp+A0h] [rbp-288h]
  int v97; // [rsp+ACh] [rbp-27Ch]
  __int64 v98; // [rsp+B0h] [rbp-278h]
  __int64 v99; // [rsp+B8h] [rbp-270h]
  __int64 v100; // [rsp+C0h] [rbp-268h] BYREF
  _BYTE *v101; // [rsp+C8h] [rbp-260h]
  _QWORD *v102; // [rsp+D0h] [rbp-258h]
  __int64 Lcb; // [rsp+D8h] [rbp-250h]
  unsigned int v104; // [rsp+E0h] [rbp-248h]
  _BYTE *v105; // [rsp+E8h] [rbp-240h]
  PVOID P; // [rsp+F0h] [rbp-238h]
  void *v107; // [rsp+F8h] [rbp-230h]
  __int64 v108; // [rsp+100h] [rbp-228h]
  __int64 v109; // [rsp+108h] [rbp-220h] BYREF
  __int64 v110; // [rsp+110h] [rbp-218h]
  _QWORD *MatchingLcbPair; // [rsp+118h] [rbp-210h]
  __int64 v112; // [rsp+120h] [rbp-208h]
  __int64 v113; // [rsp+128h] [rbp-200h]
  __int128 v114; // [rsp+130h] [rbp-1F8h] BYREF
  __int64 v115; // [rsp+140h] [rbp-1E8h]
  int v116; // [rsp+148h] [rbp-1E0h] BYREF
  PVOID v117; // [rsp+150h] [rbp-1D8h]
  void *Src; // [rsp+158h] [rbp-1D0h]
  __int128 v119; // [rsp+160h] [rbp-1C8h]
  __int64 v120; // [rsp+170h] [rbp-1B8h]
  size_t Size; // [rsp+178h] [rbp-1B0h]
  size_t v122; // [rsp+180h] [rbp-1A8h]
  _QWORD *v123; // [rsp+188h] [rbp-1A0h]
  unsigned __int8 *v124; // [rsp+190h] [rbp-198h]
  __int64 v125[12]; // [rsp+1A0h] [rbp-188h] BYREF
  __int128 v126; // [rsp+200h] [rbp-128h] BYREF
  __int128 v127; // [rsp+210h] [rbp-118h]
  _QWORD v128[8]; // [rsp+270h] [rbp-B8h] BYREF
  unsigned __int8 v129; // [rsp+2B0h] [rbp-78h]
  char v130; // [rsp+2B1h] [rbp-77h]
  _BYTE v131[46]; // [rsp+2B2h] [rbp-76h] BYREF

  v93 = a4;
  v96 = a3;
  v92 = a2;
  v115 = a5;
  v110 = a7;
  v120 = a8;
  v98 = a9;
  v107 = a11;
  v108 = *(_QWORD *)(a10 + 24);
  v12 = *(_QWORD *)(v108 + 168);
  if ( a8 )
  {
    v13 = *(_QWORD *)(a8 + 24);
    v112 = v13;
  }
  else
  {
    v13 = 0LL;
    v112 = 0LL;
  }
  if ( a9 )
  {
    v14 = *(_QWORD *)(a9 + 24);
    v113 = v14;
  }
  else
  {
    v14 = 0LL;
    v113 = 0LL;
  }
  v91 = *(__int16 **)(a2 + 208);
  LODWORD(v100) = 0;
  v101 = 0LL;
  LOWORD(v104) = 0;
  v105 = 0LL;
  v123 = *(_QWORD **)(*(_QWORD *)(a10 + 32) + 72LL);
  v15 = v123;
  v99 = 0LL;
  v116 = 0;
  v117 = 0LL;
  Lcb = 0LL;
  v16 = 0;
  v87 = 0;
  v97 = 0;
  v95 = 0LL;
  v89 = 0;
  P = 0LL;
  v109 = 0LL;
  memset(v125, 0, 0x58uLL);
  MatchingLcbPair = NtfsFindMatchingLcbPair(v123);
  v102 = MatchingLcbPair;
  if ( *(_DWORD *)(v12 + 252) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -2145845199, 3236005);
    NtfsRaiseStatusInternal(a1, -2145845199, v12 + 8, v12, 3236005LL);
  }
  if ( !*(_QWORD *)(v12 + 296) )
    TxfRebuildTxfStructuresForRecovery(a1, v108, v92, 0LL);
  v17 = NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v125);
  while ( v17 )
  {
    v20 = (unsigned __int8 *)(v125[0] + *(unsigned __int16 *)(v125[0] + 20));
    v124 = v20;
    v21 = *(_QWORD *)(*((_QWORD *)v91 + 10) + 168LL);
    if ( *(_DWORD *)v20 == *(_DWORD *)(v21 + 8) )
    {
      if ( v97 || *(_WORD *)(v12 + 172) != 1 || *(_WORD *)(v12 + 174) != 1 || (LOBYTE(v21) = v87) != 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 3236062, v19, (_DWORD *)(v12 + 8), v12);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13D003160DELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3236062);
        NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236062LL);
      }
      v87 = 1;
    }
    if ( v14 )
    {
      if ( (*(_BYTE *)(a5 + 64) & 1) != 0 && (v20[65] & 1) != 0 )
      {
        v89 = TxfPrimaryLinkConflict(v21, v96, a5, v20);
        if ( v89 )
        {
          P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v20[64] + 66, 0x4B667854u);
          memmove(P, v20, 2LL * v20[64] + 66);
        }
      }
    }
    ++v97;
    if ( v125[5] )
    {
      LODWORD(v86) = 0;
      v17 = NtfsLookupExternalAttribute(a1, v12, 0x30u, 0LL, 0LL, 0, 0LL, v86, (__int64)v125);
    }
    else
    {
      v17 = NtfsLookupInFileRecord(a1, v12, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v125);
    }
    v16 = v87;
    if ( v87 && v17 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 3236119, v19, (_DWORD *)(v12 + 8), v12);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13E00316117LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3236119);
      NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236119LL);
    }
  }
  NtfsCleanupAttributeContext(v18, v125);
  memset(v125, 0, 0x58uLL);
  if ( v14 && *(_WORD *)(a5 + 4) && TxfShortNameConflict(a1, v96, a5, v14, &v109) )
    TxfResolveShortNameConflict(a1);
  if ( v89 )
    TxfResolvePrimaryLinkConflict(a1, (__int64)P);
  if ( !v16 && (*(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) & 0x200000) != 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 3236207, 0LL, (_DWORD *)(v12 + 8), v12);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13F0031616FLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3236207);
    NtfsRaiseStatusInternal(a1, -1073741566, v12 + 8, v12, 3236207LL);
  }
  if ( v13 && *(_WORD *)(v12 + 172) == 1 )
  {
    v22 = 1;
    v88 = 1;
  }
  else
  {
    v22 = 0;
    v88 = 0;
  }
  if ( v107 )
  {
    if ( v13 )
    {
      v23 = v22;
      v24 = v87;
    }
    else
    {
      v24 = v87;
      v23 = v87;
    }
    *(_BYTE *)v107 = v23;
  }
  else
  {
    v24 = v87;
  }
  if ( !v24 )
  {
    if ( !v22 )
      goto LABEL_63;
    if ( v14 )
    {
LABEL_64:
      v25 = 2 * *(_WORD *)a5;
      WORD1(v114) = v25;
      LOWORD(v114) = v25;
      if ( v25 )
        v26 = (void *)(v96 + *(unsigned __int16 *)(v115 + 2));
      else
        v26 = 0LL;
      v107 = v26;
      *((_QWORD *)&v114 + 1) = v26;
      v27 = 2 * *(_WORD *)(v115 + 4);
      WORD1(v119) = v27;
      LOWORD(v119) = v27;
      if ( v27 )
        v28 = (void *)(v96 + *(unsigned __int16 *)(v115 + 6));
      else
        v28 = 0LL;
      Src = v28;
      *((_QWORD *)&v119 + 1) = v28;
      Size = v27;
      v122 = v25;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v25 + v27 + 68LL, 0x4B667854u);
      v95 = PoolWithTag;
      *PoolWithTag = *(_QWORD *)(*(_QWORD *)(v14 + 168) + 8LL);
      v30 = (char *)PoolWithTag + 66;
      if ( v27 )
      {
        memmove(v30, Src, Size);
        v31 = v95;
        *((_BYTE *)v95 + 64) = v27 >> 1;
        v31[65] = 2;
      }
      else
      {
        memmove(v30, v107, v122);
        v32 = v95;
        *((_BYTE *)v95 + 64) = v25 >> 1;
        v32[65] = *(_BYTE *)(v115 + 64);
      }
      v126 = v119;
      v127 = v114;
      goto LABEL_76;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, *((_QWORD *)v91 + 10));
  v129 = TxfConvertTxfFileIdToMungedName((__int64 *)(v12 + 288), (__int64)v131);
  v128[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 280) + 80LL) + 168LL) + 8LL);
  v130 = 0;
LABEL_63:
  if ( v14 )
    goto LABEL_64;
  if ( v22 )
  {
    LODWORD(v126) = 0;
    *((_QWORD *)&v126 + 1) = 0LL;
    LOWORD(v127) = 2 * v129;
    WORD1(v127) = v127;
    *((_QWORD *)&v127 + 1) = v131;
    v114 = v127;
    v119 = (unsigned __int64)v126;
    v33 = v128;
    v95 = v128;
    v14 = *(_QWORD *)(*(_QWORD *)(v12 + 280) + 80LL);
    v113 = v14;
    goto LABEL_77;
  }
LABEL_76:
  v33 = v95;
LABEL_77:
  if ( v13 )
  {
    WORD1(v100) = 2 * *v93;
    LOWORD(v100) = WORD1(v100);
    if ( WORD1(v100) )
      v34 = (_BYTE *)(v96 + (unsigned __int16)v93[1]);
    else
      v34 = 0LL;
    v101 = v34;
    HIWORD(v104) = 2 * v93[2];
    LOWORD(v104) = HIWORD(v104);
    if ( HIWORD(v104) )
      v35 = (_BYTE *)(v96 + (unsigned __int16)v93[3]);
    else
      v35 = 0LL;
    v105 = v35;
  }
  else if ( v87 )
  {
    v13 = *((_QWORD *)v91 + 10);
    v112 = v13;
    LOWORD(v100) = 2 * v129;
    WORD1(v100) = v100;
    v101 = v131;
    v104 = 0;
    v105 = 0LL;
  }
  if ( v13 )
  {
    if ( (*((_DWORD *)v15 + 1) & 1) != 0 )
    {
      ++*(_WORD *)(v12 + 172);
      v36 = *(_QWORD *)(v12 + 296);
      if ( v36 )
      {
        v37 = NtfsAddStructToRollbackList(a1, 1828, v36, 1);
        ++*((_DWORD *)v37 + 10);
        *((_DWORD *)v37 + 1) |= 4u;
        ++*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
      }
      *((_DWORD *)v15 + 1) &= ~1u;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0
      && (*(_DWORD *)(v92 + 16) & 8) == 0
      && *(_QWORD *)(*(_QWORD *)(v12 + 296) + 152LL) )
    {
      TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(a1, v92, v12, v13, (unsigned __int16 *)&v100, (__int64)v15);
    }
    NtfsRemoveLink(a1, v12, v13, (const void **)&v100, 0LL, 0LL);
    if ( !v110 || (v40 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v40 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v38, v39, v82, 0, v40, (_QWORD *)v110, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v13 != *((_QWORD *)v91 + 10) )
    {
      if ( !v110 || (v42 = 2, (*(_DWORD *)(*(_QWORD *)(v13 + 168) + 4LL) & 0x200000) != 0) )
        v42 = 0;
      TxfUpdateTxfDataAttributeMembers(
        a1,
        *(_QWORD *)(v13 + 168),
        0LL,
        v41,
        v83,
        0,
        v42,
        0LL,
        0LL,
        (_QWORD *)v110,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v14 )
  {
    NtfsAddLink(a1, *((_BYTE *)v33 + 65) != 0, 1, v14, v12, (__int64)v33, 0LL, v90, 0LL, 0LL, (__int64)&v126, 0LL);
    v45 = (_QWORD *)v110;
    if ( !v110 || (v46 = 1, (*(_DWORD *)(v12 + 4) & 0x100000) != 0) )
      v46 = 0;
    TxfUpdateTxfDataAttributeMembers(a1, v12, v43, v44, v84, 0, v46, (_QWORD *)v110, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v14 != *((_QWORD *)v91 + 10) )
    {
      if ( !v45 || (v49 = 2, (*(_DWORD *)(*(_QWORD *)(v14 + 168) + 4LL) & 0x200000) != 0) )
        v49 = 0;
      TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v14 + 168), v47, v48, v85, 0, v49, 0LL, 0LL, v45, 0LL, 0LL, 0LL);
    }
    if ( (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
      TxfPrepareToRenameDirectoryOnRollback(a1, v108, v14, (unsigned int)&v114, 1, (__int64)&v116);
    *((_DWORD *)v15 + 1) |= 2u;
    if ( MatchingLcbPair )
      *((_DWORD *)MatchingLcbPair + 1) |= 2u;
    if ( v90[0] == 2 )
      v50 = 1;
    else
      v50 = v90[0];
    Lcb = NtfsCreateLcb(a1, v14, *(_QWORD *)(v108 + 168), (const void **)&v114, v50, 0LL);
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v33 && (*((_BYTE *)v33 + 65) & 3) != 0 )
    *(_DWORD *)(v12 + 4) &= ~0x20u;
  Lcb = 0LL;
  *((_DWORD *)v15 + 1) &= ~2u;
  v51 = MatchingLcbPair;
  if ( MatchingLcbPair )
  {
    *((_DWORD *)MatchingLcbPair + 1) &= ~2u;
    FsRtlAcquireHeaderMutex(v51[3] + 104LL);
    _InterlockedIncrement((volatile signed __int32 *)(v51[3] + 144LL));
    NtfsRemovePrefixSafe((__int64)v102);
    _InterlockedIncrement((volatile signed __int32 *)(v51[3] + 144LL));
    FsRtlReleaseHeaderMutex(v51[3] + 104LL);
    if ( (*((_DWORD *)v51 + 1) & 0x20) != 0 )
    {
      v52 = (__int64)v102;
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v102[5] + 88LL) + 4976LL), *((_DWORD *)v102 + 50), (__int64)v102);
      *(_DWORD *)(v52 + 200) = 0;
      v51 = MatchingLcbPair;
      *((_DWORD *)MatchingLcbPair + 1) &= ~0x20u;
    }
    *((_DWORD *)v51 + 1) |= 2u;
    v53 = (__int64)v102;
    *((_DWORD *)v102 + 49) = 0;
    *(_DWORD *)(v53 + 172) = 0;
  }
  FsRtlAcquireHeaderMutex(v15[3] + 104LL);
  _InterlockedIncrement((volatile signed __int32 *)(v15[3] + 144LL));
  NtfsRemovePrefixSafe((__int64)v15);
  _InterlockedIncrement((volatile signed __int32 *)(v15[3] + 144LL));
  FsRtlReleaseHeaderMutex(v15[3] + 104LL);
  if ( (*((_DWORD *)v15 + 1) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(v15[5] + 88LL) + 4976LL), *((_DWORD *)v15 + 50), (__int64)v15);
    *((_DWORD *)v15 + 50) = 0;
    *((_DWORD *)v15 + 1) &= ~0x20u;
  }
  *((_DWORD *)v15 + 1) |= 2u;
  *((_DWORD *)v15 + 49) = 0;
  *((_DWORD *)v15 + 43) = 0;
  v54 = v113;
  if ( v113 && (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
    TxfPrepareToRenameDirectoryOnRollback(a1, v108, v113, (unsigned int)&v114, 0, (__int64)&v116);
  v55 = v112;
  if ( v112 )
  {
    if ( !v54 )
    {
      --*(_WORD *)(v12 + 172);
      v56 = *(_WORD *)(v12 + 174) - 1;
LABEL_139:
      *(_WORD *)(v12 + 174) = v56;
      goto LABEL_140;
    }
  }
  else if ( !v54 )
  {
    goto LABEL_140;
  }
  if ( !v112 )
  {
    ++*(_WORD *)(v12 + 172);
    v56 = *(_WORD *)(v12 + 174) + 1;
    goto LABEL_139;
  }
LABEL_140:
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
  v57 = *(_QWORD *)(v12 + 296);
  v58 = v98;
  if ( !*(_QWORD *)(v57 + 24) )
    goto LABEL_146;
  *(_DWORD *)(v57 + 4) |= 4u;
  if ( !v88 )
    goto LABEL_146;
  if ( !v58 )
  {
    *(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) |= 0x200000u;
    if ( (*(_DWORD *)(a1 + 396) & 0x40) != 0 && (*(_DWORD *)(v92 + 16) & 8) == 0 )
      *(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) |= 0x800000u;
LABEL_146:
    if ( !v58 )
      goto LABEL_149;
  }
  v59 = *(_QWORD *)(v12 + 296);
  v60 = *(_DWORD *)(v59 + 4);
  if ( (v60 & 0x200000) != 0 )
    *(_DWORD *)(v59 + 4) = v60 & 0xFF5FFFFF;
LABEL_149:
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
  if ( (*(_DWORD *)(a1 + 396) & 0x40) == 0 )
  {
    v76 = v92;
LABEL_176:
    v65 = v98;
    goto LABEL_177;
  }
  if ( v120 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v55 + 512) + 64LL) + 136LL), 1u);
    v61 = *(_QWORD *)(*(_QWORD *)(v55 + 512) + 64LL);
    v99 = v61;
    LOWORD(v93) = 0;
    WORD1(v93) = (unsigned __int8)((unsigned int)v100 >> 1);
    v94 = v101;
    v62 = TxfLookupIsoName(*(_QWORD *)(v55 + 512), &v93, 0, 0LL, &v91);
    v63 = v92;
    if ( (*(_DWORD *)(v92 + 16) & 8) == 0 )
      *v62 &= ~0x10u;
    TxfReportDirNotifyOnAbort(
      *(_QWORD *)(v55 + 512),
      v63,
      (__int64)v62,
      ((*((_DWORD *)v91 + 23) & 0x10000000) != 0) + 1,
      2);
    if ( (_WORD)v104 && (*(_DWORD *)(v92 + 16) & 8) == 0 )
    {
      LOWORD(v93) = 0;
      WORD1(v93) = (unsigned __int8)(v104 >> 1);
      v94 = v105;
      v64 = TxfLookupIsoName(*(_QWORD *)(v55 + 512), &v93, 0, 0LL, &v91);
      *v64 &= ~0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v61 + 136));
    v99 = 0LL;
  }
  v65 = v98;
  if ( v98 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
    ++*(_DWORD *)(*(_QWORD *)(v12 + 296) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v54 + 512) + 64LL) + 136LL), 1u);
    v66 = *(_QWORD *)(*(_QWORD *)(v54 + 512) + 64LL);
    v99 = v66;
    LOWORD(v93) = 0;
    WORD1(v93) = (unsigned __int8)((unsigned __int64)v127 >> 1);
    v94 = (_BYTE *)*((_QWORD *)&v127 + 1);
    v67 = TxfLookupIsoName(*(_QWORD *)(v54 + 512), &v93, 0, 0LL, &v91);
    v68 = v67;
    v69 = v92;
    v70 = *(unsigned int *)(v92 + 16);
    if ( (v70 & 8) == 0 )
    {
      v70 = (unsigned __int16)*v67 | 0x10u;
      *v67 |= 0x10u;
    }
    if ( (*(_BYTE *)v67 & 0x60) == 0x60 )
    {
      v71 = *(_QWORD *)(v12 + 296);
      v72 = *(_DWORD *)(v71 + 4);
      if ( (v72 & 0x80000) != 0 )
      {
        v70 = *(unsigned int *)(v12 + 8);
        if ( *((_DWORD *)v91 + 4) == (_DWORD)v70 )
        {
          v70 = *(unsigned int *)(*(_QWORD *)(v54 + 168) + 8LL);
          if ( *(_DWORD *)(*(_QWORD *)(v71 + 48) + 48LL) == (_DWORD)v70 )
          {
            *(_DWORD *)(v71 + 4) = v72 & 0xFFF7FFFF;
            v70 = *(_QWORD *)(*(_QWORD *)(v12 + 296) + 48LL);
            *(_QWORD *)(v70 + 48) = 0LL;
          }
        }
      }
    }
    LOBYTE(v70) = (*(_BYTE *)(v69 + 16) & 8) == 0 && (*(_DWORD *)(v12 + 160) & 0x400) != 0;
    if ( ((unsigned __int8)v70 & ((*(_BYTE *)(a1 + 396) & 0x40) != 0)) != 0 )
    {
      NtfsAcquireResourceExclusive(v70, *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL), 1u);
      TxfInsertReparseIsoEntry(a1, *(_QWORD *)(v12 + 88), 1, v92, *(_DWORD *)(v12 + 164), *(_QWORD *)(v12 + 8), 0);
      v73 = *(_QWORD *)(*(_QWORD *)(v12 + 88) + 152LL);
      if ( *(_WORD *)v73 == 1794 )
        v74 = (struct _ERESOURCE *)(*(_QWORD *)(v73 + 96) + 64LL);
      else
        v74 = *(struct _ERESOURCE **)(v73 + 8);
      ExReleaseResourceLite(v74);
    }
    v75 = (__int64)v68;
    v76 = v92;
    TxfReportDirNotifyOnAbort(*(_QWORD *)(v54 + 512), v92, v75, ((*((_DWORD *)v91 + 23) & 0x10000000) != 0) + 1, 1);
    if ( (_WORD)v126 && (*(_DWORD *)(v76 + 16) & 8) == 0 )
    {
      LOWORD(v93) = 0;
      WORD1(v93) = (unsigned __int8)((unsigned int)v126 >> 1);
      v94 = (_BYTE *)*((_QWORD *)&v126 + 1);
      v77 = TxfLookupIsoName(*(_QWORD *)(v54 + 512), &v93, 0, 0LL, &v91);
      *v77 |= 0x10u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v66 + 136));
    v99 = 0LL;
    goto LABEL_176;
  }
  v76 = v92;
LABEL_177:
  if ( v88 && !v65 )
  {
    v78 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
    memset(v78, 0, 0x28uLL);
    v78[3] = *(_QWORD *)(v12 + 288);
    v79 = *(_QWORD *)(v12 + 296);
    if ( v79 )
    {
      v78[4] = v79;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v79 + 40) + 16LL) + 6240LL));
      ++*(_WORD *)(v78[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v78[4] + 40LL) + 16LL) + 6240LL));
    }
    if ( *(_DWORD *)(v96 + 4) == 3 && (*(_BYTE *)v96 & 1) != 0 )
      v78[2] = *(_QWORD *)v110;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v76 + 24) + 80LL), 1u);
    v80 = *(_QWORD **)(v76 + 184);
    *v78 = v76 + 176;
    v78[1] = v80;
    if ( *v80 != v76 + 176 )
      __fastfail(3u);
    *v80 = v78;
    *(_QWORD *)(v76 + 184) = v78;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v76 + 24) + 80LL));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  v81 = v117;
  if ( v117 )
    ExFreePoolWithTag(v117, 0);
  NtfsCleanupAttributeContext((__int64)v81, v125);
  if ( v95 && v95 != v128 )
    ExFreePoolWithTag(v95, 0);
  if ( v99 )
    ExReleaseResourceLite(*(PERESOURCE *)(v99 + 136));
}
