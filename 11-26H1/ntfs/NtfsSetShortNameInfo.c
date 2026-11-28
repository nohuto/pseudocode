/*
 * XREFs of NtfsSetShortNameInfo @ 0x140185E58
 * Callers:
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpipw_EtwWriteTransfer @ 0x14003E320 (McTemplateU0ppwwpipw_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0ppwwpipwi_EtwWriteTransfer @ 0x140047708 (McTemplateU0ppwwpipwi_EtwWriteTransfer.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfSetShortNameInfo @ 0x1400FD084 (TxfSetShortNameInfo.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x140133720 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddIndexEntry @ 0x1401356F0 (NtfsAddIndexEntry.c)
 *     TxfCheckNamePair @ 0x140136764 (TxfCheckNamePair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsFindIndexEntry @ 0x140150150 (NtfsFindIndexEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x140153E2C (NtfsRemoveLinkViaFlags.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x14016A700 (NtfsWriteUsnJournalChanges.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFcbTimestamps @ 0x1401851DC (NtfsUpdateFcbTimestamps.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsFindNameViaFlags @ 0x140187628 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140187E2C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsIsFatNameValid @ 0x140187F30 (NtfsIsFatNameValid.c)
 *     NtfsProcessTreeForRename @ 0x14018806C (NtfsProcessTreeForRename.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x14018D808 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x140191BE0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsLookupLcbByFlags @ 0x1401B6AE0 (NtfsLookupLcbByFlags.c)
 *     NtfsCombineLcbs @ 0x140200B08 (NtfsCombineLcbs.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v9; // r12
  __int64 v10; // rsi
  unsigned int v11; // r15d
  __int64 v12; // r8
  __int64 v13; // rcx
  __int16 v14; // bx
  unsigned int v15; // r11d
  __int64 v16; // r10
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v20; // rax
  __int64 v21; // r13
  __int64 v22; // rdx
  __int64 v23; // r9
  char v24; // cl
  __int64 v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // ebx
  char v29; // cl
  int v30; // eax
  __int64 v31; // rdx
  int v32; // ecx
  unsigned int v33; // eax
  __int64 v34; // rbx
  char *v35; // rdx
  char *v36; // rax
  __int64 v37; // rbx
  char *v38; // rdx
  int v39; // r9d
  char v40; // r12
  void **v41; // r8
  __int64 v42; // rax
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // eax
  _BYTE *PoolWithTag; // rax
  char IndexEntry; // al
  int v48; // ecx
  unsigned int v49; // eax
  int v50; // r9d
  BOOLEAN v51; // al
  CLFS_LSN *v52; // rax
  CLFS_LSN v53; // rcx
  int v54; // eax
  unsigned int v55; // r8d
  char v56; // al
  __int64 v57; // r11
  unsigned int v58; // eax
  unsigned __int16 v59; // dx
  __int64 v60; // rax
  unsigned int v61; // ecx
  __int64 v62; // rdx
  int v63; // eax
  char v64; // dl
  char IsFatNameValid; // al
  unsigned int v66; // r8d
  __int64 v67; // rbx
  unsigned __int16 v68; // r8
  __int64 v69; // rax
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1E8h]
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+28h] [rbp-1E0h]
  __int16 v72[4]; // [rsp+30h] [rbp-1D8h]
  size_t v73; // [rsp+38h] [rbp-1D0h]
  unsigned int v74; // [rsp+58h] [rbp-1B0h]
  char v75; // [rsp+70h] [rbp-198h]
  char v76; // [rsp+71h] [rbp-197h]
  __int16 v77; // [rsp+72h] [rbp-196h]
  PVOID P; // [rsp+78h] [rbp-190h] BYREF
  unsigned int v79; // [rsp+80h] [rbp-188h]
  void *v80[2]; // [rsp+88h] [rbp-180h] BYREF
  char v81; // [rsp+98h] [rbp-170h]
  unsigned int v82; // [rsp+9Ch] [rbp-16Ch]
  int v83; // [rsp+A0h] [rbp-168h]
  __int64 v84; // [rsp+A8h] [rbp-160h]
  int v85; // [rsp+B0h] [rbp-158h]
  __int64 v86; // [rsp+B8h] [rbp-150h] BYREF
  void *Src; // [rsp+C0h] [rbp-148h]
  __int128 v88; // [rsp+D0h] [rbp-138h]
  __int64 v89; // [rsp+E0h] [rbp-128h] BYREF
  PVOID v90; // [rsp+E8h] [rbp-120h]
  __int64 v91; // [rsp+F0h] [rbp-118h] BYREF
  PVOID v92; // [rsp+F8h] [rbp-110h]
  __int64 v93; // [rsp+100h] [rbp-108h]
  PVOID v94; // [rsp+108h] [rbp-100h] BYREF
  __int64 v95[2]; // [rsp+110h] [rbp-F8h] BYREF
  __int128 v96; // [rsp+120h] [rbp-E8h]
  __int64 v97; // [rsp+130h] [rbp-D8h] BYREF
  PVOID v98; // [rsp+138h] [rbp-D0h]
  CLFS_LSN plsn; // [rsp+140h] [rbp-C8h] BYREF
  __int64 v100; // [rsp+148h] [rbp-C0h] BYREF
  PVOID v101[2]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v102[12]; // [rsp+160h] [rbp-A8h] BYREF
  __int128 v103; // [rsp+1C0h] [rbp-48h]
  char v104; // [rsp+210h] [rbp+8h]

  v9 = *(_QWORD *)(a6 + 72);
  v10 = *(_QWORD *)(a5 + 184);
  *(_QWORD *)&v88 = 0LL;
  v100 = 0LL;
  v97 = 0LL;
  *(_OWORD *)v80 = 0LL;
  v11 = 0;
  v83 = 0;
  v86 = 0LL;
  v89 = 0LL;
  memset(v102, 0, 0x58uLL);
  v12 = 0LL;
  v75 = 0;
  v104 = 0;
  LOBYTE(v85) = 0;
  P = 0LL;
  v94 = 0LL;
  v95[0] = 0LL;
  v101[0] = 0LL;
  v76 = 0;
  v91 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)&v96 = *(_QWORD *)(a1 + 400);
  Src = 0LL;
  v90 = 0LL;
  v98 = 0LL;
  v92 = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v9 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v66 = 997449;
    goto LABEL_212;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v66 = 997458;
    goto LABEL_212;
  }
  v13 = *(_QWORD *)(a1 + 112);
  v14 = **(_WORD **)(v13 + 24);
  v77 = v14;
  LOWORD(v80[0]) = v14;
  WORD1(v80[0]) = v14;
  v80[1] = (void *)(*(_QWORD *)(v13 + 24) + 4LL);
  if ( v14 )
  {
    if ( (v14 & 1) != 0 || (IsFatNameValid = NtfsIsFatNameValid(a4, v80), v12 = 0LL, !IsFatNameValid) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v66 = 997485;
LABEL_212:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v66);
      return 3221225485LL;
    }
  }
  v15 = *(_DWORD *)(a4 + 780);
  v16 = *(_QWORD *)(a4 + 784);
  if ( LOWORD(v80[0]) >> 1 )
  {
    v17 = 0LL;
    v12 = LOWORD(v80[0]) >> 1;
    do
    {
      v18 = *(unsigned __int16 *)((char *)v80[1] + v17);
      if ( (unsigned int)v18 < v15 )
        *(_WORD *)((char *)v80[1] + v17) = *(_WORD *)(v16 + 2 * v18);
      v17 += 2LL;
      --v12;
    }
    while ( v12 );
  }
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v9 + 48) + 4LL) & 0x20) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v67 = *(_QWORD *)(a4 + 248);
      v68 = *(_WORD *)(v67 + 6);
      if ( v68 > 0x40u || (v68 & 1) != 0 )
        v68 = 0;
      v69 = *(_QWORD *)(v9 + 192);
      v74 = *(unsigned __int8 *)(v69 + 64) >> 1;
      McTemplateU0ppwwpipw_EtwWriteTransfer(
        v74,
        v69 + 66,
        KeGetCurrentThread(),
        a4,
        *(unsigned __int16 *)(a4 + 7872) >> 1,
        *(_QWORD *)(a4 + 7880),
        v68 >> 1,
        v67 + 32,
        *(_QWORD *)(v9 + 48),
        *(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL),
        v9,
        v74,
        v69 + 66);
    }
    v11 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xF388Au);
    return v11;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    v20 = *(_QWORD *)(v10 + 296);
    if ( v20 && *(_DWORD *)(v20 + 248) != (_DWORD)v12 )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80000000, 0, v12, v12, v12);
      NtfsPurgeFileRecordCache(a1);
      NtfsWriteUsnJournalChanges(a1);
      NtfsCheckpointCurrentTransaction(a1);
      LODWORD(v12) = 0;
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 )
    {
      v11 = NtfsProcessTreeForRename((PVOID)a1, a3, (__int64)&plsn);
      v79 = v11;
      LOBYTE(v12) = 0;
      if ( v11 )
        goto LABEL_187;
      v51 = ClfsLsnNull(&plsn);
      LODWORD(v12) = 0;
      if ( !v51 )
      {
        v52 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 144), 0, v11 + 5, 0, 1);
        v52[2].offset.idxRecord |= 0x8000u;
        v52[5] = plsn;
        v53 = *(CLFS_LSN *)(v10 + 320);
        v52[4] = v53;
        _InterlockedAdd((volatile signed __int32 *)(v53.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v52[4].ullOffset + 48), 1u);
        ExRaiseStatus(-1073741608);
      }
    }
    v21 = *(_QWORD *)(v9 + 24);
    v84 = *(_QWORD *)(v21 + 184);
    if ( *(_DWORD *)(v84 + 176) < (int)v12 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v57 = *(_QWORD *)(a4 + 248);
        v58 = *(unsigned __int16 *)(v57 + 6);
        if ( v58 > 0x40 || (v58 & 1) != 0 )
          v59 = v12;
        else
          v59 = *(_WORD *)(v57 + 6);
        v60 = *(_QWORD *)(v9 + 192);
        v61 = *(unsigned __int8 *)(v60 + 64);
        *(_QWORD *)&v96 = *(unsigned __int8 *)(v60 + 64);
        *((_QWORD *)&v96 + 1) = v60 + 66;
        v88 = v96;
        v95[0] = v59;
        v95[1] = v57 + 32;
        v103 = *(_OWORD *)v95;
        v62 = v59 >> 1;
        *(_DWORD *)v72 = v62;
        LODWORD(CompletionRoutine) = *(unsigned __int16 *)(a4 + 7872) >> 1;
        McTemplateU0ppwwpipwi_EtwWriteTransfer(
          v61 >> 1,
          v62,
          KeGetCurrentThread(),
          a4,
          CompletionRoutine,
          *(_QWORD *)(a4 + 7880),
          *(_QWORD *)v72,
          v57 + 32,
          *(_QWORD *)(v9 + 48),
          *(_QWORD *)(*(_QWORD *)(v9 + 48) + 8LL),
          v9,
          v61 >> 1,
          v60 + 66,
          *(_QWORD *)(v84 + 8));
        LOBYTE(v12) = 0;
      }
      v11 = -1073741790;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_125;
      v55 = 997638;
      goto LABEL_137;
    }
    NtfsAcquireExclusiveScbEx(a1, v21, 0);
    if ( !*(_WORD *)(v21 + 656) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v21 + 184), v21, 0, 0LL, 0LL, (_OWORD *)(v21 + 656));
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 && !*(_WORD *)(a5 + 656) )
      NtfsUpdateNormalizedName(a1, v21, a5, 0LL, 0);
    LOBYTE(v12) = 0;
    if ( v14 )
    {
      v48 = LOWORD(v80[0]) + *(unsigned __int16 *)(v21 + 656);
      v83 = v48;
      LODWORD(v84) = v48;
      v49 = v48;
      if ( v21 != *(_QWORD *)(a4 + 32) )
      {
        v83 = v48 + 2;
        LODWORD(v84) = v48 + 2;
        v49 = v48 + 2;
      }
      if ( v49 > 0xFFFE )
      {
        v11 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_125;
        v55 = 997682;
        goto LABEL_137;
      }
      NtfsCheckIndexForAddOrDelete(
        a1,
        (_DWORD)a3,
        *(_QWORD *)(v21 + 184),
        (*(_DWORD *)(v10 + 176) & 0x10000000) != 0 ? 4 : 2,
        a6);
      LOBYTE(v12) = 0;
    }
    LODWORD(v84) = *(_DWORD *)(a4 + 2436);
    v24 = *(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL);
    LOBYTE(v23) = v24 & 3;
    if ( (v24 & 3) != 0 )
    {
      if ( (_BYTE)v23 == 3 )
      {
        v54 = (unsigned __int8)v85;
        if ( !v14 )
          v54 = 1;
        v85 = v54;
        v81 = v54;
      }
      else
      {
        v104 = 1;
      }
      if ( (v24 & 1) != 0 )
      {
        v93 = v9;
      }
      else
      {
        LOBYTE(v22) = 1;
        v93 = NtfsLookupLcbByFlags(v10, v22);
      }
      if ( (_BYTE)v23 == 2 )
      {
        v25 = v9;
LABEL_39:
        *(_QWORD *)&v88 = v25;
      }
      else
      {
        v25 = 0LL;
        *(_QWORD *)&v88 = 0LL;
        v26 = *(_QWORD **)(v10 + 48);
        while ( v26 != (_QWORD *)(v10 + 48) )
        {
          v25 = (__int64)(v26 - 7);
          if ( (*((_DWORD *)v26 - 13) & 2) == 0 && *(_BYTE *)(*(_QWORD *)(v25 + 192) + 65LL) == 2 )
            goto LABEL_39;
          v26 = (_QWORD *)*v26;
          v25 = v88;
        }
      }
      v100 = v25;
      v9 = v93;
    }
    else
    {
      if ( !v14 )
      {
        v11 = 0;
        v79 = 0;
        goto LABEL_159;
      }
      if ( !NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v102) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 997745, v50, (_DWORD *)(v10 + 8), v10, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F3971LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF3971u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v10 + 8), v10, 997745LL);
      }
      do
      {
        if ( (*(_BYTE *)(*(unsigned __int16 *)(v102[0] + 20LL) + v102[0] + 65LL) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF398Eu);
          NtfsRaiseStatusInternal(a1, 3221225525LL, 0LL, 0LL, 997774LL);
        }
        if ( v102[5] )
        {
          LODWORD(v73) = 0;
          v56 = NtfsLookupExternalAttribute(a1, v10, 0x30u, 0LL, 0LL, 0, 0LL, v73, (__int64)v102);
        }
        else
        {
          v56 = NtfsLookupInFileRecord(a1, v10, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v102);
        }
      }
      while ( v56 );
      v93 = v9;
      if ( v102[2] )
      {
        CcUnpinData((PVOID)v102[2]);
        v102[2] = 0LL;
      }
      if ( v102[5] )
      {
        CcUnpinData((PVOID)v102[5]);
        v102[5] = 0LL;
      }
      if ( v102[9] )
      {
        CcUnpinData((PVOID)v102[9]);
        v102[9] = 0LL;
      }
      v75 = 0;
    }
    if ( v14 )
    {
      v43 = LOWORD(v80[0]) + 66;
      v82 = v43;
      v44 = 0xFFFF;
      if ( v43 <= 0xFFFF )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
          P = 0LL;
          v43 = v82;
          v44 = 0xFFFF;
        }
        v45 = 2 * v43;
        if ( v45 < 0xFFFF )
          v44 = v45;
        v82 = v44;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v44, 0x4146744Eu);
        P = PoolWithTag;
        *(_QWORD *)PoolWithTag = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 8LL);
        PoolWithTag[64] = LOWORD(v80[0]) >> 1;
        PoolWithTag[65] = 0;
        memmove(PoolWithTag + 66, v80[1], LOWORD(v80[0]));
        IndexEntry = NtfsFindIndexEntry(a1, v21, (__int64)P, 1, 0LL, v101, v95, 0LL);
        LOBYTE(v12) = 0;
        if ( IndexEntry )
        {
          if ( *(_DWORD *)v95[0] != *(_DWORD *)(*(_QWORD *)(a5 + 184) + 8LL) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF39FBu);
            NtfsRaiseStatusInternal(a1, 3221225525LL, 0LL, 0LL, 997883LL);
          }
          goto LABEL_187;
        }
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v9 )
    {
      v27 = *(_QWORD *)(v9 + 192);
      v76 = *(_BYTE *)(v27 + 65);
      v28 = (unsigned __int16)(2 * *(unsigned __int8 *)(v27 + 64));
      WORD1(v91) = v28;
      LOWORD(v91) = v28;
      v92 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v28, 0x4646744Eu);
      memmove(v92, (const void *)(*(_QWORD *)(v9 + 192) + 66LL), v28);
      v14 = v77;
    }
    else
    {
      v29 = 1;
      v104 = 1;
      if ( v14 && !(_QWORD)v96 && !*(_QWORD *)(v21 + 528) && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
      {
LABEL_45:
        if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
        {
          if ( !v14 )
            goto LABEL_94;
          if ( v29 )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
            {
              LOBYTE(v23) = 2;
              NtfsFindNameViaFlags(a1, v10, 0, v23, (__int64)&v94, 0LL);
              if ( v94 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80010000, 0, 0LL, 0LL, (__int64)v94);
                if ( *(_QWORD *)(a1 + 240) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  *(_DWORD *)(a1 + 12) |= 0x10000000u;
                }
              }
            }
          }
        }
        if ( v14 )
        {
          v30 = v88;
          if ( !(_QWORD)v88 )
            goto LABEL_54;
          v41 = v80;
          goto LABEL_96;
        }
LABEL_94:
        v30 = v88;
        if ( !(_QWORD)v88 )
          goto LABEL_54;
        v41 = (void **)&v91;
LABEL_96:
        LOBYTE(v23) = 2;
        NtfsRenameLcb(a1, v30, (_DWORD)v41, v23, 1);
LABEL_54:
        if ( v14 && (int)TxfCheckNamePair(a1, v21, (__int64)&v91, (__int64)v80, 1) < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000035, 0xF3A9Du);
          NtfsRaiseStatusInternal(a1, 3221225525LL, 0LL, v10, 998045LL);
        }
        if ( !*(_QWORD *)(a1 + 400) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v10,
              0LL,
              v23,
              (int)CompletionRoutine,
              1,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          v31 = *(_QWORD *)(v21 + 184);
          if ( (*(_DWORD *)(v31 + 4) & 0x200000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v31,
              0LL,
              v23,
              (int)CompletionRoutine,
              2,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
        }
        if ( v14 )
        {
          if ( v9 )
          {
            v42 = *(_QWORD *)(v9 + 192);
            if ( *(_BYTE *)(v42 + 65) != 1 )
              NtfsUpdateFileNameFlags(a1, v10, v21, v42, 0);
          }
        }
        else
        {
          LOBYTE(v23) = 2;
          if ( !v104 )
            LOBYTE(v23) = 3;
          NtfsFindNameViaFlags(a1, v10, 0, v23, (__int64)&P, 0LL);
          NtfsUpdateFileNameFlags(a1, v10, v21, 0LL, 1);
        }
        if ( !v104 || (NtfsRemoveLinkViaFlags(a1, v10, v21, 2, 0LL, (__int64)&v86), LOBYTE(v12) = 0, !(_DWORD)v84) )
        {
LABEL_72:
          if ( v14 )
          {
            v36 = (char *)P;
            *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v10 + 128);
            *(_OWORD *)(v36 + 24) = *(_OWORD *)(v10 + 144);
            *(_OWORD *)(v36 + 40) = *(_OWORD *)(v10 + 160);
            *((_QWORD *)v36 + 7) = *(_QWORD *)(v10 + 176);
            memset(v102, 0, 0x58uLL);
            v75 = 1;
            LODWORD(PostIrpRoutine) = 2 * *((unsigned __int8 *)P + 64) + 66;
            NtfsCreateAttributeWithValue(
              a1,
              v10,
              48,
              0LL,
              P,
              (size_t)PostIrpRoutine,
              0,
              *(_QWORD *)(v21 + 184) + 8LL,
              1,
              (char *)v102);
            NtfsAddIndexEntry(a1, v21, (__int64)P, 2 * *((unsigned __int8 *)P + 64) + 66, (_QWORD *)(v10 + 8), 0LL, 0LL);
          }
          if ( (_QWORD)v96 )
          {
            v63 = *(_DWORD *)(a6 + 4);
            v64 = (v63 & 1) != 0
               && ((v63 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v21 + 184) + 16LL) & 0x400) == 0);
            TxfSetShortNameInfo(
              a1,
              v21,
              (__int64)&v91,
              (unsigned __int64)v80 & -(__int64)(v14 != 0),
              (unsigned __int64)&v86 & -(__int64)(Src != 0LL),
              v76,
              v64,
              v10);
          }
          if ( (_DWORD)v84 && v14 )
          {
            LOWORD(v97) = v83;
            WORD1(v97) = v83;
            v37 = (unsigned __int16)v83;
            v98 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v83, 0x4646744Eu);
            memmove(v98, *(const void **)(v21 + 664), *(unsigned __int16 *)(v21 + 656));
            v38 = (char *)v98;
            *(_WORD *)((char *)v98 + (*(_WORD *)(v21 + 656) & 0xFFFE)) = 92;
            memmove(&v38[v37 - LOWORD(v80[0])], v80[1], LOWORD(v80[0]));
            v14 = v77;
          }
          NtfsPostUsnChangeWithOverrideOption(a1, v10, 0x80010000, 0, 0LL, 0LL, (__int64)P);
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(v10 + 4) &= ~0x4000u;
          *(_DWORD *)(a1 + 12) |= 0x2000000u;
          FsRtlCheckOplockEx((POPLOCK)(v21 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
          if ( v14 )
          {
            if ( v9 )
              *(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) = 1;
            if ( (_QWORD)v88 )
            {
              LOBYTE(v39) = 2;
              NtfsRenameLcb(a1, v88, (unsigned int)v80, v39, 0);
            }
          }
          else
          {
            if ( v9 )
              *(_BYTE *)(*(_QWORD *)(v9 + 192) + 65LL) = 0;
            if ( (_QWORD)v88 )
            {
              NtfsRenameLcb(a1, v88, (unsigned int)&v91, 0, 0);
              if ( (_QWORD)v88 )
              {
                if ( v9 )
                {
                  NtfsCombineLcbs(a1, v9, v88, 0LL);
                  NtfsFullDeleteLcb(0LL, *(_QWORD *)(v88 + 24), &v100);
                }
              }
            }
          }
          *(_DWORD *)(v10 + 4) &= ~0x20u;
          if ( (_DWORD)v84 )
          {
            if ( v14 )
            {
              v40 = v104;
              if ( v104 )
                NtfsReportDirNotify(
                  a1,
                  v21,
                  a4,
                  (unsigned __int16 *)&v89,
                  (unsigned __int16)v89 - (unsigned __int16)v86,
                  0LL,
                  ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                  4,
                  *(_QWORD *)(v21 + 184),
                  v10);
              NtfsReportDirNotify(
                a1,
                v21,
                a4,
                (unsigned __int16 *)&v97,
                (unsigned __int16)v97 - LOWORD(v80[0]),
                0LL,
                ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                5,
                *(_QWORD *)(v21 + 184),
                v10);
              goto LABEL_91;
            }
            if ( !(_BYTE)v85 )
              NtfsReportDirNotify(
                a1,
                v21,
                a4,
                (unsigned __int16 *)&v89,
                (unsigned __int16)v89 - (unsigned __int16)v86,
                0LL,
                ((*(_DWORD *)(v10 + 176) & 0x10000000) != 0) + 1,
                2,
                *(_QWORD *)(v21 + 184),
                v10);
          }
          v40 = v104;
LABEL_91:
          NtfsUpdateFcbTimestamps(*(_QWORD *)(v21 + 184), -1610612720);
          NtfsUpdateFileTimestampsForChange(v10, a6, ~(*(_DWORD *)(v10 + 176) >> 6) & 0x400000);
          LOBYTE(v12) = 0;
          if ( v14 )
          {
LABEL_187:
            if ( v75 != (_BYTE)v12 )
            {
              if ( v102[2] )
              {
                CcUnpinData((PVOID)v102[2]);
                v102[2] = 0LL;
              }
              if ( v102[5] )
              {
                CcUnpinData((PVOID)v102[5]);
                v102[5] = 0LL;
              }
              if ( v102[9] )
              {
                CcUnpinData((PVOID)v102[9]);
                v102[9] = 0LL;
              }
            }
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( v94 )
              ExFreePoolWithTag(v94, 0);
            if ( Src )
              ExFreePoolWithTag(Src, 0);
            if ( v90 )
              ExFreePoolWithTag(v90, 0);
            if ( v98 )
              ExFreePoolWithTag(v98, 0);
            if ( v92 )
              ExFreePoolWithTag(v92, 0);
            if ( v101[0] )
              CcUnpinData(v101[0]);
            return v11;
          }
          if ( v40 )
          {
            *((_QWORD *)a3 + 7) = 2LL;
            goto LABEL_187;
          }
LABEL_159:
          *((_QWORD *)a3 + 7) = 1LL;
          goto LABEL_187;
        }
        v32 = *(unsigned __int16 *)(v21 + 656) + (unsigned __int16)v86;
        v33 = v32;
        if ( v21 != *(_QWORD *)(a4 + 32) )
        {
          v33 = v32 + 2;
          LOWORD(v32) = v32 + 2;
        }
        if ( v33 <= 0xFFFE )
        {
          LOWORD(v89) = v32;
          WORD1(v89) = v32;
          v34 = (unsigned __int16)v32;
          v90 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v32, 0x4646744Eu);
          memmove(v90, *(const void **)(v21 + 664), *(unsigned __int16 *)(v21 + 656));
          v35 = (char *)v90;
          *(_WORD *)((char *)v90 + (*(_WORD *)(v21 + 656) & 0xFFFE)) = 92;
          memmove(&v35[v34 - (unsigned __int16)v86], Src, (unsigned __int16)v86);
          v14 = v77;
          goto LABEL_72;
        }
        v11 = -1073741562;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_125:
          v79 = v11;
          goto LABEL_187;
        }
        v55 = 998143;
LABEL_137:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v55);
        LOBYTE(v12) = 0;
        goto LABEL_125;
      }
      v76 = 1;
      LOBYTE(v23) = 1;
      NtfsFindNameViaFlags(a1, v10, 0, v23, 0LL, (__int64)&v91);
    }
    v29 = v104;
    goto LABEL_45;
  }
  return NtfsPostRequest((_DWORD *)a1, (__int64)a3, 0, 0);
}
