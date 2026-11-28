/*
 * XREFs of NtfsOpenFile @ 0x140205BA0
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     TxfLinksVisibleToTransaction @ 0x14001E0B0 (TxfLinksVisibleToTransaction.c)
 *     NtfsHandlePagingFile @ 0x14001EEC0 (NtfsHandlePagingFile.c)
 *     NtfsReleaseScbWithPaging @ 0x14001FE10 (NtfsReleaseScbWithPaging.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x140024C20 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsCheckLastAccess @ 0x1400251A0 (NtfsCheckLastAccess.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1400307F8 (TxfIsCurrentHandleInTransaction.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14003EB84 (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x14003F1B4 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x140165FB0 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsUpdateNormalizedName @ 0x140185A40 (NtfsUpdateNormalizedName.c)
 *     NtfsEffectiveMode @ 0x1401ADCD0 (NtfsEffectiveMode.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsCheckValidAttributeAccess @ 0x1401D4050 (NtfsCheckValidAttributeAccess.c)
 *     NtfsEncryptionCreateCallback @ 0x1401D4B80 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsInsertPrefixHashEntry @ 0x1401FF390 (NtfsInsertPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 *     NtfsInsertPrefix @ 0x1402083B0 (NtfsInsertPrefix.c)
 *     NtfsCheckValidSystemFileAccess @ 0x1402296E0 (NtfsCheckValidSystemFileAccess.c)
 *     NtfsNameIsStillPresent @ 0x14022B420 (NtfsNameIsStillPresent.c)
 *     NtfsPrepareForCriticalIo @ 0x140232D78 (NtfsPrepareForCriticalIo.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1402434D8 (TxfCheckOpenThroughDeletedComponent.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x140270BB8 (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromMemory @ 0x140296D10 (NtfsUpdateScbFromMemory.c)
 */

__int64 __fastcall NtfsOpenFile(
        _DWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        LONGLONG a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        unsigned int a8,
        _OWORD *a9,
        __int64 a10,
        __int64 a11,
        bool *a12)
{
  __int64 v15; // r14
  __int64 v16; // r12
  bool *v17; // rbx
  __int64 v18; // r11
  __int128 *v19; // r15
  int v20; // r10d
  int v21; // eax
  __int64 result; // rax
  int v23; // edx
  char v24; // r12
  __int64 v25; // r9
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rdi
  __int64 v29; // rcx
  int v30; // ebx
  char v31; // r12
  char v32; // r12
  __int64 v33; // r8
  unsigned int v34; // eax
  unsigned __int16 v35; // cx
  char v36; // r12
  char v37; // r12
  __int64 v38; // rbx
  unsigned __int8 v39; // al
  __int64 v40; // rbx
  __int64 v41; // r10
  unsigned int v42; // r8d
  int v43; // eax
  const void **v44; // rbx
  int v45; // r9d
  int v46; // edx
  unsigned int v47; // r8d
  int v48; // edx
  int v49; // r8d
  int v50; // eax
  int v51; // eax
  const void **v52; // r9
  _QWORD *Lcb; // r13
  __int64 v54; // r15
  __int64 v55; // rcx
  __int64 v56; // rbx
  __int64 v57; // r10
  __int64 v58; // r9
  unsigned int v59; // ecx
  unsigned __int16 v60; // ax
  __int64 v61; // rcx
  _QWORD *v62; // r15
  int v63; // r9d
  int v64; // eax
  __int64 v65; // r15
  __int64 v66; // r8
  __int64 v67; // r8
  int v68; // edx
  int v69; // r9d
  __int64 v70; // rdx
  int v71; // r9d
  _OWORD *v72; // rax
  __int64 v73; // r15
  _IRP *v74; // r13
  __int64 v75; // rax
  __int64 v76; // rcx
  __int64 v77; // r9
  void *v78; // [rsp+20h] [rbp-2A8h]
  void *v79; // [rsp+20h] [rbp-2A8h]
  void *v80; // [rsp+20h] [rbp-2A8h]
  void *v81; // [rsp+30h] [rbp-298h]
  char v82; // [rsp+70h] [rbp-258h]
  bool v83; // [rsp+71h] [rbp-257h] BYREF
  char v84; // [rsp+74h] [rbp-254h]
  int v85; // [rsp+78h] [rbp-250h]
  unsigned __int8 v86; // [rsp+7Ch] [rbp-24Ch]
  char v87; // [rsp+7Dh] [rbp-24Bh]
  bool v88; // [rsp+7Eh] [rbp-24Ah] BYREF
  int v89; // [rsp+80h] [rbp-248h] BYREF
  __int64 v90; // [rsp+88h] [rbp-240h]
  int v91; // [rsp+90h] [rbp-238h] BYREF
  _IRP *v92; // [rsp+98h] [rbp-230h]
  __int64 v93; // [rsp+A0h] [rbp-228h]
  __int64 v94; // [rsp+A8h] [rbp-220h]
  __int128 v95; // [rsp+B0h] [rbp-218h]
  LONGLONG v96[2]; // [rsp+C0h] [rbp-208h] BYREF
  __int128 v97; // [rsp+D0h] [rbp-1F8h]
  int v98; // [rsp+E0h] [rbp-1E8h]
  __int64 v99; // [rsp+E8h] [rbp-1E0h]
  __int64 v100; // [rsp+F0h] [rbp-1D8h]
  LONGLONG v101; // [rsp+F8h] [rbp-1D0h] BYREF
  __int128 v102; // [rsp+100h] [rbp-1C8h]
  __int64 v103[2]; // [rsp+110h] [rbp-1B8h] BYREF
  __int128 v104; // [rsp+120h] [rbp-1A8h]
  __int64 v105; // [rsp+130h] [rbp-198h]
  _DWORD *v106; // [rsp+138h] [rbp-190h]
  __int64 v107[2]; // [rsp+140h] [rbp-188h] BYREF
  LONGLONG v108; // [rsp+150h] [rbp-178h]
  int v109; // [rsp+158h] [rbp-170h]
  _QWORD v110[3]; // [rsp+160h] [rbp-168h] BYREF
  int v111; // [rsp+178h] [rbp-150h]
  __int64 v112; // [rsp+180h] [rbp-148h]
  __int128 v113; // [rsp+188h] [rbp-140h] BYREF
  __int128 *v114; // [rsp+198h] [rbp-130h]
  _OWORD v115[5]; // [rsp+1A0h] [rbp-128h] BYREF
  __int64 v116; // [rsp+1F0h] [rbp-D8h]
  __int128 v117; // [rsp+200h] [rbp-C8h]
  __int128 v118; // [rsp+210h] [rbp-B8h] BYREF
  __int128 v119; // [rsp+220h] [rbp-A8h]
  __int128 v120; // [rsp+230h] [rbp-98h]
  __int128 v121; // [rsp+240h] [rbp-88h]
  __int64 v122; // [rsp+250h] [rbp-78h]
  _OWORD v123[2]; // [rsp+260h] [rbp-68h] BYREF
  __int64 v124; // [rsp+280h] [rbp-48h]

  v96[0] = a4;
  v94 = a3;
  v92 = (_IRP *)a2;
  *(_QWORD *)&v102 = a6;
  v106 = a1;
  v101 = a3;
  *(_QWORD *)&v95 = a5;
  v103[0] = (__int64)a7;
  v15 = a10;
  v105 = a10;
  *(_QWORD *)&v97 = a11;
  memset(v123, 0, sizeof(v123));
  v124 = 0LL;
  v16 = *(_QWORD *)(a3 + 192);
  v93 = v16;
  v100 = v16;
  v90 = 0LL;
  v99 = 0LL;
  v83 = 1;
  v17 = &v83;
  if ( a12 )
    v17 = a12;
  v88 = 0;
  v91 = 0;
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  LODWORD(v122) = 0;
  v113 = 0LL;
  v82 = 0;
  memset(v115, 0, sizeof(v115));
  v116 = 0LL;
  v18 = *(_QWORD *)(a10 + 176);
  v87 = *(_BYTE *)(v18 + 19);
  v19 = (__int128 *)(a4 + 16);
  v20 = *(_DWORD *)(a10 + 156);
  v21 = 0;
  if ( (v20 & 1) != 0 )
    v21 = 0x20000;
  v89 = v21;
  if ( *(_WORD *)(a4 + 4)
    || (a2 = *(__int64 *)(*(_QWORD *)(v16 + 48) + 32LL) >> *(_BYTE *)(v16 + 492),
        (*(_QWORD *)a4 & 0xFFFFFFFFFFFFuLL) >= a2) )
  {
    NtfsAttachCorruption_IndexEntry((int)a1, a2, 664196, (int)a7, a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
    NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x171000A2284LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA2284u);
    NtfsRaiseStatusInternal(
      (__int64)a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      664196LL);
  }
  if ( (unsigned int)*(_QWORD *)a4 == 3 )
  {
    if ( !*a7 && (v20 & 0x8000) == 0 )
    {
      a1[3] |= 0x300u;
      NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 664219LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA2294u);
    return 3221225485LL;
  }
  result = NtfsCheckValidAttributeAccess(
             (__int64)a1,
             v18,
             v16,
             a4 + 24,
             (PCUNICODE_STRING *)v103,
             (int *)&a8,
             v20,
             &v89,
             &v88);
  v85 = result;
  if ( (int)result < 0 )
    return result;
  v23 = *(_DWORD *)(a4 + 72) & 0x10000000;
  v24 = v23 != 0 ? 0x10 : 0;
  v84 = v24;
  v25 = *(_QWORD *)a4;
  v86 = *(_BYTE *)(a4 + 81);
  v26 = 0;
  if ( !*v17 )
    v26 = 128;
  LODWORD(v78) = (v23 != 0 ? 2 : 0) | v26 | ((*(_BYTE *)(*(_QWORD *)(v15 + 176) + 2LL) & 2 | 0x40u) >> 1);
  v27 = NtfsCreateFcb((__int64)a1, v93, 0LL, v25, v78, &v91);
  v28 = v27;
  v99 = v27;
  if ( !v27 )
  {
    v29 = (unsigned __int8)NtfsStatusDebugFlags;
    v30 = -1073741792;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000020, 0xA22F2u);
LABEL_19:
    v85 = v30;
    goto LABEL_225;
  }
  v31 = v24 | 0x20;
  v84 = v31;
  if ( (v91 & 1) != 0 )
  {
    *(_QWORD *)v97 = 0LL;
    *(_QWORD *)(v15 + 88) = *(_QWORD *)(v15 + 96);
    *(_QWORD *)(v15 + 96) = v27;
  }
  else
  {
    v90 = v27;
  }
  v30 = 0;
  v85 = 0;
  if ( (*(_DWORD *)(v27 + 4) & 0x100) != 0
    && ((*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) == 0 || (*(_DWORD *)(v27 + 4) & 0x8000) != 0) )
  {
    NtfsAcquireFcbWithPaging((__int64)a1, v27, 0LL, 8);
    goto LABEL_53;
  }
  if ( (unsigned __int8)NtfsAcquireFcbWithPaging((__int64)a1, v27, 0LL, 2) )
  {
LABEL_53:
    ExAcquirePushLockSharedEx(v93 + 656, 0LL);
    v36 = v31 | 1;
    v84 = v36;
    goto LABEL_54;
  }
  ExAcquirePushLockSharedEx(*(_QWORD *)(a3 + 192) + 656LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 184) + 28LL));
  ExReleasePushLockEx(*(_QWORD *)(a3 + 192) + 656LL, 0LL);
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 208));
  if ( *(_QWORD *)(v28 + 112) )
    a1[1] |= 0x10000u;
  v118 = *v19;
  v119 = v19[1];
  v120 = v19[2];
  v121 = v19[3];
  LODWORD(v122) = *((_DWORD *)v19 + 16);
  v19 = &v118;
  v114 = &v118;
  if ( *(_QWORD *)v95 )
  {
    CcUnpinData(*(PVOID *)v95);
    *(_QWORD *)v95 = 0LL;
  }
  v96[0] = 0LL;
  v112 = 0LL;
  NtfsReleaseScbWithPaging((__int64)a1, a3);
  *(_DWORD *)(v15 + 156) &= ~0x400u;
  v32 = v31 | 4;
  v84 = v32;
  NtfsAcquireFcbWithPaging((__int64)a1, v28, 0LL, 0);
  if ( (*(_DWORD *)(v28 + 4) & 0x20000) != 0 )
  {
    if ( (!a1 || (a1[4] & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v33 = *(_QWORD *)(*(_QWORD *)(v28 + 96) + 248LL);
      v34 = *(unsigned __int16 *)(v33 + 6);
      if ( v34 > 0x40 || (v34 & 1) != 0 )
      {
        v35 = 0;
        v98 = 0;
        LOWORD(v34) = 0;
      }
      else
      {
        v35 = *(_WORD *)(v33 + 6);
        v98 = v35;
      }
      *(_QWORD *)&v104 = v35;
      *((_QWORD *)&v104 + 1) = v33 + 32;
      v117 = v104;
      McTemplateU0ppwwpid_EtwWriteTransfer((unsigned __int16)v34 >> 1, &create_c9055, KeGetCurrentThread());
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA236Cu);
    v30 = -1073741790;
    v85 = -1073741790;
  }
  else if ( (*(_DWORD *)(v28 + 4) & 0x100) != 0
         && ((*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) == 0 || (*(_DWORD *)(v28 + 4) & 0x8000) != 0)
         || v87 == 1
         || v87 == 2 && !*(_WORD *)v103[0] )
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(a3 + 184), a3, 0);
    *(_DWORD *)(v15 + 156) |= 0x400u;
  }
  else
  {
    NtfsAcquireExclusiveScbEx((__int64)a1, a3, 0);
  }
  ExAcquirePushLockSharedEx(v93 + 656, 0LL);
  v36 = v32 | 1;
  v84 = v36;
  _InterlockedDecrement((volatile signed __int32 *)(a3 + 208));
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 184) + 28LL));
LABEL_54:
  _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
  v37 = v36 & 0xDF;
  v84 = v37;
  ExReleasePushLockEx(v93 + 656, 0LL);
  v24 = v37 & 0xFE;
  v84 = v24;
  if ( (*(_DWORD *)(v28 + 4) & 1) != 0 )
  {
    v30 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xA23A7u);
    v85 = -1073741533;
  }
  if ( (*(_DWORD *)(v28 + 4) & 0x80u) != 0 )
  {
    v30 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xA23ACu);
      v85 = -1073741202;
      goto LABEL_225;
    }
    goto LABEL_19;
  }
  if ( v30 < 0 )
    goto LABEL_225;
  v83 = (v24 & 4) != 0;
  if ( (v24 & 4) != 0 && (*(_DWORD *)(v15 + 156) & 0x100000) == 0 )
  {
    v110[0] = 1LL;
    v110[1] = a3;
    v110[2] = v102;
    v111 = v86;
    if ( !(unsigned __int8)NtfsNameIsStillPresent(
                             (_DWORD)a1,
                             v28,
                             v102,
                             (unsigned int)*(_QWORD *)(a3 + 184) + 8,
                             *((unsigned __int8 *)v19 + 65),
                             (__int64)v110) )
      NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 664538LL);
  }
  if ( (v91 & 1) != 0 )
  {
    v30 = NtfsHandlePagingFile((__int64)a1, (__int64)v92, v28);
    v85 = v30;
    if ( v30 < 0 )
      goto LABEL_225;
  }
  if ( (*(_DWORD *)(v28 + 4) & 0x20100) != 0 && *(_DWORD *)(v28 + 8) != 3 )
  {
    v38 = *(_QWORD *)(v15 + 176);
    v39 = NtfsEffectiveMode((__int64)v92);
    if ( !(unsigned __int8)NtfsCheckValidSystemFileAccess(v28, v38, v39, &v89) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v40 = *(_QWORD *)(v28 + 96);
        v41 = *(_QWORD *)(v40 + 248);
        v42 = *(unsigned __int16 *)(v41 + 6);
        if ( v42 > 0x40 || (v42 & 1) != 0 )
        {
          v43 = 0;
          LOWORD(v42) = 0;
        }
        else
        {
          v43 = *(unsigned __int16 *)(v41 + 6);
        }
        v89 = v43;
        *(_QWORD *)&v97 = (unsigned __int16)v43;
        *((_QWORD *)&v97 + 1) = v41 + 32;
        *(_OWORD *)v103 = v97;
        LODWORD(v81) = (unsigned __int16)v42 >> 1;
        LODWORD(v79) = *(unsigned __int16 *)(v40 + 7872) >> 1;
        McTemplateU0ppwwpiddd_EtwWriteTransfer(
          *(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL),
          &create_c9226,
          KeGetCurrentThread(),
          v40,
          v79,
          *(_QWORD *)(v40 + 7880),
          v81,
          v41 + 32,
          v28,
          *(_QWORD *)(v28 + 8),
          *(_DWORD *)(v28 + 4),
          *(unsigned __int8 *)(*(_QWORD *)(v15 + 176) + 19LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL) + 16LL));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA241Au);
      v30 = -1073741790;
      v85 = -1073741790;
      goto LABEL_225;
    }
  }
  if ( (*(_DWORD *)(v28 + 4) & 8) != 0 )
  {
    v44 = (const void **)v102;
  }
  else
  {
    *(_OWORD *)v107 = 0LL;
    v108 = 0LL;
    v109 = 0;
    if ( v83 )
    {
      LODWORD(v107[0]) = 1;
      v107[1] = a3;
      v44 = (const void **)v102;
      v108 = v102;
      LOBYTE(v109) = v86;
    }
    else
    {
      LODWORD(v107[0]) = 8;
      v107[1] = a3;
      v108 = v96[0];
      v44 = (const void **)v102;
    }
    v24 = v24 & 0xF7 | (8 * (NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v28, (__int64)v107, (__int64)v123) & 1));
    v84 = v24;
    *(_QWORD *)(v28 + 152) = *((_QWORD *)v19 + 4);
    v29 = *(unsigned int *)(*(_QWORD *)(v28 + 96) + 4504LL);
    if ( (v29 & 0x10) != 0 )
      NtfsFixupQuota((__int64)a1, (_QWORD *)v28);
    if ( a1[7] )
    {
      NtfsCheckpointCurrentTransaction((__int64)a1);
      NtfsReleaseSharedResources((__int64)a1);
    }
  }
  if ( (v24 & 4) != 0
    && (v91 & 1) != 0
    && !(unsigned int)TxfLinksVisibleToTransaction((__int64)a1, v28, *(_QWORD *)(v15 + 184), 0LL, 0) )
  {
    v30 = -1073741738;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA2460u);
      v85 = -1073741738;
      goto LABEL_225;
    }
    goto LABEL_19;
  }
  v45 = *(_DWORD *)(v28 + 184);
  if ( *(_QWORD *)(v28 + 128) != *((_QWORD *)v19 + 1)
    || *(_QWORD *)(v28 + 136) != *((_QWORD *)v19 + 2)
    || *(_QWORD *)(v28 + 144) != *((_QWORD *)v19 + 3) )
  {
    v24 |= 2u;
    v84 = v24;
    if ( *(_QWORD *)(v28 + 128) != *((_QWORD *)v19 + 1) )
      *(_DWORD *)(v28 + 184) = v45 | 0x40;
    if ( *(_QWORD *)(v28 + 136) != *((_QWORD *)v19 + 2) )
      *(_DWORD *)(v28 + 184) |= 0x10u;
    if ( *(_QWORD *)(v28 + 144) != *((_QWORD *)v19 + 3) )
      *(_DWORD *)(v28 + 184) |= 0x80000000;
  }
  if ( *(_QWORD *)(v28 + 160) != *((_QWORD *)v19 + 5)
    || *(_QWORD *)(v28 + 168) != *((_QWORD *)v19 + 6)
    || *(_QWORD *)(v28 + 176) != *((_QWORD *)v19 + 7) )
  {
    v24 |= 2u;
    v84 = v24;
    if ( *(_QWORD *)(v28 + 160) != *((_QWORD *)v19 + 5) )
      *(_DWORD *)(v28 + 184) |= 0x40000000u;
    if ( *(_QWORD *)(v28 + 168) != *((_QWORD *)v19 + 6) )
      *(_DWORD *)(v28 + 184) |= 8u;
    if ( *(_DWORD *)(v28 + 176) != *((_DWORD *)v19 + 14) )
      *(_DWORD *)(v28 + 184) |= 4u;
    if ( (*((_DWORD *)v19 + 14) & 0x400) != 0 || (v46 = *((unsigned __int16 *)v19 + 30), !(_WORD)v46) )
    {
      v48 = 0;
      v29 = 4LL;
    }
    else
    {
      v29 = 4LL;
      v47 = *((unsigned __int16 *)v19 + 31);
      if ( v47 <= 4 )
        v47 = 4;
      v48 = v47 + v46;
    }
    if ( (*(_DWORD *)(v28 + 176) & 0x400) != 0 || (v49 = *(unsigned __int16 *)(v28 + 180), !(_WORD)v49) )
    {
      v50 = 0;
    }
    else
    {
      if ( *(unsigned __int16 *)(v28 + 182) > 4u )
        v29 = *(unsigned __int16 *)(v28 + 182);
      v50 = v29 + v49;
    }
    if ( v50 != v48 )
      *(_DWORD *)(v28 + 184) |= 0x80u;
  }
  v51 = *(_DWORD *)(v28 + 184);
  if ( v51 != v45 )
    *(_DWORD *)(v28 + 184) = v51 | 0x10000000;
  if ( NtfsCheckLastAccess(v29, v28) )
  {
    *(_DWORD *)(v28 + 184) |= 0x20u;
    v24 |= 2u;
    v84 = v24;
  }
  if ( (*(_DWORD *)(v15 + 156) & 0x100000) != 0 )
  {
    LOWORD(v113) = 2 * *((unsigned __int8 *)v19 + 64);
    *((_QWORD *)&v113 + 1) = (char *)v19 + 66;
    v52 = (const void **)&v113;
  }
  else
  {
    v52 = v44;
  }
  Lcb = NtfsCreateLcb((__int64)a1, a3, v28, v52, *((_BYTE *)v19 + 65), 0LL);
  v54 = 0LL;
  v90 = 0LL;
  *(_QWORD *)v97 = Lcb;
  *(_QWORD *)(v15 + 96) = v28;
  v55 = Lcb[3];
  if ( v55 )
  {
    FsRtlAcquireHeaderMutex(v55 + 120, v55 + 160);
    ++*((_DWORD *)Lcb + 44);
    FsRtlReleaseHeaderMutex(Lcb[3] + 120LL, Lcb[3] + 160LL);
    *(_QWORD *)(v15 + 120) = Lcb;
  }
  if ( ((*((_DWORD *)Lcb + 1) & 1) != 0
     || (*(_BYTE *)(Lcb[24] + 65LL) & 3) != 0 && (*(_DWORD *)(Lcb[6] + 4LL) & 0x20) != 0
     || !*(_WORD *)(v28 + 188))
    && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, v15, v28) )
  {
    v30 = -1073741738;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA2505u);
    v85 = -1073741738;
    goto LABEL_226;
  }
  v56 = v94;
  if ( (a1[109] & 0x80008) == 0
    && *(int *)(*(_QWORD *)(v94 + 184) + 176LL) < 0
    && (*(_DWORD *)(v15 + 156) & 0x100000) == 0
    && !(unsigned int)TxfLinksVisibleToTransaction((__int64)a1, v28, *(_QWORD *)(v15 + 184), 0LL, 0) )
  {
    v29 = *(_QWORD *)(v28 + 320);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v29 + 132), 4, 4) )
    {
      if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v57 = *(_QWORD *)(v28 + 96);
        v58 = *(_QWORD *)(v57 + 248);
        v59 = *(unsigned __int16 *)(v58 + 6);
        if ( v59 > 0x40 || (v59 & 1) != 0 )
        {
          v60 = 0;
          LODWORD(v92) = 0;
          LOWORD(v59) = 0;
        }
        else
        {
          v60 = *(_WORD *)(v58 + 6);
          LODWORD(v92) = v60;
        }
        *(_QWORD *)&v95 = v60;
        *((_QWORD *)&v95 + 1) = v58 + 32;
        v102 = v95;
        v61 = (unsigned __int16)v59 >> 1;
        LODWORD(v81) = v61;
        LODWORD(v80) = *(unsigned __int16 *)(v57 + 7872) >> 1;
        McTemplateU0ppwwpid_EtwWriteTransfer(
          v61,
          &create_c9504,
          KeGetCurrentThread(),
          v57,
          v80,
          *(_QWORD *)(v57 + 7880),
          v81,
          v58 + 32,
          v28,
          *(_QWORD *)(v28 + 8),
          *(_DWORD *)(*(_QWORD *)(v28 + 320) + 132LL));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA252Du);
      v30 = -1073741790;
      v85 = -1073741790;
      goto LABEL_226;
    }
  }
  v62 = (_QWORD *)v95;
  if ( *(_QWORD *)v95 )
  {
    CcUnpinData(*(PVOID *)v95);
    *v62 = 0LL;
  }
  v112 = 0LL;
  if ( (v87 == 1 || v87 == 2 && !*(_WORD *)v103[0])
    && ((*(_DWORD *)(v28 + 4) & 0x100) == 0
     || (*(_DWORD *)(*(_QWORD *)(v56 + 184) + 4LL) & 0x100) != 0 && (*(_DWORD *)(v28 + 4) & 0x8000) == 0) )
  {
    NtfsReleaseScbWithPaging((__int64)a1, v56);
    *(_DWORD *)(v15 + 156) &= ~0x400u;
  }
  if ( (*(_DWORD *)(v15 + 156) & 0x40) != 0 )
    v63 = 0;
  else
    v63 = *(unsigned __int16 *)(v15 + 16) - *(unsigned __int16 *)v102;
  v64 = NtfsOpenAttributeInExistingFile(a1, v92, Lcb, v63, (const UNICODE_STRING *)v103[0], a8, v89, v15);
  v30 = v64;
  v85 = v64;
  if ( v64 > -1 && (unsigned int)(v64 - 259) > 1 && v64 != 871 )
  {
    v65 = *(_QWORD *)(v15 + 104);
    if ( *(_WORD *)v65 == 1795 && !*(_WORD *)(v65 + 656) )
    {
      v66 = *(_QWORD *)(v15 + 104);
      if ( *(_WORD *)(v94 + 656) )
        NtfsUpdateNormalizedName((__int64)a1, v94, v66, (unsigned __int8 *)Lcb[24], 0);
      else
        NtfsBuildNormalizedNameWithTxfIsolation(
          (__int64)a1,
          *(_QWORD *)(v65 + 184),
          v66,
          0,
          0LL,
          0LL,
          (_OWORD *)(v65 + 656));
    }
    v67 = Lcb[6];
    if ( (*(_DWORD *)(v67 + 4) & 0x20100) == 0 )
    {
      v68 = *(_DWORD *)(v15 + 156);
      if ( (v68 & 0x300000) == 0 )
      {
        if ( *(_DWORD *)(v15 + 76) )
        {
          if ( (v89 & 0x20000) == 0 )
          {
            v29 = *(unsigned __int8 *)(Lcb[24] + 65LL);
            LOBYTE(v29) = v29 & 3;
            if ( (_BYTE)v29 != 2 && (v68 & 0x1000) == 0 )
            {
              if ( (*((_DWORD *)Lcb + 1) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  (__int64)a1,
                  (_DWORD *)(*(_QWORD *)(v67 + 96) + 4968LL),
                  *((_DWORD *)Lcb + 46),
                  (__int64)Lcb);
                *((_DWORD *)Lcb + 46) = 0;
                ClearFlagInterlocked((unsigned int *)Lcb + 1, 32);
              }
              NtfsInsertPrefixHashEntry(
                (__int64)a1,
                (_DWORD *)(v93 + 4968),
                (__int64)Lcb,
                *(_DWORD *)(v15 + 76),
                *(_DWORD *)(v15 + 72));
            }
          }
        }
        NtfsInsertPrefix(v29, Lcb);
      }
    }
    if ( !v88 )
    {
      if ( (*(_DWORD *)(v65 + 200) & 0x20) == 0 )
      {
        if ( (v24 & 8) == 0 || a8 != 128 || *(_WORD *)v103[0] || (a1[1] & 4) != 0 )
          NtfsUpdateScbFromAttribute((__int64)a1, v65, 0LL);
        else
          NtfsUpdateScbFromMemory(a1, v65, v123);
      }
      v29 = *(_QWORD *)(v15 + 176);
      if ( (*(_DWORD *)(v29 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v29 + 48) + 80LL) |= 0x40u;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v65 + 192) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v65 + 200) & 8) != 0 )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      if ( (*(_DWORD *)(v29 + 16) & 6) != 0 )
      {
        v82 = 1;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(v65 + 184),
                (_DWORD *)(*(_QWORD *)(v65 + 184) + 8LL),
                *(_DWORD *)(v65 + 256),
                (PCUNICODE_STRING)(v65 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)v115)
          && (*(_DWORD *)(v65 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            665087,
            v69,
            (_DWORD *)(*(_QWORD *)(v65 + 184) + 8LL),
            *(_QWORD *)(v65 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A25FFLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA25FFu);
          NtfsRaiseStatusInternal(
            (__int64)a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(v65 + 184) + 8LL),
            *(_QWORD *)(v65 + 184),
            665087LL);
        }
        NtfsConvertToNonresident((int)a1, v28, v115);
      }
    }
    if ( (*(_DWORD *)(v28 + 4) & 4) != 0 )
    {
      v70 = *(_QWORD *)(v65 + 24);
      if ( v70 )
      {
        if ( (*(_DWORD *)(v65 + 200) & 8) == 0 )
        {
          v101 = 0LL;
          v96[0] = 0LL;
          *(_QWORD *)&v95 = v70 >> *(_DWORD *)(*(_QWORD *)(v65 + 192) + 488LL);
          NtfsPreloadAllocationInternal((__int64)a1, v65, 0, 0LL, v95, 0LL);
          if ( !NtfsLookupLastNtfsMcbEntry(v65 + 400, v96, &v101) || v96[0] + 1 != (_QWORD)v95 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 665128, v71, (_DWORD *)(v28 + 8), v28, 0);
            NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x68000A2628LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0xA2628u);
            NtfsRaiseStatusInternal((__int64)a1, 3221225730LL, (__int64 *)(v28 + 8), v28, 665128LL);
          }
          NtfsPrepareForCriticalIo((_DWORD)a1, (_DWORD)v92, v65, 0, *(_QWORD *)(v93 + 7776), 3);
        }
      }
    }
    v72 = a9;
    *(_OWORD *)(Lcb + 19) = *a9;
    Lcb[21] = *((_QWORD *)v72 + 2);
    if ( *(_QWORD *)(v15 + 136) )
    {
      if ( _bittest16((const signed __int16 *)(*(_QWORD *)(v15 + 104) + 460LL), 0xEu)
        && TxfIsCurrentHandleInTransaction((__int64)a1, *(_QWORD *)(v15 + 112)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC019003E, 0xA2667u);
        NtfsRaiseStatusInternal((__int64)a1, 3222863934LL, 0LL, 0LL, 665191LL);
      }
      v74 = v92;
      v73 = v94;
    }
    else
    {
      v73 = v94;
      v74 = v92;
      NtfsEncryptionCreateCallback(
        (__int64)a1,
        (__int64)v92,
        *(_QWORD *)(v15 + 104),
        *(_QWORD *)(v15 + 112),
        *(_QWORD *)(v94 + 184),
        v15,
        0);
    }
    if ( (v24 & 2) != 0 || (v75 = *((_QWORD *)v74 + 7), v75 == 2) || !v75 || v75 == 3 )
    {
      if ( (*(_DWORD *)(v28 + 4) & 0x100) == 0 || *(_DWORD *)(*(_QWORD *)(v73 + 184) + 8LL) != 5 )
      {
        if ( (*(_DWORD *)(v15 + 156) & 0x400) != 0 )
        {
          NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v73 + 184), 0);
          *(_DWORD *)(v15 + 156) &= ~0x400u;
        }
        NtfsUpdateAllInformation((__int64)a1, (_QWORD *)v15, *(_QWORD *)v97, v73);
      }
    }
  }
LABEL_225:
  v54 = v90;
LABEL_226:
  if ( v82 )
    NtfsCleanupAttributeContext(v29, v115);
  if ( (v24 & 0x20) != 0 )
  {
    if ( (v24 & 1) == 0 )
    {
      ExAcquirePushLockSharedEx(v93 + 656, 0LL);
      v24 |= 1u;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
  }
  if ( (v24 & 1) != 0 )
    ExReleasePushLockEx(v93 + 656, 0LL);
  if ( v30 != 871 && v30 != 259 )
  {
    v76 = *(_QWORD *)(v15 + 120);
    if ( v76 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v76 + 24) + 120LL, *(_QWORD *)(v76 + 24) + 160LL);
      --*(_DWORD *)(*(_QWORD *)(v15 + 120) + 176LL);
      FsRtlReleaseHeaderMutex(
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 120LL,
        *(_QWORD *)(*(_QWORD *)(v15 + 120) + 24LL) + 160LL);
      *(_QWORD *)(v15 + 120) = 0LL;
    }
  }
  if ( v30 < 0 )
  {
    if ( v28 )
    {
      v77 = *(_QWORD *)(v15 + 104);
      if ( v77 )
      {
        if ( *(_QWORD *)(v15 + 112) )
          NtfsBackoutFailedOpensPriv(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v15 + 176) + 48LL),
            v28,
            v77,
            (_QWORD *)(v15 + 112));
      }
    }
  }
  if ( v54 && v30 != 259 && v30 != 871 )
    NtfsTeardownStructures((__int64)a1, v28, 0LL, a1[7] != 0, 0LL);
  return (unsigned int)v30;
}
