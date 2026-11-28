/*
 * XREFs of NtfsSetRenameInfo @ 0x1C00EE410
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C0002ECC (NtfsPostRequest.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00209E0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessTreeForRename @ 0x1C0091FD8 (NtfsProcessTreeForRename.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A3BD8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCreateLcb @ 0x1C00A48A0 (NtfsCreateLcb.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     TxfGetCurrentFileInfo @ 0x1C00AE5EC (TxfGetCurrentFileInfo.c)
 *     NtfsAddLink @ 0x1C00B00E8 (NtfsAddLink.c)
 *     NtfsUpdateNormalizedName @ 0x1C00C1F30 (NtfsUpdateNormalizedName.c)
 *     NtfsReleaseSharedResources @ 0x1C00D82C0 (NtfsReleaseSharedResources.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsGetNextScb @ 0x1C00DA3A4 (NtfsGetNextScb.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCheckLinkForRename @ 0x1C00ED224 (NtfsCheckLinkForRename.c)
 *     NtfsSetTunneledData @ 0x1C00ED298 (NtfsSetTunneledData.c)
 *     NtfsRemoveLink @ 0x1C00ED690 (NtfsRemoveLink.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00EDD04 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsLookupEntry @ 0x1C00EDEA4 (NtfsLookupEntry.c)
 *     TxfCheckTargetForRename @ 0x1C00EDFEC (TxfCheckTargetForRename.c)
 *     NtfsFindTargetElements @ 0x1C00EE17C (NtfsFindTargetElements.c)
 *     NtfsIsFileNameValid @ 0x1C00EE274 (NtfsIsFileNameValid.c)
 *     NtfsRenameCleanup @ 0x1C00EE348 (NtfsRenameCleanup.c)
 *     NtfsUpdateFcb @ 0x1C00EE3D8 (NtfsUpdateFcb.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     NtfsLookupPrimaryLink @ 0x1C00FD9A0 (NtfsLookupPrimaryLink.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C012CA7C (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 *     TxfAddHardLink @ 0x1C01A9A78 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01A9EDC (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfRemoveLink @ 0x1C01B44B0 (TxfRemoveLink.c)
 *     TxfSearchNoRenameList @ 0x1C01B5024 (TxfSearchNoRenameList.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01BE8D4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsSetRenameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned __int32 v7; // edi
  __int64 v8; // rbx
  char v9; // r9
  char v10; // r10
  __int64 v11; // r8
  __int64 v12; // r14
  __int64 v13; // rcx
  int v15; // r8d
  __int64 v16; // r12
  __int64 v17; // rdx
  int v18; // eax
  CLFS_LSN *v19; // rax
  CLFS_LSN v20; // rdx
  __int64 v21; // r14
  __int64 *v22; // rbx
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  int CurrentFileInfo; // eax
  __int64 v29; // rcx
  _QWORD *NextScb; // rax
  __int64 v31; // rdi
  char v32; // al
  char v33; // dl
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // rdx
  int v37; // ecx
  __int64 v38; // rdx
  char v39; // al
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  unsigned __int8 *v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rbx
  unsigned int v46; // edx
  char *v47; // r12
  char *v48; // rbx
  __int64 v49; // r12
  int v50; // ebx
  int v51; // r8d
  __int64 v52; // rbx
  __int64 *v53; // rax
  __int64 *v54; // rax
  char v55; // r8
  __int64 v56; // rbx
  UNICODE_STRING *v57; // rdx
  UNICODE_STRING *v58; // xmm1_8
  UNICODE_STRING *v59; // rdx
  UNICODE_STRING *v60; // xmm0_8
  char v61; // cl
  char v62; // bl
  int v63; // ecx
  unsigned int v64; // r12d
  char *v65; // rbx
  int v66; // ebx
  unsigned int v67; // edx
  __int16 v68; // r12
  char *v69; // rbx
  __int64 v70; // rcx
  char *v71; // r9
  PVOID v72; // rcx
  char v73; // al
  int v74; // r11d
  char v75; // dl
  int v76; // r13d
  int v77; // r9d
  char v78; // al
  struct _FAST_MUTEX *v79; // rbx
  __int64 KeyByShortName; // [rsp+20h] [rbp-398h]
  char v81[4]; // [rsp+60h] [rbp-358h] BYREF
  NTSTATUS Status; // [rsp+64h] [rbp-354h]
  char v83; // [rsp+68h] [rbp-350h]
  char v84; // [rsp+69h] [rbp-34Fh]
  __int64 v85[6]; // [rsp+70h] [rbp-348h] BYREF
  char v86; // [rsp+A0h] [rbp-318h] BYREF
  _DWORD v87[3]; // [rsp+A4h] [rbp-314h] BYREF
  PVOID P; // [rsp+B0h] [rbp-308h] BYREF
  UNICODE_STRING Name; // [rsp+B8h] [rbp-300h] BYREF
  __int64 v90; // [rsp+C8h] [rbp-2F0h]
  int v91; // [rsp+D0h] [rbp-2E8h]
  int v92; // [rsp+D4h] [rbp-2E4h] BYREF
  __int64 v93; // [rsp+D8h] [rbp-2E0h]
  __int64 v94; // [rsp+E0h] [rbp-2D8h] BYREF
  unsigned __int16 v95; // [rsp+E8h] [rbp-2D0h]
  __int64 v96; // [rsp+F0h] [rbp-2C8h]
  __int64 v97[2]; // [rsp+F8h] [rbp-2C0h] BYREF
  PIRP Irp; // [rsp+108h] [rbp-2B0h]
  int v99; // [rsp+110h] [rbp-2A8h]
  int v100; // [rsp+114h] [rbp-2A4h]
  PVOID PoolWithTag; // [rsp+118h] [rbp-2A0h]
  __int64 Lcb; // [rsp+120h] [rbp-298h]
  __m128i v103; // [rsp+128h] [rbp-290h] BYREF
  __int64 v104; // [rsp+138h] [rbp-280h]
  int v105[2]; // [rsp+140h] [rbp-278h]
  _WORD v106[4]; // [rsp+148h] [rbp-270h] BYREF
  PVOID v107; // [rsp+150h] [rbp-268h]
  PVOID v108; // [rsp+158h] [rbp-260h]
  int v109; // [rsp+160h] [rbp-258h]
  ULONG DataLength; // [rsp+164h] [rbp-254h] BYREF
  CLFS_LSN plsn; // [rsp+168h] [rbp-250h] BYREF
  char *v112; // [rsp+170h] [rbp-248h]
  _WORD v113[4]; // [rsp+178h] [rbp-240h] BYREF
  PVOID v114; // [rsp+180h] [rbp-238h]
  __int64 v115[2]; // [rsp+188h] [rbp-230h] BYREF
  __int64 v116; // [rsp+198h] [rbp-220h]
  int v117[2]; // [rsp+1A0h] [rbp-218h] BYREF
  _QWORD v118[3]; // [rsp+1A8h] [rbp-210h] BYREF
  void *Src; // [rsp+1C0h] [rbp-1F8h]
  __int64 v120[12]; // [rsp+1D0h] [rbp-1E8h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+230h] [rbp-188h] BYREF
  UNICODE_STRING v122; // [rsp+2A0h] [rbp-118h] BYREF
  PVOID v123[2]; // [rsp+2B0h] [rbp-108h]
  UNICODE_STRING v124; // [rsp+2C0h] [rbp-F8h] BYREF
  _OWORD v125[4]; // [rsp+2D0h] [rbp-E8h] BYREF
  __int64 Data[9]; // [rsp+310h] [rbp-A8h] BYREF
  char v127; // [rsp+358h] [rbp-60h]
  bool v128; // [rsp+359h] [rbp-5Fh]
  __int64 v129; // [rsp+360h] [rbp-58h] BYREF

  *(_QWORD *)&v87[1] = a4;
  Irp = a3;
  v104 = a2;
  v118[2] = a1;
  v118[1] = a4;
  v96 = a5;
  v7 = 0;
  Status = 0;
  Lcb = *((_QWORD *)a3 + 23);
  v8 = *(_QWORD *)(a6 + 72);
  v90 = v8;
  v108 = 0LL;
  P = 0LL;
  LOWORD(v87[0]) = 0;
  PoolWithTag = 0LL;
  memset(v97, 0, sizeof(v97));
  v83 = 10;
  memset(ShortName, 0, sizeof(ShortName));
  v93 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  memset(v85, 0, sizeof(v85));
  v85[0] = a1;
  v10 = BYTE1(v85[5]) | 0x58;
  BYTE1(v85[5]) |= 0x58u;
  v11 = *(_QWORD *)(a5 + 168);
  v85[1] = v11;
  v12 = *(_QWORD *)(Lcb + 24);
  if ( !v12 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 24LL);
    if ( *(_DWORD *)(v13 + 16) >= 2u && *(_WORD *)(v13 + 20) == 58 )
    {
      Name.Buffer = (PWCH)(v13 + 20);
      Name.Length = *(_WORD *)(v13 + 16);
      Name.MaximumLength = Name.Length;
      return NtfsStreamRename(a1, a6, *(_BYTE *)v13, (__int64)&Name);
    }
  }
  if ( (*(_DWORD *)(a6 + 4) & 2) != 0 && v8 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 )
  {
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v8 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 4LL) & 0x20) != 0 )
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v15 = 990144;
        goto LABEL_302;
      }
      return v7;
    }
    if ( *(int *)(v11 + 160) < 0 )
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v15 = 990152;
LABEL_302:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v15);
        return v7;
      }
      return v7;
    }
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)Irp, 0, 0);
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a6 + 100);
    v85[3] = *(_QWORD *)(v8 + 24);
    ShortName[0].Buffer = (PWCH)&ShortName[2];
    ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
    *(_DWORD *)&ShortName[0].Length = 1572864;
    *(_DWORD *)&ShortName[1].Length = 3407872;
    v16 = *(_QWORD *)(a1 + 360);
    *(_QWORD *)v105 = v16;
    v116 = v16;
    if ( (*(_DWORD *)(a6 + 4) & 8) == 0 )
      BYTE1(v85[5]) = v10 | 1;
    v107 = 0LL;
    v114 = 0LL;
    if ( (*(_DWORD *)(v11 + 160) & 0x10000000) != 0 )
    {
      v17 = *(_QWORD *)(v11 + 296);
      if ( v17 )
      {
        v18 = *(_DWORD *)(v17 + 128);
        if ( v18 )
        {
          if ( !v16 || v18 != 1 || !(unsigned __int8)TxfSearchNoRenameList(v16) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1072103369, 990216);
            ExRaiseStatus(-1072103369);
          }
        }
      }
      v7 = NtfsProcessTreeForRename((PVOID)a1, Irp, v96, v9, &plsn);
      Status = v7;
      if ( v7 )
        goto LABEL_280;
      if ( v16 )
      {
        _InterlockedOr((volatile signed __int32 *)(v16 + 16), 0x10000u);
        v7 = Status;
        v16 = v116;
        *(_QWORD *)v105 = v116;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v19 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 104), 0, 5, 0, 1);
        v19[2].offset.idxRecord |= 0x8000u;
        v19[5] = plsn;
        v20 = *(CLFS_LSN *)(v85[1] + 280);
        v19[4] = v20;
        _InterlockedIncrement((volatile signed __int32 *)(v20.ullOffset + 64));
        _InterlockedIncrement((volatile signed __int32 *)(v19[4].ullOffset + 48));
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 990274);
        ExRaiseStatus(-1073741608);
      }
    }
    NtfsFindTargetElements(a1, v12, v85[3], v117, v118, &v103, &Name);
    if ( Name.Length > 0x1FEu || !NtfsIsFileNameValid(&Name.Length, 0) )
    {
      v7 = -1073741773;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v24 = 990300;
        goto LABEL_278;
      }
      goto LABEL_279;
    }
    v21 = *(_QWORD *)v117;
    v22 = (__int64 *)(*(_QWORD *)v117 + 168LL);
    v23 = *(_QWORD *)(*(_QWORD *)v117 + 168LL);
    if ( (*(_DWORD *)(v23 + 4) & 0x100) != 0 && *(_QWORD *)v117 != *(_QWORD *)(*(_QWORD *)&v87[1] + 32LL) )
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v24 = 990311;
LABEL_278:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v24);
        goto LABEL_279;
      }
      goto LABEL_279;
    }
    if ( *(int *)(v23 + 160) < 0 && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v23 + 280) + 132LL), 4, 4)
        || (int)TxfConvertMungedNameToTxfFileId(0LL, &Name, 0LL) < 0 )
      {
        v7 = -1073741790;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v24 = 990335;
          goto LABEL_278;
        }
LABEL_279:
        Status = v7;
        goto LABEL_280;
      }
      v7 = Status;
      v16 = v116;
      *(_QWORD *)v105 = v116;
      v21 = *(_QWORD *)v117;
    }
    v25 = v85[3];
    if ( *(_QWORD *)(*(_QWORD *)(v85[3] + 168) + 104LL) )
    {
      NtfsAcquirePagingResourceExclusive(0LL, *(_QWORD *)(v85[3] + 168), 1u);
      LOBYTE(v85[5]) |= 4u;
      v25 = v85[3];
    }
    NtfsAcquireExclusiveScbEx(a1, v25);
    if ( (v85[5] & 4) == 0 )
    {
      v26 = *(_QWORD *)(v85[3] + 168);
      if ( *(_QWORD *)(v26 + 104) )
      {
        NtfsReleaseFcb(a1, v26);
        NtfsAcquirePagingResourceExclusive(v27, *(_QWORD *)(v85[3] + 168), 1u);
        LOBYTE(v85[5]) |= 4u;
        NtfsAcquireExclusiveScbEx(a1, v85[3]);
      }
    }
    if ( !*(_WORD *)(v85[3] + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *(_QWORD *)(v85[3] + 168),
        v85[3],
        0,
        0LL,
        0LL,
        (_OWORD *)(v85[3] + 632));
    if ( v16 )
    {
      if ( (v85[5] & 0x1000) != 0 )
      {
        v7 = TxfPrepareFileForPotentialTxLinkDelete(a1);
        Status = v7;
        if ( v7 )
          goto LABEL_280;
      }
    }
    if ( (*(_DWORD *)(v85[1] + 160) & 0x10000000) != 0 && !*(_WORD *)(v96 + 632) )
      NtfsUpdateNormalizedName(a1, v85[3], v96, 0LL, 0);
    if ( v21 == v85[3] )
    {
      if ( Name.Length == *(_WORD *)(v90 + 104) && !memcmp(Name.Buffer, *(const void **)(v90 + 112), Name.Length) )
        goto LABEL_280;
    }
    else
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x100) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, v21);
      }
      else
      {
        if ( !NtfsAcquireExclusiveFcb(a1, *v22, v21, 2) )
        {
          *(_DWORD *)(a1 + 8) |= 0x100u;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 990450);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990450LL);
        }
        if ( (*(_DWORD *)(v21 + 184) & 0x200) != 0 )
          NtfsSnapshotScb(a1, v21);
      }
      if ( (*(_DWORD *)(*v22 + 160) & 0x400) != 0 )
      {
        CurrentFileInfo = TxfGetCurrentFileInfo(a1, *v22, 0, 0, 0LL);
        if ( (CurrentFileInfo & 0x10000000) == 0 && CurrentFileInfo != -2147483624 )
        {
          v7 = -1073741183;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v24 = 990488;
            goto LABEL_278;
          }
          goto LABEL_279;
        }
      }
      BYTE2(v85[5]) |= 2u;
      if ( !*(_WORD *)(v21 + 632) )
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *v22, v21, 0, 0LL, 0LL, (_OWORD *)(v21 + 632));
      if ( (*(_DWORD *)(v118[0] + 4LL) & 8) != 0 && (*(_DWORD *)(v85[1] + 160) & 0x10000000) != 0 )
      {
        v29 = v96;
        NextScb = (_QWORD *)v96;
        while ( 1 )
        {
          NextScb = NtfsGetNextScb(v29, (__int64)NextScb, v29);
          if ( !NextScb )
            break;
          if ( NextScb == (_QWORD *)v21 )
          {
            v7 = -1073741790;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_279;
            v24 = 990523;
            goto LABEL_278;
          }
          v29 = v96;
        }
      }
    }
    v31 = v90;
    if ( (*(_BYTE *)(*(_QWORD *)(v90 + 208) + 65LL) & 3) != 0 && (*(_DWORD *)(a6 + 4) & 1) != 0 )
      BYTE2(v85[5]) |= 4u;
    v32 = NtfsLookupEntry((_DWORD *)a1, v21, *(_BYTE *)(a6 + 4) & 1, &Name.Length, &P, v87, 0LL, &v94, &v85[4], 0LL);
    v33 = (LOBYTE(v85[5]) ^ (32 * v32)) & 0x20 ^ LOBYTE(v85[5]);
    LOBYTE(v85[5]) = v33;
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_QWORD *)(a1 + 32) )
        NtfsReleaseSharedResources(a1, v34, v35);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)&v87[1] + 48LL));
      v33 = v85[5];
    }
    if ( v16 && *(_QWORD *)(v85[1] + 280) != *(_QWORD *)(*(_QWORD *)(v21 + 168) + 280LL) )
    {
      if ( (v33 & 0x20) == 0
        || (v92 = v85[5],
            BYTE1(v92) = BYTE1(v85[5]) | 0x20,
            NtfsCheckLinkForRename(
              v85[1],
              v31,
              v94 + 16,
              *(_QWORD *)v94,
              (const void **)&Name,
              *(_DWORD *)(a6 + 4) & 1,
              (__int64)&v92),
            (v92 & 0x2000) == 0)
        || (v92 & 0x200) != 0
        || *(_BYTE *)(Lcb + 32) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1072103368, 990693);
        NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 990693LL);
      }
      v7 = -1073741771;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_279;
      v24 = 990681;
      goto LABEL_278;
    }
    v7 = TxfCheckTargetForRename(a1, &Name.Length, v21);
    Status = v7;
    if ( !v7 )
    {
      if ( v16 )
      {
        v36 = *(_QWORD *)(v21 + 168);
        v37 = *(_DWORD *)(v36 + 8);
        if ( v37 != 5 && *(_DWORD *)(*(_QWORD *)(v36 + 280) + 88LL) != v37 )
        {
          v38 = *(_QWORD *)(v36 + 296);
          if ( !v38 || *(_QWORD *)(v38 + 24) != v16 && !(unsigned __int8)TxfSearchNoRenameList(v16) )
          {
            TxfPrepareFileForTxfLogging(a1, 0LL, 0, 1, (*(_DWORD *)(a1 + 8) & 0x100) == 0);
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
            LOWORD(v87[0]) = 0;
            v94 = 0LL;
            if ( v85[4] )
            {
              CcUnpinData((PVOID)v85[4]);
              v85[4] = 0LL;
            }
            v39 = NtfsLookupEntry(
                    (_DWORD *)a1,
                    v21,
                    *(_BYTE *)(a6 + 4) & 1,
                    &Name.Length,
                    &P,
                    v87,
                    0LL,
                    &v94,
                    &v85[4],
                    0LL);
            LOBYTE(v85[5]) ^= (LOBYTE(v85[5]) ^ (32 * v39)) & 0x20;
            if ( *(_DWORD *)(a1 + 20) )
            {
              NtfsCheckpointCurrentTransaction(a1);
              if ( *(_QWORD *)(a1 + 32) )
                NtfsReleaseSharedResources(a1, v40, v41);
              NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(*(_QWORD *)&v87[1] + 48LL));
            }
          }
        }
      }
      v42 = v90;
      if ( (*(_BYTE *)(*(_QWORD *)(v90 + 208) + 65LL) & 3) == 2 )
      {
        memset(v120, 0, 0x58uLL);
        NtfsLookupPrimaryLink(a1, v85[1], (__int64)v120);
        v43 = (unsigned __int8 *)Src;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x4646744Eu);
        memmove(PoolWithTag, v43, 2LL * v43[64] + 66);
        NtfsCleanupAttributeContext(v44, v120);
        v42 = v90;
      }
      if ( (v85[5] & 0x20) == 0 )
        goto LABEL_147;
      BYTE1(v85[5]) |= 0x20u;
      v45 = v94 + 16;
      NtfsCheckLinkForRename(
        v85[1],
        v42,
        v94 + 16,
        *(_QWORD *)v94,
        (const void **)&Name,
        *(_DWORD *)(a6 + 4) & 1,
        (__int64)&v85[5]);
      v81[0] = *(_BYTE *)(v45 + 65);
      v83 = v81[0];
      if ( (v85[5] & 0x2000) == 0 )
        goto LABEL_147;
      if ( (v85[5] & 0x200) == 0 && !*(_BYTE *)(Lcb + 32) )
      {
        v7 = -1073741771;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v24 = 990895;
          goto LABEL_278;
        }
        goto LABEL_279;
      }
      v46 = *(unsigned __int16 *)(v21 + 632) + 2 * (*(unsigned __int8 *)(v45 + 64) + 1);
      v91 = v46;
      if ( v46 > 0xFFFE )
      {
        v7 = -1073741562;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v24 = 990939;
          goto LABEL_278;
        }
        goto LABEL_279;
      }
      v106[1] = v46;
      v47 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v46, 0x4646744Eu);
      v107 = v47;
      memmove(v47, *(const void **)(v21 + 640), *(unsigned __int16 *)(v21 + 632));
      v48 = &v47[*(unsigned __int16 *)(v21 + 632)];
      v112 = v48;
      if ( v21 != *(_QWORD *)(*(_QWORD *)&v87[1] + 32LL) )
      {
        *(_WORD *)v48 = 92;
        v48 += 2;
        v112 = v48;
      }
      v49 = v94 + 16;
      memmove(v48, (const void *)(v94 + 82), 2LL * *(unsigned __int8 *)(v94 + 80));
      v97[1] = (__int64)v48;
      LOWORD(v97[0]) = 2 * *(unsigned __int8 *)(v49 + 64);
      WORD1(v97[0]) = v97[0];
      v106[0] = LOWORD(v97[0]) + (_WORD)v48 - (_WORD)v107;
      if ( (v85[5] & 0x200) != 0 )
      {
        v85[2] = v85[1];
        v16 = *(_QWORD *)v105;
        if ( *(_QWORD *)v105 )
        {
          v86 = 1;
          v50 = 14;
          v99 = 14;
          v51 = 14;
          if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
            v51 = 15;
          v99 = v51;
          Lcb = NtfsCreateLcb(a1, v21, v85[1], (const void **)v97, *(_BYTE *)(v94 + 81), (__int64)&v86);
          v7 = TxfPrepareFileForPotentialTxLinkDelete(a1);
          Status = v7;
          if ( (v7 & 0x80000000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, Status, 991047);
            ExRaiseStatus(Status);
          }
          if ( (v85[5] & 0x800) != 0 )
          {
            TxfDeleteFile(a1, v85[1], (__int64)&v85[5] + 6, 0LL, 0LL);
          }
          else
          {
            v93 = (__int64)&v122;
            v122.Buffer = (PWCH)&v124;
            v123[1] = (char *)v125 + 8;
            *(_DWORD *)&v122.Length = 1572864;
            LODWORD(v123[0]) = 3407872;
            v84 = *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL);
            TxfRemoveLink(a1, 0LL);
          }
LABEL_148:
          if ( v85[4] )
          {
            CcUnpinData((PVOID)v85[4]);
            v85[4] = 0LL;
          }
          if ( (v85[5] & 0x1000) != 0 )
          {
            if ( (v85[5] & 0x800) != 0 )
            {
              v127 = 0;
              if ( v16 )
              {
                v109 = 14;
                if ( (*(_BYTE *)(a6 + 4) & 1) != 0 )
                  v50 = 15;
                v109 = v50;
                if ( (v85[5] & 0x4000) != 0 )
                {
                  v93 = (__int64)ShortName;
                  v52 = v90;
                  v84 = *(_BYTE *)(*(_QWORD *)(v90 + 208) + 65LL);
                  TxfRemoveLink(a1, 0LL);
                }
                else
                {
                  if ( *(int *)(*(_QWORD *)&v87[1] + 4LL) < 0 || (v53 = Data, (*(_DWORD *)(v104 + 80) & 0x20000) != 0) )
                    v53 = 0LL;
                  v52 = v90;
                  TxfDeleteFile(a1, v85[1], (__int64)&v85[5] + 6, (__int64)ShortName, (__int64)v53);
                }
              }
              else
              {
                if ( *(int *)(*(_QWORD *)&v87[1] + 4LL) < 0 || (v54 = Data, (*(_DWORD *)(v104 + 80) & 0x20000) != 0) )
                  v54 = 0LL;
                v52 = v90;
                NtfsRemoveLink(a1, v85[1], v85[3], (const void **)(v90 + 104), (__int64)ShortName, (__int64)v54);
                ++WORD2(v85[5]);
              }
              if ( (*(_DWORD *)(a6 + 4) & 8) == 0
                && (*(_DWORD *)(v85[1] + 160) & 0x10000000) == 0
                && *(int *)(*(_QWORD *)&v87[1] + 4LL) >= 0
                && (*(_DWORD *)(v104 + 80) & 0x20000) == 0 )
              {
                v55 = *(_BYTE *)(*(_QWORD *)(v52 + 208) + 65LL);
                Data[0] = *(_QWORD *)(v85[1] + 112);
                v128 = (v55 & 2) != 0;
                FsRtlAddToTunnelCache(
                  (TUNNEL *)(*(_QWORD *)&v87[1] + 4664LL),
                  *(_QWORD *)(*(_QWORD *)(v85[3] + 168) + 8LL),
                  ShortName,
                  &ShortName[1],
                  v128,
                  0x50u,
                  Data);
              }
            }
            if ( (v85[5] & 0x100) != 0 )
            {
              v114 = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)(a6 + 16), 0x4646744Eu);
              memmove(v114, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 16));
              v113[0] = *(_WORD *)(a6 + 16);
              v113[1] = v113[0];
              v95 = *(_WORD *)(a6 + 32);
            }
          }
          if ( (v85[5] & 0x4000) != 0 )
          {
            NtfsCheckIndexForAddOrDelete(
              a1,
              (__int64)Irp,
              *(_QWORD *)(v21 + 168),
              (*(_DWORD *)(v85[1] + 160) & 0x10000000) != 0 ? 4 : 2,
              a6);
            if ( (*(_DWORD *)(v85[1] + 160) & 0x10000000) == 0 )
            {
              v56 = *(_QWORD *)&v87[1];
              if ( *(int *)(*(_QWORD *)&v87[1] + 4LL) >= 0 && (*(_DWORD *)(v104 + 80) & 0x20000) == 0 )
              {
                if ( (UNICODE_STRING *)v93 == ShortName )
                {
                  v122 = ShortName[0];
                  *(UNICODE_STRING *)v123 = ShortName[1];
                  v124 = ShortName[2];
                  v125[0] = ShortName[3];
                  v125[1] = ShortName[4];
                  v125[2] = ShortName[5];
                  v125[3] = ShortName[6];
                  v57 = (UNICODE_STRING *)((char *)v125 + 8);
                  v58 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[1], 8).m128i_u64[0];
                  if ( v58 != (UNICODE_STRING *)&ShortName[3].Buffer )
                    v57 = v58;
                  v123[1] = v57;
                  v59 = &v124;
                  v60 = (UNICODE_STRING *)_mm_srli_si128((__m128i)ShortName[0], 8).m128i_u64[0];
                  if ( v60 != &ShortName[2] )
                    v59 = v60;
                  v122.Buffer = (PWCH)v59;
                  v93 = (__int64)&v122;
                }
                else if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
                {
                  ExFreePoolWithTag(ShortName[1].Buffer, 0);
                }
                ShortName[0].Buffer = (PWCH)&ShortName[2];
                ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
                *(_DWORD *)&ShortName[1].Length = 3407872;
                *(_DWORD *)&ShortName[0].Length = 1572864;
                DataLength = 80;
                if ( FsRtlFindInTunnelCache(
                       (TUNNEL *)(v56 + 4664),
                       *(_QWORD *)(*(_QWORD *)(v21 + 168) + 8LL),
                       &Name,
                       ShortName,
                       &ShortName[1],
                       &DataLength,
                       Data) )
                {
                  LOBYTE(v85[5]) |= 0x40u;
                  if ( (v85[5] & 2) == 0 )
                  {
                    if ( v127 )
                    {
                      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v56 + 160));
                      LOBYTE(v85[5]) |= 2u;
                    }
                  }
                }
              }
            }
            if ( v16 )
            {
              LODWORD(v115[0]) = 1572864;
              v115[1] = (__int64)&v129;
            }
            v61 = v128;
            if ( (v85[5] & 0x40) == 0 )
              v61 = 0;
            NtfsAddLink(
              a1,
              (v85[5] & 0x40000) != 0,
              v61,
              v21,
              v85[1],
              (__int64)P,
              0LL,
              v81,
              0LL,
              (unsigned __int64)v115 & -(__int64)(v16 != 0),
              (unsigned __int64)ShortName & -(__int64)((v85[5] & 0x40) != 0),
              0LL);
            if ( (v85[5] & 0x20) != 0 )
            {
              v62 = BYTE1(v85[5]);
              if ( (v85[5] & 0x200) != 0
                && (v85[5] & 0x400) != 0
                && (v85[5] & 0x40) != 0
                && (*(_BYTE *)(*(_QWORD *)(v90 + 208) + 65LL) & 3) != 0
                && (v83 & 3) == 0
                && v81[0] == 2
                && ShortName[0].Length == LOWORD(v97[0])
                && memcmp(ShortName[0].Buffer, (const void *)v97[1], ShortName[0].Length) )
              {
                BYTE1(v85[5]) = v62 & 0xFB;
              }
            }
            if ( v16 )
            {
              v63 = *(_BYTE *)(a6 + 4) & 1;
              if ( v93 )
                TxfAddLinkForRename(a1, v84, v81[0], v93, (__int64)ShortName, (__int64)v115, v63, v85[1]);
              else
                TxfAddHardLink(a1, (__int64)ShortName, (__int64)v115, v63, v85[1]);
            }
            if ( (v85[5] & 0x40) != 0 )
            {
              NtfsSetTunneledData(a1, v85[1], (__int64)Data);
              *(_DWORD *)(v85[1] + 168) |= 0x40u;
              *(_DWORD *)(v85[1] + 4) |= 0x10u;
              if ( v81[0] == 2 )
                memmove(Name.Buffer, ShortName[0].Buffer, Name.Length);
            }
            *((_BYTE *)P + 65) = v81[0];
            if ( v85[3] != v21 )
              NtfsUpdateFcb(*(_QWORD *)(v21 + 168), -1610612720);
            if ( (v85[5] & 0x100) != 0 && !v103.m128i_i64[1] )
            {
              v64 = Name.Length + *(unsigned __int16 *)(a6 + 32);
              v91 = v64;
              if ( v64 > 0xFFFE )
              {
                v7 = -1073741562;
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v24 = 991496;
                  goto LABEL_278;
                }
                goto LABEL_279;
              }
              v103.m128i_i16[1] = v64;
              v65 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v64, 0x4646744Eu);
              v108 = v65;
              memmove(v65, *(const void **)(a6 + 24), *(unsigned __int16 *)(a6 + 32));
              memmove(&v65[*(unsigned __int16 *)(a6 + 32)], Name.Buffer, Name.Length);
              v103.m128i_i64[1] = (__int64)v65;
              v103.m128i_i16[0] = v64;
            }
            --WORD2(v85[5]);
          }
          if ( (v85[5] & 0x200) != 0 )
          {
            if ( (v85[5] & 0x2000) != 0 )
              BYTE1(v85[5]) |= 0x80u;
            else
              BYTE2(v85[5]) |= 1u;
          }
          if ( (*(_DWORD *)(v85[1] + 160) & 0x10000000) != 0 && (v85[5] & 0x4000) != 0 )
            NtfsUpdateNormalizedName(a1, v21, v96, (unsigned __int8 *)P, 1);
          v66 = 0;
          if ( v118[0] && (*(_DWORD *)(v118[0] + 4LL) & 8) != 0 )
          {
            v67 = *(unsigned __int16 *)(v21 + 632) + Name.Length + 2;
            v91 = v67;
            if ( v67 > 0xFFFE )
            {
              v7 = -1073741562;
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                v24 = 991582;
                goto LABEL_278;
              }
              goto LABEL_279;
            }
            v103.m128i_i16[0] = v67;
            v103.m128i_i16[1] = v67;
            v68 = v67;
            v69 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v67, 0x4646744Eu);
            v103.m128i_i64[1] = (__int64)v69;
            v108 = v69;
            memmove(v69, *(const void **)(v21 + 640), *(unsigned __int16 *)(v21 + 632));
            v70 = *(unsigned __int16 *)(v21 + 632);
            v71 = &v69[v70];
            v112 = &v69[v70];
            if ( (_WORD)v70 == 2 )
            {
              v103.m128i_i16[0] = v68 - 2;
            }
            else
            {
              *(_WORD *)v71 = 92;
              v71 += 2;
              v112 = v71;
            }
            memmove(v71, Name.Buffer, Name.Length);
            v66 = 0;
          }
          v72 = P;
          v73 = *((_BYTE *)P + 65) & 3;
          if ( (v85[5] & 0x20000) != 0 )
          {
            if ( v73 == 2 )
              v72 = 0LL;
            NtfsMoveLinkToNewDir(
              a1,
              &v103,
              (const void **)&Name,
              v81[0],
              v21,
              v85[1],
              v90,
              v85[5],
              (const void **)v97,
              v83,
              (__int64)PoolWithTag,
              (__int64)v72);
            FsRtlCheckOplockEx((POPLOCK)(v21 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
          }
          else
          {
            if ( v73 == 2 )
              v72 = 0LL;
            NtfsRenameLinkInDir(
              a1,
              v85[3],
              v85[1],
              v90,
              (const void **)&Name,
              v81[0],
              v85[5],
              (const void **)v97,
              v83,
              (__int64)PoolWithTag,
              (__int64)v72);
          }
          FsRtlCheckOplockEx((POPLOCK)(v85[3] + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
          *(_DWORD *)(a1 + 8) |= 0x2000000u;
          v74 = 0x10000000;
          v75 = BYTE1(v85[5]);
          if ( (*(_DWORD *)(v85[1] + 160) & 0x10000000) != 0 && (v85[5] & 0x4000) != 0 )
          {
            NtfsUpdateNormalizedName(a1, v21, v96, (unsigned __int8 *)P, 0);
            v75 = BYTE1(v85[5]);
            v74 = 0x10000000;
          }
          if ( (v75 & 0x10) != 0 )
          {
            NtfsUpdateFcb(*(_QWORD *)(v85[3] + 168), -1610612720);
            v75 = BYTE1(v85[5]);
          }
          *(_DWORD *)(a6 + 4) |= 0x200000u;
          if ( (v74 & *(_DWORD *)(v85[1] + 160)) == 0 )
            *(_DWORD *)(a6 + 4) |= 0x400000u;
          if ( (v75 & 1) == 0 )
            goto LABEL_275;
          v100 = 0;
          if ( v107 && (v75 & 0x20) != 0 && (v85[5] & 0x80000) == 0 )
          {
            v76 = v87[1];
            if ( (v75 & 4) == 0 )
            {
              NtfsReportDirNotify(
                a1,
                v21,
                v87[1],
                (unsigned int)v106,
                v106[0] - LOWORD(v97[0]),
                0LL,
                ((v74 & *(_DWORD *)(v85[2] + 160)) != 0) + 1,
                2,
                *(_QWORD *)(v21 + 168));
              v75 = BYTE1(v85[5]);
              v74 = 0x10000000;
            }
          }
          else
          {
            v76 = v87[1];
          }
          if ( (v75 & 0x10) != 0 )
          {
            if ( (v85[5] & 0x20000) != 0 || (v75 & 0x40) == 0 || (v75 & 0x20) != 0 && (v75 & 4) != 0 )
              v77 = 2;
            else
              v77 = 4;
            NtfsReportDirNotify(
              a1,
              v85[3],
              v76,
              (unsigned int)v113,
              v95,
              0LL,
              ((v74 & *(_DWORD *)(v85[1] + 160)) != 0) + 1,
              v77,
              *(_QWORD *)(v85[3] + 168));
            v75 = BYTE1(v85[5]);
          }
          if ( (v85[5] & 0x20) != 0
            && ((v85[5] & 0x80000) == 0 || (v75 & 4) != 0)
            && ((v75 & 0x20) == 0 || (v75 & 4) != 0) )
          {
            if ( (v75 & 0x20) == 0 || (v75 & 2) != 0 )
            {
LABEL_273:
              if ( v66 )
                NtfsReportDirNotify(
                  a1,
                  v21,
                  v76,
                  (unsigned int)&v103,
                  v103.m128i_u16[0] - Name.Length,
                  0LL,
                  v66,
                  v91,
                  *(_QWORD *)(v21 + 168));
LABEL_275:
              *(_WORD *)(v85[1] + 174) -= WORD2(v85[5]);
              *(_WORD *)(v85[1] + 172) -= WORD2(v85[5]);
              goto LABEL_280;
            }
            v66 = 508;
            v91 = 3;
          }
          else
          {
            v66 = ((*(_DWORD *)(v85[1] + 160) & 0x10000000) != 0) + 1;
            v91 = (2 * (~BYTE2(v85[5]) & 2)) | 1;
          }
          v100 = v66;
          goto LABEL_273;
        }
        NtfsRemoveLink(a1, v85[1], v21, (const void **)v97, 0LL, 0LL);
        ++WORD2(v85[5]);
LABEL_147:
        v50 = 14;
        goto LABEL_148;
      }
      KeyByShortName = v49;
      v16 = *(_QWORD *)v105;
      v7 = NtfsRemoveSupersededTarget(
             a1,
             *(__int64 *)v105,
             v21,
             (__int64 *)v94,
             KeyByShortName,
             v85[1],
             Irp,
             a6,
             (const void **)v97,
             (__int64)v85);
      Status = v7;
      if ( !v7 )
        goto LABEL_147;
    }
LABEL_280:
    NtfsRenameCleanup((__int64)v85);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v108 )
      ExFreePoolWithTag(v108, 0);
    if ( v107 )
      ExFreePoolWithTag(v107, 0);
    if ( v114 )
      ExFreePoolWithTag(v114, 0);
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
      ExFreePoolWithTag(ShortName[1].Buffer, 0);
    if ( (UNICODE_STRING *)v93 == &v122 && v123[1] != (char *)v125 + 8 )
      ExFreePoolWithTag(v123[1], 0);
    v78 = v85[5];
    if ( SLOBYTE(v85[5]) < 0 )
    {
      v79 = *(struct _FAST_MUTEX **)&v87[1];
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)&v87[1] + 616LL));
      --*(_DWORD *)(v85[2] + 28);
      KeReleaseGuardedMutex(v79 + 11);
      v78 = v85[5];
    }
    if ( v7 != 259 && (v78 & 0x10) != 0 )
      NtfsTeardownStructures(a1, v85[2], 0LL, 0, 0LL);
    return v7;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 990135);
  return 3221225485LL;
}
