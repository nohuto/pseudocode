/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C0174580
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsProcessTreeForRename @ 0x1C0091FD8 (NtfsProcessTreeForRename.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsFullDeleteLcb @ 0x1C00A65A0 (NtfsFullDeleteLcb.c)
 *     NtfsAddIndexEntry @ 0x1C00B07AC (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupLcbByFlags @ 0x1C00DA02C (NtfsLookupLcbByFlags.c)
 *     NtfsUpcaseName @ 0x1C00DA650 (NtfsUpcaseName.c)
 *     NtfsRenameLcb @ 0x1C00DB1B4 (NtfsRenameLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED300 (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupEntry @ 0x1C00EDEA4 (NtfsLookupEntry.c)
 *     NtfsUpdateFcb @ 0x1C00EE3D8 (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     TxfCheckNamePair @ 0x1C00FBE60 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C00FDAC4 (NtfsIsFatNameValid.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFindNameViaFlags @ 0x1C015E590 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCombineLcbs @ 0x1C01A7D38 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C01B56B4 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rbx
  int v8; // r15d
  __int64 v9; // r14
  unsigned __int32 v10; // esi
  __int16 v11; // ax
  int v13; // r8d
  int v14; // r8d
  __int64 v15; // rcx
  USHORT v16; // dx
  bool v17; // r12
  __int64 v18; // rcx
  char v19; // r9
  __int64 v20; // rax
  unsigned __int16 *v21; // r11
  BOOLEAN v22; // al
  CLFS_LSN *v23; // rcx
  CLFS_LSN v24; // rax
  __int64 v25; // r15
  int v26; // r8d
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // r9
  char v31; // al
  __int64 v32; // rcx
  _QWORD *v33; // r13
  int v34; // eax
  char v35; // al
  __int64 v36; // rcx
  unsigned int v37; // ebx
  char v38; // bl
  __int64 v39; // rax
  const void **v40; // r8
  char v41; // al
  __int64 v42; // rdx
  __int64 v43; // rax
  char v44; // r9
  unsigned int v45; // ebx
  char *v46; // r9
  char *v47; // rbx
  unsigned __int16 v48; // bx
  char *v49; // rax
  PIRP v50; // rbx
  _QWORD *v51; // rbx
  char v52; // r13
  __int64 v53; // rdx
  unsigned int *v54; // roff
  int CompletionRoutine; // [rsp+20h] [rbp-1A8h]
  size_t Size; // [rsp+38h] [rbp-190h]
  char v57; // [rsp+70h] [rbp-158h]
  char v58; // [rsp+71h] [rbp-157h]
  int v59; // [rsp+74h] [rbp-154h]
  PVOID P; // [rsp+80h] [rbp-148h] BYREF
  int v61; // [rsp+88h] [rbp-140h]
  UNICODE_STRING v62; // [rsp+90h] [rbp-138h] BYREF
  _QWORD *v63; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-120h] BYREF
  void *Src; // [rsp+B0h] [rbp-118h]
  unsigned __int16 v66[4]; // [rsp+B8h] [rbp-110h] BYREF
  PVOID v67; // [rsp+C0h] [rbp-108h]
  __int64 v68; // [rsp+C8h] [rbp-100h] BYREF
  PVOID PoolWithTag; // [rsp+D0h] [rbp-F8h]
  PVOID v70; // [rsp+D8h] [rbp-F0h] BYREF
  unsigned __int16 v71[4]; // [rsp+E0h] [rbp-E8h] BYREF
  PVOID v72; // [rsp+E8h] [rbp-E0h]
  CLFS_LSN plsn; // [rsp+F0h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+F8h] [rbp-D0h] BYREF
  __int64 v75; // [rsp+100h] [rbp-C8h]
  unsigned __int16 *v76; // [rsp+108h] [rbp-C0h]
  _QWORD *v77; // [rsp+110h] [rbp-B8h]
  __int64 v78; // [rsp+118h] [rbp-B0h] BYREF
  int v79; // [rsp+120h] [rbp-A8h]
  __int64 v80[19]; // [rsp+130h] [rbp-98h] BYREF
  __int64 v81; // [rsp+1D0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+1E0h] [rbp+18h]
  __int64 v83; // [rsp+1E8h] [rbp+20h]

  v83 = a4;
  Irp = a3;
  v7 = *(_QWORD *)(a6 + 72);
  v8 = a5;
  v9 = *(_QWORD *)(a5 + 168);
  v63 = 0LL;
  v10 = 0;
  v75 = 0LL;
  v58 = 0;
  v57 = 0;
  v61 = 0;
  P = 0LL;
  v70 = 0LL;
  LOWORD(v81) = 0;
  v79 = 0;
  Bcb = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v76 = *(unsigned __int16 **)(a1 + 360);
  Src = 0LL;
  v67 = 0LL;
  v72 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v7 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 993357;
      goto LABEL_192;
    }
    return 3221225485LL;
  }
  v11 = *(_WORD *)(a6 + 104);
  if ( (v11 & 0x10) == 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741727, 993366);
    return 3221225569LL;
  }
  if ( (v11 & 0x102) == 0 )
  {
    v10 = -1073741790;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v13 = 993371;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v13);
    return v10;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 993380;
LABEL_192:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v14);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v15 = *(_QWORD *)(a1 + 72);
  v16 = **(_WORD **)(v15 + 24);
  v62.Length = v16;
  v62.MaximumLength = v16;
  v62.Buffer = (PWCH)(*(_QWORD *)(v15 + 24) + 4LL);
  v17 = v16 == 0;
  if ( !v16 )
    goto LABEL_25;
  if ( (v16 & 1) != 0 || !NtfsIsFatNameValid(a4, &v62) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 993407;
      goto LABEL_192;
    }
    return 3221225485LL;
  }
  a4 = v83;
  if ( *(int *)(v83 + 4) >= 0 )
  {
LABEL_25:
    NtfsUpcaseName(*(_QWORD *)(a4 + 792), *(_DWORD *)(a4 + 788), &v62.Length);
    if ( (*(_DWORD *)(v7 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL) & 3) != 0
      && (v18 = *(unsigned int *)(*(_QWORD *)(v7 + 40) + 4LL), (v18 & 0x20) != 0) )
    {
      v10 = -1073741790;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v13 = 993432;
      goto LABEL_11;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
    v20 = *(_QWORD *)(v9 + 264);
    LOBYTE(v21) = 0;
    if ( v20 && *(_DWORD *)(v20 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      LOBYTE(v21) = 0;
    }
    if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 )
    {
      v10 = NtfsProcessTreeForRename((PVOID)a1, Irp, v8, v19, &plsn);
      LOBYTE(v21) = 0;
      if ( v10 )
        goto LABEL_172;
      v22 = ClfsLsnNull(&plsn);
      LOBYTE(v21) = 0;
      if ( !v22 )
      {
        v23 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0LL, 5, 0, 1);
        v23[2].offset.idxRecord |= 0x8000u;
        v23[5] = plsn;
        v24 = *(CLFS_LSN *)(v9 + 280);
        v23[4] = v24;
        _InterlockedAdd((volatile signed __int32 *)(v24.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v23[4].ullOffset + 48), 1u);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 993523);
        ExRaiseStatus(-1073741608);
      }
    }
    v25 = *(_QWORD *)(v7 + 24);
    if ( (*(_DWORD *)(*(_QWORD *)(v25 + 168) + 160LL) & 0x80000000) != 0 )
    {
      v10 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v26 = 993541;
LABEL_42:
        NtfsStatusTraceAndDebugInternal(0LL, v10, v26);
        LOBYTE(v21) = 0;
      }
LABEL_172:
      if ( v58 != (_BYTE)v21 )
        NtfsCleanupAttributeContext(v18, v80);
      if ( P )
        ExFreePoolWithTag(P, 0);
      if ( v70 )
        ExFreePoolWithTag(v70, 0);
      if ( Src )
        ExFreePoolWithTag(Src, 0);
      if ( v67 )
        ExFreePoolWithTag(v67, 0);
      if ( v72 )
        ExFreePoolWithTag(v72, 0);
      if ( PoolWithTag )
        ExFreePoolWithTag(PoolWithTag, 0);
      if ( Bcb )
        CcUnpinData(Bcb);
      return v10;
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v7 + 24));
    if ( !*(_WORD *)(v25 + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v25 + 168), v25, 0, 0LL, 0LL, (_OWORD *)(v25 + 632));
    if ( (*(_DWORD *)(v9 + 160) & 0x10000000) != 0 && !*(_WORD *)(a5 + 632) )
      NtfsUpdateNormalizedName(a1, v25, a5, 0LL, 0);
    v21 = 0LL;
    if ( v17 )
    {
      v29 = v83;
    }
    else
    {
      v18 = v62.Length + (unsigned int)*(unsigned __int16 *)(v25 + 632);
      v75 = v18;
      v29 = v83;
      if ( v25 != *(_QWORD *)(v83 + 32) )
      {
        v18 += 2LL;
        v75 = v18;
      }
      if ( (unsigned int)v18 > 0xFFFE )
      {
        v10 = -1073741562;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_172;
        v26 = 993586;
        goto LABEL_42;
      }
    }
    v18 = *(_DWORD *)(v29 + 2388) != 0;
    v59 = *(_DWORD *)(v29 + 2388) != 0;
    LOBYTE(v18) = *(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL);
    LOBYTE(v27) = v18 & 3;
    if ( (v18 & 3) != 0 )
    {
      if ( (_BYTE)v27 == 3 )
      {
        v34 = (unsigned __int8)v61;
        if ( v17 )
          v34 = 1;
        v61 = v34;
      }
      else
      {
        v57 = 1;
      }
      if ( (v18 & 1) != 0 )
      {
        v33 = (_QWORD *)v7;
        v77 = (_QWORD *)v7;
      }
      else
      {
        v33 = NtfsLookupLcbByFlags(v9, 1);
        v77 = v33;
      }
      if ( (_BYTE)v27 == 2 )
        v63 = (_QWORD *)v7;
      else
        v63 = NtfsLookupLcbByFlags(v9, 2);
    }
    else
    {
      if ( v17 )
      {
        v10 = 0;
        *((_QWORD *)Irp + 7) = 1LL;
        goto LABEL_172;
      }
      memset(v80, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v80) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 993634, v30, (_DWORD *)(v9 + 8), v9);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F2962LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 993634);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 993634LL);
      }
      do
      {
        if ( (*(_BYTE *)(*(unsigned __int16 *)(v80[0] + 20) + v80[0] + 65) & 3) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741771, 993663);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 993663LL);
        }
        if ( v80[5] )
        {
          LODWORD(Size) = 0;
          v31 = NtfsLookupExternalAttribute(a1, v9, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v80);
        }
        else
        {
          v31 = NtfsLookupInFileRecord(a1, v9, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v80);
        }
      }
      while ( v31 );
      v33 = (_QWORD *)v7;
      v77 = (_QWORD *)v7;
      NtfsCleanupAttributeContext(v32, v80);
      v21 = 0LL;
      v58 = 0;
    }
    if ( !v17 )
    {
      v35 = NtfsLookupEntry((_DWORD *)a1, v25, 1, &v62.Length, &P, &v81, (__int64)v21, &v78, &Bcb, v21);
      v21 = 0LL;
      if ( v35 )
      {
        v18 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *(_DWORD *)v78 != (_DWORD)v18 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741771, 993772);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 993772LL);
        }
        goto LABEL_172;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v33 )
    {
      v36 = v33[26];
      LOBYTE(a5) = *(_BYTE *)(v36 + 65);
      WORD1(v68) = 2 * *(unsigned __int8 *)(v36 + 64);
      LOWORD(v68) = WORD1(v68);
      v37 = WORD1(v68);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, WORD1(v68), 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v33[26] + 66LL), v37);
      v38 = v57;
    }
    else
    {
      v38 = 1;
      v57 = 1;
      if ( !v17 && v76 == v21 && *(unsigned __int16 **)(v25 + 512) == v21 && (*(_DWORD *)(v9 + 4) & 0x20) == 0 )
      {
LABEL_99:
        if ( (*(_DWORD *)(v83 + 4) & 0x80000) != 0 )
        {
          if ( v17 )
            goto LABEL_109;
          if ( v38 )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags(a1, v9, v27, 2, &v70, v21);
              v21 = 0LL;
              if ( v70 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, 0LL, 0LL, (__int64)v70);
                v21 = 0LL;
                if ( *(_QWORD *)(a1 + 200) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  *(_DWORD *)(a1 + 8) |= 0x10000000u;
                  v21 = 0LL;
                }
              }
            }
          }
        }
        if ( !v17 )
        {
          v39 = (__int64)v63;
          if ( v63 )
          {
            v40 = (const void **)&v62;
LABEL_111:
            NtfsRenameLcb(a1, v39, v40, 2, 1);
            v21 = 0LL;
            goto LABEL_112;
          }
          goto LABEL_112;
        }
LABEL_109:
        v39 = (__int64)v63;
        if ( v63 )
        {
          v40 = (const void **)&v68;
          goto LABEL_111;
        }
LABEL_112:
        if ( !v17 )
        {
          v41 = TxfCheckNamePair(a1, v25, (unsigned __int16 *)&v68, &v62.Length, 1);
          v21 = 0LL;
          if ( !v41 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741771, 993934);
            NtfsRaiseStatusInternal(a1, -1073741771, 0, v9, 993934LL);
          }
        }
        if ( *(unsigned __int16 **)(a1 + 360) == v21 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v9,
              v27,
              v28,
              CompletionRoutine,
              1,
              (int)v21,
              v21,
              v21,
              v21,
              v21,
              (CLFS_CONTAINER_ID *)v21,
              (int *)v21);
            v21 = 0LL;
          }
          v42 = *(_QWORD *)(v25 + 168);
          if ( (*(_DWORD *)(v42 + 4) & 0x200000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v42,
              v27,
              v28,
              CompletionRoutine,
              2,
              (int)v21,
              v21,
              v21,
              v21,
              v21,
              (CLFS_CONTAINER_ID *)v21,
              (int *)v21);
            v21 = 0LL;
          }
        }
        if ( v17 )
        {
          v44 = 2;
          if ( !v38 )
            v44 = 3;
          NtfsFindNameViaFlags(a1, v9, v27, v44, &P, v21);
          NtfsUpdateFileNameFlags(a1, v9, v25, 0, 0LL, 1);
          v21 = 0LL;
        }
        else if ( v33 )
        {
          v43 = v33[26];
          if ( *(_BYTE *)(v43 + 65) != 1 )
          {
            NtfsUpdateFileNameFlags(a1, v9, v25, 1, v43, (char)v21);
            v21 = 0LL;
          }
        }
        if ( v38 )
        {
          NtfsRemoveLinkViaFlags(a1, v9, v25, 2, (__int64)v21, (__int64)&v64);
          v21 = 0LL;
          if ( v59 )
          {
            v45 = (unsigned __int16)v64 + *(unsigned __int16 *)(v25 + 632);
            LODWORD(v81) = v45;
            if ( v25 != *(_QWORD *)(v83 + 32) )
            {
              v45 += 2;
              LODWORD(v81) = v45;
            }
            if ( v45 > 0xFFFE )
            {
              v10 = -1073741562;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_172;
              v26 = 994032;
              goto LABEL_42;
            }
            v66[0] = v45;
            v66[1] = v45;
            v67 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v45, 0x4646744Eu);
            memmove(v67, *(const void **)(v25 + 640), *(unsigned __int16 *)(v25 + 632));
            v46 = (char *)v67;
            *((_WORD *)v67 + ((unsigned __int64)*(unsigned __int16 *)(v25 + 632) >> 1)) = 92;
            memmove(&v46[(unsigned __int16)v45 - (unsigned __int16)v64], Src, (unsigned __int16)v64);
            v21 = 0LL;
          }
        }
        if ( !v17 )
        {
          v47 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 112);
          *(_OWORD *)(v47 + 24) = *(_OWORD *)(v9 + 128);
          *(_OWORD *)(v47 + 40) = *(_OWORD *)(v9 + 144);
          *((_QWORD *)v47 + 7) = *(_QWORD *)(v9 + 160);
          memset(v80, 0, 0x58uLL);
          v58 = 1;
          NtfsCreateAttributeWithValue(
            a1,
            v9,
            48,
            0LL,
            v47,
            2 * (unsigned __int8)v47[64] + 66,
            0,
            *(_QWORD *)(v25 + 168) + 8LL,
            1,
            v80);
          NtfsAddIndexEntry(a1, v25, (int)v47, 2 * (unsigned int)(unsigned __int8)v47[64] + 66, v9 + 8, 0LL, 0LL);
          v21 = 0LL;
        }
        if ( v76 != v21 )
        {
          TxfSetShortNameInfo(a1, (unsigned __int64)&v64 & -(__int64)(Src != 0LL), a5, *(_BYTE *)(a6 + 4) & 1, v9);
          v21 = 0LL;
        }
        if ( v59 != (_DWORD)v21 && !v17 )
        {
          v48 = v75;
          v71[0] = v75;
          v71[1] = v75;
          v72 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v75, 0x4646744Eu);
          memmove(v72, *(const void **)(v25 + 640), *(unsigned __int16 *)(v25 + 632));
          v49 = (char *)v72;
          *((_WORD *)v72 + ((unsigned __int64)*(unsigned __int16 *)(v25 + 632) >> 1)) = 92;
          memmove(&v49[v48 - v62.Length], v62.Buffer, v62.Length);
          v21 = 0LL;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, (__int64)v21, (__int64)v21, (__int64)P);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(v9 + 4) &= ~0x4000u;
        *(_DWORD *)(a1 + 8) |= 0x2000000u;
        v50 = Irp;
        FsRtlCheckOplockEx((POPLOCK)(v25 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
        if ( v17 )
        {
          if ( v33 )
            *(_BYTE *)(v33[26] + 65LL) = 0;
          v51 = v63;
          if ( v63 )
          {
            NtfsRenameLcb(a1, (__int64)v63, (const void **)&v68, 0, 0);
            if ( v33 )
            {
              NtfsCombineLcbs(v33, v51);
              NtfsFullDeleteLcb(v51[3], (PVOID *)&v63);
            }
          }
          v50 = Irp;
        }
        else
        {
          if ( v33 )
            *(_BYTE *)(v33[26] + 65LL) = 1;
          if ( v63 )
            NtfsRenameLcb(a1, (__int64)v63, (const void **)&v62, 2, 0);
        }
        *(_DWORD *)(v9 + 4) &= ~0x20u;
        if ( v59 )
        {
          if ( !v17 )
          {
            v52 = v57;
            if ( v57 )
              NtfsReportDirNotify(
                a1,
                v25,
                v83,
                v66,
                v66[0] - (unsigned __int16)v64,
                0LL,
                ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v25 + 168));
            NtfsReportDirNotify(
              a1,
              v25,
              v83,
              v71,
              v71[0] - v62.Length,
              0LL,
              ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v25 + 168));
            goto LABEL_166;
          }
          if ( !(_BYTE)v61 )
            NtfsReportDirNotify(
              a1,
              v25,
              v83,
              v66,
              v66[0] - (unsigned __int16)v64,
              0LL,
              ((*(_DWORD *)(v9 + 160) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v25 + 168));
        }
        v52 = v57;
LABEL_166:
        NtfsUpdateFcb(*(_QWORD *)(v25 + 168), -1610612720);
        v53 = a6;
        v54 = (unsigned int *)(a6 + 4);
        *(_DWORD *)(a6 + 4) |= 0x200000u;
        v18 = *v54;
        if ( (*(_DWORD *)(v9 + 160) & 0x10000000) == 0 )
        {
          LODWORD(v18) = v18 | 0x400000;
          *(_DWORD *)(v53 + 4) = v18;
        }
        if ( v17 )
        {
          if ( v52 )
            *((_QWORD *)v50 + 7) = 2LL;
          else
            *((_QWORD *)v50 + 7) = 1LL;
        }
        goto LABEL_172;
      }
      LOBYTE(a5) = 1;
      NtfsFindNameViaFlags(a1, v9, v27, 1, v21, (unsigned __int16 *)&v68);
    }
    v21 = 0LL;
    goto LABEL_99;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741409, 993417);
  return 3221225887LL;
}
