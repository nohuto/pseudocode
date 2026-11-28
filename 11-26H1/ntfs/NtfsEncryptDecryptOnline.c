/*
 * XREFs of NtfsEncryptDecryptOnline @ 0x1400CD1E4
 * Callers:
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDeleteMdlAndBuffer @ 0x140012B60 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsWaitOnIo @ 0x140014590 (NtfsWaitOnIo.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsFreeIoContext @ 0x140016D10 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x14001E980 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsLockFsRtlHeader @ 0x140020100 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x140020DE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsDeleteEncryptionContext @ 0x140020E20 (NtfsDeleteEncryptionContext.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140024120 (NtfsRemoveNtfsMcbEntry.c)
 *     LfsSetDefragLsn @ 0x14003082C (LfsSetDefragLsn.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x14003E510 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0ppwwpipdzdd_EtwWriteTransfer @ 0x1400461DC (McTemplateU0ppwwpipdzdd_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAllocateClusters @ 0x140143800 (NtfsAllocateClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x140146A00 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsPersistDelayedAllocation @ 0x1401496A0 (NtfsPersistDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140149E40 (NtfsReleaseDelayedAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsSingleAsync @ 0x140225F48 (NtfsSingleAsync.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140233484 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x14024611C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x140261400 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  char v8; // di
  unsigned int v9; // ebx
  __int64 v10; // r13
  __int64 Scb; // r12
  __int64 v12; // r8
  __int64 k; // rcx
  unsigned __int8 v14; // di
  __int64 v15; // r11
  unsigned __int16 v16; // ax
  unsigned int v17; // r8d
  __int64 v18; // r12
  __int64 v19; // r8
  int v20; // r10d
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rcx
  ULONG v25; // eax
  PVOID PoolWithTag; // r15
  struct _MDL *v27; // rax
  PVOID v28; // rax
  ULONG v29; // ecx
  __int64 v30; // rcx
  char v31; // r15
  char v32; // r15
  char v33; // di
  _QWORD *v34; // rbx
  int v35; // ecx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  char v39; // di
  int v40; // eax
  unsigned int v41; // r8d
  __int64 v42; // rbx
  ULONG v43; // eax
  _DWORD *v44; // rbx
  signed int v45; // r8d
  char v46; // r15
  char v47; // di
  __int64 v48; // rcx
  __int64 v49; // rcx
  char v50; // r15
  char v51; // di
  __int64 v52; // rdx
  bool v53; // zf
  __int64 v54; // r9
  int v55; // eax
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // rbx
  int v61; // r12d
  int v62; // eax
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // rcx
  char v68; // di
  char v69; // cl
  LONGLONG v70; // r12
  LONGLONG v71; // rdx
  int v72; // eax
  int v73; // eax
  int v74; // eax
  __int64 v75; // rdi
  unsigned int v76; // ebx
  int v77; // r9d
  __int64 v78; // rcx
  __int64 v79; // r9
  char v80; // di
  __int64 v81; // rbx
  LONGLONG v82; // rcx
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // r9
  signed int v86; // eax
  int v87; // eax
  __int64 v88; // r8
  __int64 v89; // rcx
  __int64 v90; // r8
  unsigned int i; // eax
  __int64 v92; // rcx
  char v93; // al
  __int64 v94; // rcx
  __int64 v95; // rdx
  unsigned int j; // eax
  __int64 v97; // rax
  __int64 v98; // rcx
  PVOID v99; // r15
  _QWORD *v100; // r15
  unsigned int v101; // eax
  char v103[8]; // [rsp+D0h] [rbp-2C0h]
  char v104; // [rsp+11Ch] [rbp-274h]
  char v105; // [rsp+11Dh] [rbp-273h]
  char v106; // [rsp+11Dh] [rbp-273h]
  bool v107; // [rsp+11Fh] [rbp-271h] BYREF
  int v108; // [rsp+120h] [rbp-270h]
  signed int v109; // [rsp+124h] [rbp-26Ch]
  unsigned int v110; // [rsp+128h] [rbp-268h]
  __int64 v111; // [rsp+130h] [rbp-260h]
  char v112; // [rsp+138h] [rbp-258h]
  PVOID P; // [rsp+140h] [rbp-250h] BYREF
  ULONG Length; // [rsp+148h] [rbp-248h]
  PMDL Mdl; // [rsp+150h] [rbp-240h] BYREF
  ULONG v116; // [rsp+158h] [rbp-238h]
  LONGLONG SectorCountFromLbn; // [rsp+160h] [rbp-230h] BYREF
  int v118; // [rsp+168h] [rbp-228h]
  unsigned int v119; // [rsp+16Ch] [rbp-224h]
  int v120; // [rsp+170h] [rbp-220h]
  __int128 v121; // [rsp+178h] [rbp-218h]
  __int64 v122; // [rsp+188h] [rbp-208h]
  __int16 v123; // [rsp+190h] [rbp-200h]
  LONGLONG v124; // [rsp+198h] [rbp-1F8h] BYREF
  __int64 v125; // [rsp+1A0h] [rbp-1F0h] BYREF
  __int128 v126; // [rsp+1A8h] [rbp-1E8h]
  unsigned int v127; // [rsp+1B8h] [rbp-1D8h]
  __int64 v128; // [rsp+1C0h] [rbp-1D0h]
  __int64 v129; // [rsp+1C8h] [rbp-1C8h]
  __int128 v130; // [rsp+1D8h] [rbp-1B8h]
  int v131; // [rsp+1E8h] [rbp-1A8h] BYREF
  LONGLONG Lbn; // [rsp+1F0h] [rbp-1A0h] BYREF
  __int64 v133; // [rsp+1F8h] [rbp-198h] BYREF
  __int64 v134; // [rsp+200h] [rbp-190h] BYREF
  __int64 v135; // [rsp+208h] [rbp-188h]
  LONGLONG v136; // [rsp+210h] [rbp-180h] BYREF
  __int128 v137; // [rsp+218h] [rbp-178h] BYREF
  __int128 v138; // [rsp+228h] [rbp-168h]
  _QWORD v139[12]; // [rsp+238h] [rbp-158h] BYREF
  LONGLONG v140; // [rsp+298h] [rbp-F8h]
  _OWORD v141[3]; // [rsp+2A8h] [rbp-E8h] BYREF
  __int64 v142; // [rsp+2D8h] [rbp-B8h]
  __int128 v143; // [rsp+2E8h] [rbp-A8h]
  _OWORD v144[9]; // [rsp+2F8h] [rbp-98h] BYREF

  v8 = 0x80;
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v129 = v10;
  Mdl = 0LL;
  P = 0LL;
  v109 = 0;
  v116 = 0;
  memset(v144, 0, 0x5CuLL);
  v137 = 0LL;
  v138 = 0LL;
  v125 = 0LL;
  v120 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  LOBYTE(v108) = 0;
  Scb = 0LL;
  v122 = 0LL;
  *(_QWORD *)(a1 + 16) |= 0x80000000uLL;
  memset(v139, 0, 0x58uLL);
  v104 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      LOBYTE(v12) = *(_BYTE *)(a1 + 12) & 1;
      NtfsAcquirePagingResourceExclusive(a1, a3, v12);
      v8 = -126;
    }
    else
    {
      LOBYTE(v12) = *(_BYTE *)(a1 + 12) & 1;
      NtfsAcquirePagingShared(a1, a3, v12, 0LL);
      v8 = -124;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
  v14 = v8 | 1;
  Length = *(_DWORD *)(a3 + 512);
  if ( (Length & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
      v16 = *(_WORD *)(v15 + 6);
      if ( v16 > 0x40u || (v16 & 1) != 0 )
      {
        v16 = 0;
        v120 = 0;
      }
      else
      {
        v120 = *(unsigned __int16 *)(v15 + 6);
      }
      *(_QWORD *)&v130 = v16;
      *((_QWORD *)&v130 + 1) = v15 + 32;
      v121 = v130;
      McTemplateU0ppwwpipdzdd_EtwWriteTransfer(*(_QWORD *)(a3 + 184), v16 >> 1, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v17 = 809931;
    goto LABEL_18;
  }
  if ( (v14 & 4) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    NtfsReleasePagingResourcePriv(k, a3);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    LOBYTE(v19) = *(_BYTE *)(a1 + 12) & 1;
    NtfsAcquirePagingResourceExclusive(a1, a3, v19);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
    v14 = v14 & 0xF8 | 3;
  }
  k = a4 + 8;
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    SetFlagInterlocked((unsigned int *)k, 0x100u);
    *(_DWORD *)(a3 + 448) += v20;
  }
  if ( (v14 & 2) != 0 && (*(_DWORD *)(a3 + 200) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v14 = v14 & 0xF9 | 4;
  }
  v21 = *(_DWORD *)(a3 + 512);
  if ( (v21 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v17 = 810012;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v17);
LABEL_19:
    v18 = 2LL;
    goto LABEL_272;
  }
  if ( (v21 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_19;
    v17 = 810022;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a3 + 184),
                             (PCUNICODE_STRING)(a3 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v139) )
    {
      v9 = 0;
      goto LABEL_19;
    }
    NtfsUpdateScbFromAttribute(a1, a3, v139[0], v22);
    NtfsCleanupAttributeContext(v23, v139);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  v14 &= ~1u;
  NtfsCleanupAttributeContext(v24, v139);
  v104 = 0;
  v25 = *(_DWORD *)(v10 + 356);
  if ( v25 < 0x200000 )
    v25 = 0x200000;
  Length = v25;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v25, 0x4446744Eu);
  P = PoolWithTag;
  if ( !PoolWithTag
    || ((v27 = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL), (Mdl = v27) == 0LL)
      ? (ExFreePoolWithTag(PoolWithTag, 0), v28 = 0LL, P = 0LL)
      : (MmBuildMdlForNonPagedPool(v27), MmMdlPageContentsState(Mdl, 1LL), v28 = PoolWithTag),
        !v28) )
  {
    v14 |= 0x40u;
    if ( (*(_DWORD *)(a3 + 512) & 8) != 0 )
      v29 = *(_DWORD *)(*(_QWORD *)(v10 + 5512) + 144LL);
    else
      v29 = dword_140099B88;
    if ( v29 < *(_DWORD *)(v10 + 356) )
      v29 = *(_DWORD *)(v10 + 356);
    Length = v29;
  }
  NtfsInitializeIoContext(a1, v144, 0);
  if ( (v14 & 6) != 0 )
  {
    NtfsReleasePagingResourcePriv(v30, a3);
    v14 &= 0xF9u;
  }
  v31 = 0;
  while ( 1 )
  {
    if ( (_BYTE)v108 )
      goto LABEL_243;
    v124 = 0LL;
    v134 = 0LL;
    v128 = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v14 & 0x20) != 0 )
    {
      memset(v141, 0, sizeof(v141));
      v142 = 0LL;
      v107 = 0;
      v32 = v31 & 0xF7;
      NtfsAcquireCheckpointSynchronization(a1, v10, 18);
      v105 = 0;
      NtfsAcquireSharedVcb(a1, v10, 1LL);
      v33 = v14 & 0xD7 | 8;
      v34 = (_QWORD *)(a1 + 104);
      v35 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL);
      if ( (v35 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC5CFCu);
        NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 810236LL);
      }
      if ( (v35 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xC5D05u);
        NtfsRaiseStatusInternal(a1, 3221225865LL, 0LL, 0LL, 810245LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(v10 + 1400));
        v105 = 1;
      }
      *(_QWORD *)&v121 = a1 + 104;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      if ( v105 )
      {
        KeWaitForSingleObject((PVOID)(v10 + 1400), Executive, 0, 0, 0LL);
        v34 = (_QWORD *)v121;
      }
      NtfsCheckpointVolume((PVOID)a1, 0, 0, *(_QWORD *)(a1 + 200));
      LfsFlushToLsn(*(_QWORD *)(*v34 + 232LL), NtfsLargeMax);
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v36, &deviosup_c23845, v10);
      }
      NtfsFreeRecentlyDeallocated(a1, *v34, &NtfsLargeMax, 1LL);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v141);
      v31 = v32 | 8;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v37, &deviosup_c23860, v10);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      NtfsReleaseCheckpointSynchronization(v38, v10, 18);
      v107 = (v33 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, v141, &v107);
      if ( v107 )
        NtfsReleaseVcb(a1, v10);
      v14 = v33 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v10, 1LL);
      v39 = v14 | 8;
      if ( (v31 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1LL);
        v14 = v39 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1LL, 0LL);
        v14 = v39 | 4;
      }
      v40 = *(_DWORD *)(a3 + 512);
      if ( (v40 & 0x10000) != 0 )
      {
        v9 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v41 = 810364;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      if ( (v40 & 0x4000000) != 0 )
      {
        v9 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v41 = 810374;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      if ( (v40 & 0x40) != 0 )
      {
        v9 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v41 = 810384;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      if ( (v40 & 2) != 0 )
      {
        if ( a4 )
        {
          LODWORD(v111) = *(_DWORD *)(a4 + 4);
          if ( (v111 & 0x8000000) == 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v42 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
              v43 = *(unsigned __int16 *)(v42 + 6);
              if ( (unsigned __int16)v43 > 0x40u || (v43 & 1) != 0 )
                v43 = 0;
              Length = v43;
              *(_QWORD *)&v126 = (unsigned __int16)v43;
              *((_QWORD *)&v126 + 1) = v42 + 32;
              v143 = v126;
              McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
                *(unsigned __int16 *)(a3 + 264) >> 1,
                &deviosup_c23965,
                KeGetCurrentThread());
            }
            v9 = -1073741790;
            if ( NtfsStatusDebugFlags )
            {
              v41 = 810415;
              goto LABEL_77;
            }
            goto LABEL_78;
          }
        }
      }
      if ( *(_DWORD *)(a3 + 516) == 3 && *(_DWORD *)(a3 + 256) == 128 )
      {
        v9 = -1073740637;
        if ( NtfsStatusDebugFlags )
        {
          v41 = 810425;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      v109 = Length;
      v116 = Length;
      v44 = (_DWORD *)(a3 + 632);
      v111 = a3 + 40;
      if ( *(_QWORD *)(a3 + 632) + (int)Length >= *(__int64 *)(a3 + 40) )
      {
        v45 = -*(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL) & (*(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL)
                                                           + *(_DWORD *)(a3 + 40)
                                                           + ~*v44);
        v116 = v45;
        if ( v45 > (int)Length )
          v45 = Length;
        v109 = v45;
        v116 = v45;
      }
      if ( (v14 & 4) == 0 )
        break;
      NtfsLockFsRtlHeader(a1, a3);
      v46 = v31 | 2;
      if ( *(_QWORD *)v44 + v109 < *(__int64 *)v111 )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v139, 0, 0x58uLL);
          NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v47 = v14 | 1;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(a3 + 184),
                                   (PCUNICODE_STRING)&NtfsEfsBackupName,
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v139) )
          {
            NtfsReleasePagingResourcePriv(v48, a3);
            v47 &= ~4u;
            v46 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v14 = v47 & 0xFE;
          NtfsCleanupAttributeContext(v49, v139);
          v104 = 0;
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v111, a3);
        v14 &= ~4u;
        v46 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v31 = v46 & 0xFD;
      if ( (v31 & 4) == 0 )
      {
        v44 = (_DWORD *)(a3 + 632);
        v111 = a3 + 40;
        break;
      }
      if ( (v14 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v14 &= ~8u;
      }
    }
    v50 = v31 & 0xFB;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
      v51 = v14 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (unsigned int)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v122 = Scb;
      *(_DWORD *)(Scb + 512) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
      memset(v139, 0, 0x58uLL);
      v52 = *(_QWORD *)(Scb + 184);
      *(_QWORD *)&v121 = Scb + 512;
      *(_QWORD *)&v126 = Scb + 512;
      v53 = (unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               v52,
                               (PCUNICODE_STRING)(Scb + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v139) == 0;
      v55 = *(_DWORD *)v121;
      if ( v53 )
      {
        *(_DWORD *)v126 = v55 & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *(_DWORD *)(Scb + 512) &= ~0x40u;
        v56 = v111;
      }
      else
      {
        *(_DWORD *)v126 = v55 | 0x80;
        NtfsUpdateScbFromAttribute(a1, Scb, v139[0], v54);
        NtfsSnapshotScb(a1, Scb);
        *(_QWORD *)(*(_QWORD *)(Scb + 496) + 96LL) = a1;
        if ( !*(_BYTE *)(v139[0] + 8LL) )
        {
LABEL_123:
          NtfsCheckpointCurrentTransaction(a1);
          NtfsCleanupAttributeContext(v57, v139);
          v104 = 0;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v14 = v51 & 0xFE;
          NtfsReleaseQuotaControlIfOwned(a1);
          goto LABEL_124;
        }
        NtfsDeleteAllocation(a1, -1, 1, 1);
        v56 = a3 + 40;
        v44 = (_DWORD *)(a3 + 632);
      }
      v111 = v56;
      goto LABEL_123;
    }
LABEL_124:
    *(_QWORD *)&v121 = v44;
    if ( (v50 & 0x10) != 0 )
    {
      *(_QWORD *)&v121 = v44;
      if ( *(_QWORD *)(a3 + 632) + v109 < *(__int64 *)(a3 + 40) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v14 = v14 & 0xF9 | 4;
        *(_QWORD *)&v121 = a3 + 632;
      }
    }
    v31 = v50 & 0xEF;
    v58 = *(_QWORD *)v111;
    v111 = v58;
    v59 = *(_QWORD *)v44;
    v60 = v58;
    if ( v59 < v58 )
      break;
    v135 = v58;
    v108 = 1;
    v112 = 1;
LABEL_200:
    NtfsReleaseQuotaControlIfOwned(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
    v14 |= 1u;
    if ( (_BYTE)v108 )
      v60 = -1LL;
    v85 = (unsigned __int8)v108;
    if ( (a5 & 0x2000000) == 0 )
      v85 = 0LL;
    v86 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, __int64))qword_1400999A8)(
            a1,
            *(_QWORD *)(a3 + 184),
            a3 + 264,
            v85,
            v60);
    v9 = v86;
    v110 = v86;
    if ( v86 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v86 < 0xFFFFFFED
        && v86 != -1073741802
        && (unsigned int)(v86 + 2147483643) > 1
        && v86 != -1073741807
        && v86 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v86, 0xC60C6u);
      }
      NtfsRaiseStatusInternal(a1, v9, 0LL, 0LL, 811206LL);
    }
    NtfsPersistDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1LL);
    if ( (_BYTE)v108 )
    {
      v87 = a5;
      if ( (a5 & 0x4000000) != 0 )
      {
        NtfsDeleteEncryptionContext(a3);
        *(_QWORD *)(a3 + 632) = -1LL;
        v87 = a5;
      }
      else
      {
        *(_QWORD *)(a3 + 632) = 0LL;
      }
      *(_DWORD *)(a3 + 200) &= ~v87;
    }
    else
    {
      *(_QWORD *)(a3 + 632) = v111;
    }
    *(_QWORD *)(a1 + 16) &= ~0x40000uLL;
    if ( (v31 & 2) != 0 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v31 &= ~2u;
    }
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    if ( P && (v14 & 0x40) != 0 )
    {
      NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
      *(_QWORD *)(a2 + 8) = 0LL;
      P = 0LL;
      Mdl = 0LL;
    }
    v89 = 1LL;
    if ( (v31 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)&v137);
      v31 &= ~1u;
      v89 = 1LL;
    }
    if ( Scb )
    {
      LOBYTE(v88) = 1;
      NtfsDeleteInternalAttributeStream(a1, Scb, v88, 0LL);
      Scb = 0LL;
      v122 = 0LL;
    }
    if ( (v14 & 6) != 0 )
    {
      NtfsReleasePagingResourcePriv(v89, a3);
      v14 &= 0xF9u;
    }
    if ( (v14 & 1) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v14 &= ~1u;
    }
    if ( (a5 & 0x2000000) != 0 )
    {
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
      if ( !(_BYTE)v108 )
        goto LABEL_240;
      NtfsReleaseQuotaControlIfOwned(a1);
      memset(v139, 0, 0x58uLL);
      LOBYTE(v90) = 1;
      NtfsAcquirePagingResourceExclusive(a1, a3, v90);
      v127 = 0;
      for ( i = 0; ; ++i )
      {
        v127 = i;
        if ( i >= 2 )
          break;
        v92 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v92 || v92 == *(_QWORD *)(a3 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = *(_QWORD *)(a3 + 184);
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (unsigned int)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v122 = Scb;
      *(_DWORD *)(Scb + 512) |= 0x800000u;
      *(_DWORD *)(Scb + 512) |= 0x80u;
      v93 = NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 184),
              (PCUNICODE_STRING)&NtfsEfsBackupName,
              0LL,
              0,
              0LL,
              0,
              (__int64)v139);
      while ( v93 )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 184));
        v95 = *(_QWORD *)(Scb + 184);
        if ( v139[5] )
        {
          *(_DWORD *)v103 = 0;
          v93 = NtfsLookupExternalAttribute(
                  a1,
                  v95,
                  *(_DWORD *)(Scb + 256),
                  (PCUNICODE_STRING)(Scb + 264),
                  0LL,
                  0,
                  0LL,
                  *(size_t *)v103,
                  (__int64)v139);
        }
        else
        {
          v93 = NtfsLookupInFileRecord(a1, v95, (PCUNICODE_STRING)(Scb + 264), 0LL, 0, 0LL, 0, (__int64)v139);
        }
      }
      NtfsCleanupAttributeContext(v94, v139);
      v104 = 0;
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(Scb + 512) |= 0x40u;
      NtfsTeardownStructures(a1, Scb, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    }
    if ( (_BYTE)v108 )
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
LABEL_240:
    if ( (v14 & 8) != 0 )
    {
      NtfsReleaseVcb(a1, v10);
      v14 &= ~8u;
    }
  }
  v61 = v109;
  if ( (v14 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v59, v109, 0, (__int64)&v137);
    v31 |= 1u;
  }
  v62 = *(_DWORD *)(a3 + 200);
  if ( (v62 & a5) == 0 )
    *(_DWORD *)(a3 + 200) = a5 | v62;
  *(_QWORD *)(a1 + 16) |= 0x40000uLL;
  v60 = *(_QWORD *)v121;
  v111 = v60;
  v135 = v60;
  while ( 2 )
  {
    LOBYTE(v63) = v108;
    while ( 1 )
    {
      if ( (_BYTE)v63 || v61 <= 0 )
      {
        Scb = v122;
        goto LABEL_200;
      }
      if ( (v14 & 4) != 0 && (v31 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 632), v61, 0, (__int64)&v137);
        v31 |= 1u;
      }
      if ( (unsigned __int8)NtfsLookupAllocation(
                              a1,
                              a3,
                              (v60 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                              &v124,
                              &v134)
        && v124 != -1 )
      {
        break;
      }
      LODWORD(v83) = v61;
      if ( v61 >= (unsigned __int64)(v134 << *(_BYTE *)(v10 + 488)) )
        v83 = v134 << *(_BYTE *)(v10 + 488);
      v125 = (__int64)(*(unsigned int *)(v10 + 480) + (unsigned __int64)(unsigned int)v83) >> *(_BYTE *)(v10 + 488);
      v84 = v125 << *(_BYTE *)(v10 + 488);
      v60 += v84;
      v111 = v60;
      v135 = v60;
      v61 -= v84;
      v109 = v61;
      v116 = v61;
LABEL_196:
      v63 = (unsigned __int8)v108;
      if ( v60 >= *(_QWORD *)(a3 + 40) )
        v63 = 1;
      v108 = v63;
      v112 = v63;
    }
    LODWORD(v64) = v61;
    if ( v61 >= (unsigned __int64)(v134 << *(_BYTE *)(v10 + 488)) )
      v64 = v134 << *(_BYTE *)(v10 + 488);
    v125 = (__int64)(*(unsigned int *)(v10 + 480) + (unsigned __int64)(unsigned int)v64) >> *(_BYTE *)(v10 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD *)(a3 + 192),
                            a3,
                            (v60 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                            1,
                            v125,
                            0LL,
                            0,
                            v14 >> 7,
                            1,
                            (__int64)&v125) )
    {
      v120 = 0;
      v123 = 0;
      if ( (v14 & 0x40) != 0 )
      {
        v131 = v125 << *(_BYTE *)(v10 + 488);
        LOWORD(v66) = 2 - ((*(_DWORD *)(a3 + 512) & 8) != 0);
        NtfsCreateMdlAndBuffer(a1, v65, v66, 516LL, &v131, &Mdl, &P);
      }
      v69 = *(_BYTE *)(v10 + 488);
      v70 = (v60 + *(unsigned int *)(v10 + 480)) >> v69;
      v140 = v70;
      v71 = v70 + v125 - 1;
      *(_QWORD *)&v130 = v71;
      while ( 1 )
      {
        if ( v70 > v71 || v70 < 0 )
        {
          if ( (v14 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
            P = 0LL;
            Mdl = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
          NtfsPurgeFileRecordCache(a1);
          v61 = v109;
          goto LABEL_196;
        }
        v136 = v70 << v69;
        *(_QWORD *)&v121 = v71 - v70 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v71 - v70 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 192) + 40LL),
                v70,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
          break;
        if ( Lbn == -1 )
        {
          v82 = v121;
          if ( SectorCountFromLbn <= (__int64)v121 )
            goto LABEL_189;
          goto LABEL_188;
        }
        v72 = SectorCountFromLbn;
        if ( SectorCountFromLbn > (__int64)v121 )
        {
          v72 = v121;
          SectorCountFromLbn = v121;
        }
        *(_QWORD *)&v121 = (unsigned int)(v72 << *(_DWORD *)(v10 + 488));
        v110 = 0;
        *(_QWORD *)(a2 + 8) = Mdl;
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 224),
          v10,
          a3,
          v70 << *(_BYTE *)(v10 + 488),
          v124 << *(_BYTE *)(v10 + 488),
          v121,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 200) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( *(_QWORD *)(a3 + 504) )
        {
          v73 = *(_DWORD *)(a3 + 200);
          if ( v73 >= 0 && (v73 & 0x4000000) != 0 && qword_140099940 )
            qword_140099940(P, &v136, (unsigned int)v121);
        }
        if ( *(_QWORD *)(a3 + 504) )
        {
          v74 = *(_DWORD *)(a3 + 200);
          if ( v74 >= 0 && (v74 & 0x2000000) != 0 && qword_140099948 )
            qword_140099948(P, P, &v136, (unsigned int)v121, *(_QWORD *)(a3 + 504));
        }
        if ( (unsigned __int8)IoIrpHasFsTrackOffsetExtensionType(a2) )
          IoClearFsTrackOffsetState(a2);
        NtfsSingleAsync(
          a1,
          *(_QWORD *)(v10 + 224),
          v10,
          a3,
          v70 << *(_BYTE *)(v10 + 488),
          Lbn << *(_BYTE *)(v10 + 488),
          v121,
          a2,
          4,
          0,
          (*(_DWORD *)(a3 + 200) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, (_IRP *)a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_QWORD *)(a2 + 8) = 0LL;
        if ( (a5 & 0x2000000) != 0 )
        {
          v133 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v106 = v14 | 1;
          v75 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (unsigned int)&NtfsEfsBackupName, 0, 0LL, 0LL);
          v122 = v75;
          NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
          NtfsPreloadAllocationInternal(a1, a3, 0, v70, v70 + v133 - 1, 0LL);
          NtfsAddNtfsMcbEntry(v75 + 400, v128, v124, SectorCountFromLbn, 0, 1u);
          NtfsRemoveNtfsMcbEntry(a3 + 400, v70, SectorCountFromLbn);
          v76 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64))qword_1400999A8)(
                  a1,
                  *(_QWORD *)(a3 + 184),
                  a3 + 264,
                  0LL,
                  v60 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488)));
          v110 = v76;
          if ( (v76 & 0x80000000) != 0 )
          {
            if ( NtfsStatusDebugFlags
              && v76 < 0xFFFFFFED
              && v76 != -1073741802
              && v76 + 2147483643 > 1
              && v76 != -1073741807
              && v76 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v76, 0xC6016u);
            }
            NtfsRaiseStatusInternal(a1, v76, 0LL, 0LL, 811030LL);
          }
          memset(v139, 0, 0x58uLL);
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(v75 + 184),
                                   (PCUNICODE_STRING)(v75 + 264),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v139)
            && (*(_DWORD *)(v75 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              811040,
              v77,
              *(_QWORD *)(v75 + 184) + 8LL,
              *(_QWORD *)(v75 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C6020LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC6020u);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(v75 + 184) + 8LL),
              *(_QWORD *)(v75 + 184),
              811040LL);
          }
          NtfsSnapshotScb(a1, v75);
          *(_QWORD *)(*(_QWORD *)(v75 + 496) + 96LL) = a1;
          NtfsAddAttributeAllocation(a1, (__int64)&v133, 0);
          NtfsCleanupAttributeContext(v78, v139);
          v104 = 0;
          *(_QWORD *)&v126 = *(_QWORD *)(v75 + 472);
          NtfsUpdateScbFromAttribute(a1, v75, 0LL, v79);
          v80 = v106;
          v81 = v122;
          if ( *(_BYTE *)(*(_QWORD *)(v122 + 184) + 38LL) && *(_QWORD *)(v122 + 472) != (_QWORD)v126 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *(_QWORD *)(v81 + 184),
              (__int64)(*(_QWORD *)(v81 + 472) - v126) >> *(_BYTE *)(v10 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
            v80 = v106 & 0xEF;
          }
          NtfsPersistDelayedAllocation(a1, v70, v70 + v133 - 1, 1LL);
          v60 = v111;
          *(_QWORD *)(a3 + 632) = v111 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v14 = v80 & 0xFE;
          v128 += SectorCountFromLbn;
        }
LABEL_189:
        v124 += SectorCountFromLbn;
        v69 = *(_BYTE *)(v10 + 488);
        v60 += SectorCountFromLbn << v69;
        v111 = v60;
        v135 = v60;
        v109 -= SectorCountFromLbn << v69;
        v116 = v109;
        v70 += SectorCountFromLbn;
        v140 = v70;
        v71 = v130;
      }
      v82 = v121;
LABEL_188:
      SectorCountFromLbn = v82;
      goto LABEL_189;
    }
    if ( !(_WORD)v120 )
    {
      v67 = 1LL;
      v120 = 1;
      v123 = 1;
      v68 = v14 | 0x20;
      if ( (v31 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v137);
        v31 &= ~1u;
      }
      NtfsReleasePagingResourcePriv(v67, a3);
      v14 = v68 & 0xF9;
      continue;
    }
    break;
  }
  v9 = -1073741697;
  if ( NtfsStatusDebugFlags )
  {
    v41 = 810740;
LABEL_77:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v41);
  }
LABEL_78:
  v110 = v9;
LABEL_243:
  *(_QWORD *)(a1 + 16) &= ~0x40000uLL;
  if ( (v14 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
    v14 &= ~0x10u;
  }
  if ( P && (v14 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v10, (__int64)Mdl, P);
    *(_QWORD *)(a2 + 8) = 0LL;
    P = 0LL;
    Mdl = 0LL;
  }
  v18 = 2LL;
  if ( (v31 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v31 &= ~2u;
  }
  NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  if ( (v31 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 28) )
    {
      *(_OWORD *)(a1 + 72) = v137;
      *(_OWORD *)(a1 + 88) = v138;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v137);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
  }
  if ( (v14 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 28) )
    {
      v119 = 0;
      for ( j = 0; ; ++j )
      {
        v119 = j;
        if ( j >= 2 )
          break;
        k = *(_QWORD *)(a1 + 8LL * j + 48);
        if ( !k || k == *(_QWORD *)(a3 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * j + 48) = *(_QWORD *)(a3 + 184);
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(k, *(_QWORD *)(a3 + 184));
      v118 = 0;
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v118 = k;
        if ( (unsigned int)k >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)k + 48) == *(_QWORD *)(a3 + 184) )
          *(_QWORD *)(a1 + 8LL * (unsigned int)k + 48) = 0LL;
      }
    }
    v14 &= 0xF9u;
  }
  if ( (v14 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v14 &= ~1u;
  }
  if ( (v14 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
    v14 &= ~8u;
  }
LABEL_272:
  v97 = *(unsigned int *)(a1 + 16);
  LODWORD(v97) = v97 & 0x7FFFFFFF;
  *(_QWORD *)(a1 + 16) = v97;
  if ( v104 )
    NtfsCleanupAttributeContext(k, v139);
  NtfsFreeIoContext(a1);
  v99 = P;
  if ( P )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v99, 0);
  }
  if ( (v14 & 6) != 0 )
  {
    v100 = (_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(a1 + 28) )
    {
      v101 = 0;
      while ( *v100 && *v100 != *(_QWORD *)(a3 + 184) )
      {
        ++v101;
        ++v100;
        if ( v101 >= 2 )
          goto LABEL_288;
      }
      *(_QWORD *)(a1 + 8LL * v101 + 48) = *(_QWORD *)(a3 + 184);
    }
    else
    {
      NtfsReleasePagingResourcePriv(v98, *(_QWORD *)(a3 + 184));
      do
      {
        if ( *v100 == *(_QWORD *)(a3 + 184) )
          *v100 = 0LL;
        ++v100;
        --v18;
      }
      while ( v18 );
    }
  }
LABEL_288:
  if ( (v14 & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  if ( (v14 & 8) != 0 )
    NtfsReleaseVcb(a1, v10);
  return v9;
}
