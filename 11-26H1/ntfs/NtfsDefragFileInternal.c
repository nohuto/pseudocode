/*
 * XREFs of NtfsDefragFileInternal @ 0x1402204A0
 * Callers:
 *     NtfsDefragFile @ 0x1402285CC (NtfsDefragFile.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDeleteMdlAndBuffer @ 0x140012B60 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsWaitOnIo @ 0x140014590 (NtfsWaitOnIo.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsFreeIoContext @ 0x140016D10 (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x14001E980 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     LfsSetDefragLsn @ 0x14003082C (LfsSetDefragLsn.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x14003E510 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1401325F0 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x140133548 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPushIndexRoot @ 0x1401392B4 (NtfsPushIndexRoot.c)
 *     NtfsPreAllocateClusters @ 0x140148740 (NtfsPreAllocateClusters.c)
 *     NtfsPersistDelayedAllocation @ 0x1401496A0 (NtfsPersistDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140149E40 (NtfsReleaseDelayedAllocation.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDeviceIoControl @ 0x1401D7D50 (NtfsDeviceIoControl.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14020D260 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCreateMdlAndBuffer @ 0x14021A7F0 (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     NtfsSingleAsync @ 0x140225F48 (NtfsSingleAsync.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x14024611C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x140261400 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 */

__int64 __fastcall NtfsDefragFileInternal(char *Context1, _IRP *a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r15
  void *v9; // r12
  __int64 v10; // rcx
  NTSTATUS v11; // edi
  __int64 v12; // rax
  signed int Clusters; // esi
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _DWORD *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r11
  unsigned int v30; // eax
  unsigned __int16 v31; // cx
  int v32; // eax
  __int64 v33; // r12
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rax
  PVOID PoolWithTag; // rax
  void *v37; // rsi
  struct _MDL *v38; // rax
  unsigned int v39; // ecx
  __int64 v40; // rcx
  char v41; // r14
  int v42; // ecx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rcx
  BOOLEAN v48; // r8
  int v49; // eax
  int v50; // edx
  __int64 v51; // r10
  __int64 v52; // r11
  unsigned int v53; // eax
  unsigned __int16 v54; // cx
  char v55; // al
  __int64 v56; // r10
  __int64 v57; // rdx
  unsigned int v58; // eax
  __int64 v59; // r9
  __int64 v60; // rax
  char v61; // cl
  __int64 v62; // r8
  __int64 v63; // r8
  LONGLONG v64; // r12
  LONGLONG v65; // rcx
  int v66; // ecx
  unsigned int v67; // r15d
  __int64 v68; // r8
  __int64 v69; // r15
  __int64 v70; // rax
  LONGLONG v71; // r15
  __int64 v72; // rdx
  NTSTATUS v73; // eax
  unsigned __int16 v74; // r8
  __int64 v75; // rdi
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rcx
  __int64 i; // rcx
  char *v80; // rdx
  __int64 v81; // rax
  _QWORD *v82; // rcx
  _QWORD *v83; // rax
  __int64 v84; // rdx
  __int64 j; // rcx
  char *v86; // rdx
  bool v87; // zf
  _IRP *v88; // rdi
  __int64 v89; // rcx
  __int64 Status; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-2C8h]
  unsigned int v93; // [rsp+30h] [rbp-2B8h]
  NTSTATUS v94; // [rsp+88h] [rbp-260h] BYREF
  char v95; // [rsp+8Ch] [rbp-25Ch]
  bool v96[3]; // [rsp+8Dh] [rbp-25Bh] BYREF
  void *v97; // [rsp+90h] [rbp-258h] BYREF
  __int64 v98; // [rsp+98h] [rbp-250h]
  __int64 v99; // [rsp+A0h] [rbp-248h]
  PMDL Mdl; // [rsp+A8h] [rbp-240h] BYREF
  ULONG v101; // [rsp+B0h] [rbp-238h] BYREF
  int v102; // [rsp+B4h] [rbp-234h]
  int v103; // [rsp+B8h] [rbp-230h]
  __int64 v104; // [rsp+C0h] [rbp-228h]
  _IRP *v105; // [rsp+C8h] [rbp-220h]
  int v106; // [rsp+D0h] [rbp-218h]
  PVOID Object; // [rsp+D8h] [rbp-210h]
  ULONG Length[4]; // [rsp+E0h] [rbp-208h]
  LONGLONG v109; // [rsp+F0h] [rbp-1F8h] BYREF
  _QWORD v110[2]; // [rsp+F8h] [rbp-1F0h] BYREF
  __int64 v111; // [rsp+108h] [rbp-1E0h]
  __int64 v112; // [rsp+110h] [rbp-1D8h]
  int v113; // [rsp+118h] [rbp-1D0h]
  _IRP *v114; // [rsp+120h] [rbp-1C8h]
  char *v115; // [rsp+128h] [rbp-1C0h]
  __int128 v116; // [rsp+130h] [rbp-1B8h]
  __int128 v117; // [rsp+140h] [rbp-1A8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+150h] [rbp-198h] BYREF
  __int128 v119; // [rsp+160h] [rbp-188h] BYREF
  PVOID Bcb[2]; // [rsp+170h] [rbp-178h]
  PVOID v121[2]; // [rsp+180h] [rbp-168h]
  __int128 v122; // [rsp+190h] [rbp-158h]
  PVOID v123[2]; // [rsp+1A0h] [rbp-148h]
  __int64 v124; // [rsp+1B0h] [rbp-138h]
  __int128 v125; // [rsp+1C0h] [rbp-128h] BYREF
  __int128 v126; // [rsp+1D0h] [rbp-118h]
  _OWORD v127[5]; // [rsp+1E0h] [rbp-108h] BYREF
  __int64 v128; // [rsp+230h] [rbp-B8h]
  int v129; // [rsp+238h] [rbp-B0h]
  __int128 v130; // [rsp+240h] [rbp-A8h]
  __int128 v131; // [rsp+250h] [rbp-98h] BYREF
  __int64 v132; // [rsp+260h] [rbp-88h]
  __int128 v133; // [rsp+268h] [rbp-80h] BYREF
  __int128 v134; // [rsp+278h] [rbp-70h]
  __int128 v135; // [rsp+288h] [rbp-60h]
  __int64 v136; // [rsp+298h] [rbp-50h]

  *(_QWORD *)&v116 = a4;
  v105 = a2;
  v115 = Context1;
  v114 = a2;
  v110[1] = a3;
  v98 = a5;
  v8 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v104 = v8;
  v112 = v8;
  Mdl = 0LL;
  IoStatus = 0LL;
  v9 = 0LL;
  v97 = 0LL;
  memset(v127, 0, sizeof(v127));
  v128 = 0LL;
  v129 = 0;
  v125 = 0LL;
  v126 = 0LL;
  v10 = 0LL;
  v99 = 0LL;
  Object = 0LL;
  v11 = 9;
  if ( !a4 )
    v11 = 1;
  v94 = v11;
  v119 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  *(_OWORD *)v121 = 0LL;
  v122 = 0LL;
  *(_OWORD *)v123 = 0LL;
  v124 = 0LL;
  v12 = *(unsigned int *)(a5 + 24);
  if ( !(_DWORD)v12 )
  {
    Clusters = 0;
    LOBYTE(v14) = 0;
    goto LABEL_280;
  }
  v15 = *(unsigned int *)(a5 + 24);
  v111 = v15;
  v16 = *(_QWORD *)(v8 + 296);
  v17 = *(_QWORD *)(a5 + 16);
  if ( v17 + v12 > v16 )
  {
    v15 = v16 - v17;
    v111 = v16 - v17;
  }
  if ( !*(_BYTE *)(a3 + 460) || (v18 = (_DWORD *)(a3 + 256), *(_DWORD *)(a3 + 256) != 128) )
  {
    v19 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488);
    v20 = *(_QWORD *)(a5 + 8);
    v18 = (_DWORD *)(a3 + 256);
    if ( v20 >= v19 )
    {
      v111 = 0LL;
      goto LABEL_20;
    }
    v21 = v19 - v20;
    if ( v15 < v21 )
      v21 = v15;
    v15 = v21;
    v111 = v21;
  }
  if ( v15 > 0 )
  {
    v94 = 0;
    v132 = 0LL;
    v131 = 0x100000002uLL;
    v22 = *(_QWORD *)(a3 + 192);
    *((_QWORD *)&v131 + 1) = v17 << *(_BYTE *)(v22 + 488);
    v132 = v15 << *(_BYTE *)(v22 + 488);
    Object = ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
    KeInitializeEvent((PRKEVENT)Object, SynchronizationEvent, 0);
    v23 = *((_QWORD *)a2 + 23);
    *(_BYTE *)(v23 - 72) = 14;
    *(_QWORD *)(v23 - 24) = *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL);
    v24 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v24 - 16) = NtfsSimpleCompletionRoutine;
    *(_QWORD *)(v24 - 8) = Object;
    *(_BYTE *)(v24 - 69) = 0;
    *(_BYTE *)(v24 - 69) = 64;
    *(_BYTE *)(v24 - 69) = -64;
    *(_BYTE *)(v24 - 69) = -32;
    v99 = *((_QWORD *)a2 + 3);
    *((_QWORD *)a2 + 3) = &v131;
    LOBYTE(v11) = v11 | 4;
    *(_DWORD *)(v23 - 64) = 0;
    *(_DWORD *)(v23 - 56) = 24;
    *(_DWORD *)(v23 - 48) = 5685324;
    *(_QWORD *)(v23 - 40) = 0LL;
    v25 = NtfsCallStorageDriver(
            (__int64)Context1,
            *(_DEVICE_OBJECT **)(*(_QWORD *)(a3 + 192) + 224LL),
            a2,
            *(_QWORD *)(a3 + 192),
            a3,
            0LL,
            &v94);
    if ( v25 >= 0 )
      v25 = v94;
    if ( v25 == 259 )
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    *((_QWORD *)a2 + 3) = v99;
    LOBYTE(v11) = v11 & 0xFB;
    v94 = v11;
  }
LABEL_20:
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x20100) != 0 )
  {
    LOBYTE(v11) = v11 & 0xF7;
    v94 = v11;
    NtfsAcquireExclusiveVcb((__int64)Context1, v8, 1);
    v14 = 32LL;
    v26 = *(_DWORD *)(v8 + 4);
    if ( (v26 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC4D97u);
      Clusters = -1073741202;
      goto LABEL_279;
    }
    if ( (v26 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC4DA1u);
      Clusters = -1073741431;
      goto LABEL_279;
    }
  }
  else
  {
    LOBYTE(v14) = 0;
  }
  v27 = *(_QWORD *)(a3 + 16);
  if ( *v18 != 160 && v27 || (LOBYTE(v11) = v11 & 0xF7, v94 = v11, v27) )
  {
    if ( (v11 & 8) != 0 && (*(_DWORD *)(v116 + 8) & 0x100) != 0 )
    {
      NtfsAcquirePagingShared((__int64)Context1, a3, Context1[12] & 1, 0LL);
      LOBYTE(v14) = v14 | 0x10;
    }
    else
    {
      NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, Context1[12] & 1);
      LOBYTE(v14) = v14 | 8;
    }
  }
  NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 184), a3, 8);
  LOBYTE(v14) = v14 | 4;
  v28 = v116;
  if ( (*(_DWORD *)(a3 + 512) & 2) != 0 && (_QWORD)v116 && (*(_DWORD *)(v116 + 4) & 0x8000000) == 0 )
  {
    if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
      v30 = *(unsigned __int16 *)(v29 + 6);
      if ( v30 > 0x40 || (v30 & 1) != 0 )
      {
        v31 = 0;
        LODWORD(v98) = 0;
      }
      else
      {
        v31 = *(_WORD *)(v29 + 6);
        LODWORD(v98) = v31;
      }
      *(_QWORD *)Length = v31;
      *(_QWORD *)&Length[2] = v29 + 32;
      v116 = *(_OWORD *)Length;
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        *(unsigned __int16 *)(a3 + 264) >> 1,
        &deviosup_c19924,
        KeGetCurrentThread());
      LOBYTE(v11) = v94;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC4DE6u);
    Clusters = -1073741790;
    goto LABEL_278;
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    LOBYTE(v11) = v11 & 0xF7;
    v94 = v11;
  }
  if ( (v14 & 0x10) != 0 && ((v11 & 8) == 0 || (*(_DWORD *)(v116 + 8) & 0x100) == 0) )
  {
    NtfsReleasePagingResourcePriv(v116, a3);
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 184), 0);
    NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, Context1[12] & 1);
    NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 184), a3, 8);
    LOBYTE(v14) = v14 & 0xE3 | 0xC;
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      LOBYTE(v11) = v11 & 0xF7;
      v94 = v11;
    }
  }
  if ( (v11 & 8) != 0 )
  {
    if ( (*(_DWORD *)(v116 + 8) & 0x100) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(v116 + 8), 0x100u);
      ++*(_DWORD *)(a3 + 448);
    }
    if ( (v14 & 8) != 0 )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
      LOBYTE(v14) = v14 & 0xE7 | 0x10;
    }
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 184), 0);
    LOBYTE(v14) = v14 & 0xFB;
  }
  v32 = *(_DWORD *)(a3 + 512);
  if ( (v32 & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC4E47u);
    Clusters = -1073741202;
    goto LABEL_278;
  }
  if ( (v32 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC4E51u);
    Clusters = -1073741431;
    goto LABEL_278;
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x20) != 0 )
  {
LABEL_76:
    if ( *(_DWORD *)(a3 + 256) == 160 )
    {
      if ( !*(_DWORD *)(a3 + 736) )
      {
        NtfsCleanupAttributeContext(v28, &v119);
        v119 = 0LL;
        *(_OWORD *)Bcb = 0LL;
        *(_OWORD *)v121 = 0LL;
        v122 = 0LL;
        *(_OWORD *)v123 = 0LL;
        v124 = 0LL;
        if ( !NtfsLookupInFileRecord(
                (__int64)Context1,
                *(_QWORD *)(a3 + 184),
                (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                144,
                (PCUNICODE_STRING)(a3 + 264),
                0LL,
                0,
                0LL,
                0,
                (__int64)&v119) )
        {
          NtfsAttachCorruption_IndexAttribute(
            (__int64)Context1,
            *(_QWORD *)(a3 + 184) + 8LL,
            806549,
            0,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            *(_DWORD *)(a3 + 256),
            *(_WORD *)(a3 + 264) >> 1,
            *(void **)(a3 + 272));
          NtfsAttachRepairInfoPriv((__int64)Context1, 0, 0LL, (_LIST_ENTRY *)0x77000C4E95LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000102, 0xC4E95u);
          NtfsRaiseStatusInternal(
            (__int64)Context1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(_QWORD *)(a3 + 184),
            806549LL);
        }
        NtfsUpdateIndexScbFromAttribute((__int64)Context1, a3, v119, 0);
      }
      if ( (*((_DWORD *)Context1 + 3) & 0x2000) != 0 )
        NtfsPushIndexRoot((__int64)Context1, a3);
      *((_DWORD *)Context1 + 1) |= 0x8000u;
    }
    NtfsCleanupAttributeContext(v28, &v119);
    v33 = v98;
    if ( (*(_DWORD *)(a3 + 200) & 8) != 0 || *(_QWORD *)(a3 + 24) < *(_QWORD *)(v98 + 8) << *(_BYTE *)(v8 + 488) )
    {
      Clusters = 0;
      goto LABEL_278;
    }
    v34 = (unsigned __int64)*(unsigned int *)(v98 + 24) << *(_BYTE *)(v8 + 488);
    v35 = v34;
    if ( v34 > 0x100000 )
      v35 = 0x100000LL;
    if ( v35 <= *(unsigned int *)(v8 + 356) )
    {
      LODWORD(v34) = *(_DWORD *)(v8 + 356);
    }
    else if ( v34 > 0x100000 )
    {
      LODWORD(v34) = 0x100000;
    }
    *(_QWORD *)Length = (unsigned int)v34;
    v101 = v34;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v34, 0x4446744Eu);
    v37 = PoolWithTag;
    v97 = PoolWithTag;
    if ( PoolWithTag )
    {
      v38 = IoAllocateMdl(PoolWithTag, Length[0], 0, 0, 0LL);
      Mdl = v38;
      if ( !v38 )
      {
        ExFreePoolWithTag(v37, 0);
        v97 = 0LL;
        goto LABEL_96;
      }
      MmBuildMdlForNonPagedPool(v38);
      MmMdlPageContentsState(Mdl, 1LL);
    }
    if ( v37 )
    {
LABEL_104:
      NtfsInitializeIoContext((__int64)Context1, v127, 0);
      v106 = 10;
      if ( (v14 & 0x18) != 0 )
      {
        NtfsReleasePagingResourcePriv(v40, a3);
        LOBYTE(v14) = v14 & 0xE7;
      }
      if ( (v14 & 4) != 0 )
      {
        NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 184), 0);
        LOBYTE(v14) = v14 & 0xFB;
      }
      if ( (v14 & 0x20) != 0 )
      {
        NtfsReleaseVcb((__int64)Context1, v8);
        LOBYTE(v14) = v14 & 0xDF;
      }
      if ( *((_DWORD *)Context1 + 7) )
      {
        *((_DWORD *)Context1 + 1) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal((__int64)Context1, 0LL, 0, 0, 1);
      }
      Clusters = 0;
      while ( 1 )
      {
        if ( Clusters || !*(_DWORD *)(v33 + 24) )
          goto LABEL_278;
        v109 = 0LL;
        v110[0] = 0LL;
        NtfsPurgeFileRecordCache((__int64)Context1);
        if ( (v14 & 0x80u) != 0LL )
        {
          v133 = 0LL;
          v134 = 0LL;
          v135 = 0LL;
          v136 = 0LL;
          v96[0] = 0;
          LOBYTE(v11) = v11 & 0xDF;
          NtfsAcquireCheckpointSynchronization((__int64)Context1, v8, 18);
          v95 = 0;
          NtfsAcquireSharedVcb((__int64)Context1, v8, 1);
          v41 = v14 & 0x5F | 0x20;
          v42 = *(_DWORD *)(*((_QWORD *)Context1 + 13) + 4LL);
          if ( (v42 & 1) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC000026E, 0xC4F78u);
            NtfsRaiseStatusInternal((__int64)Context1, 3221226094LL, 0LL, 0LL, 806776LL);
          }
          if ( (v42 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000189, 0xC4F81u);
            NtfsRaiseStatusInternal((__int64)Context1, 3221225865LL, 0LL, 0LL, 806785LL);
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 1064), 1u);
          *(_BYTE *)(v8 + 1281) = 1;
          if ( *(_WORD *)(*(_QWORD *)(v8 + 1272) + 4LL) )
          {
            KeClearEvent((PRKEVENT)(v8 + 1400));
            v95 = 1;
          }
          ExReleaseResourceLite((PERESOURCE)(v8 + 1064));
          if ( v95 )
            KeWaitForSingleObject((PVOID)(v8 + 1400), Executive, 0, 0, 0LL);
          NtfsCheckpointVolume((unsigned int *)Context1, v8, 1, 0, 0, 0, *((_QWORD *)Context1 + 25));
          LfsFlushToLsn(*(_QWORD *)(*((_QWORD *)Context1 + 13) + 232LL), NtfsLargeMax);
          if ( (*((_DWORD *)Context1 + 4) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(v43, &deviosup_c20385, v8);
          }
          NtfsFreeRecentlyDeallocated((int *)Context1, *((_QWORD *)Context1 + 13), &NtfsLargeMax, 1u);
          NtfsMarkUnusedContextPreTrimProcessing((__int64)Context1);
          NtfsPrepareToWaitForDeallocatedClustersToDrain(Context1, &v133);
          LOBYTE(v11) = v11 | 0x20;
          v94 = v11;
          if ( (*((_DWORD *)Context1 + 4) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0p_EtwWriteTransfer(v44, &deviosup_c20400, v8);
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 1064), 1u);
          *(_BYTE *)(v8 + 1281) = 0;
          ExReleaseResourceLite((PERESOURCE)(v8 + 1064));
          NtfsReleaseCheckpointSynchronization(v45, v8, 18);
          v96[0] = (v41 & 0x20) != 0;
          NtfsWaitForDeallocatedClustersToDrainAfterPrepare(Context1, &v133, v96);
          if ( v96[0] )
            NtfsReleaseVcb((__int64)Context1, v8);
          LOBYTE(v14) = v41 & 0xDF;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x20100) != 0 )
        {
          LOBYTE(v11) = v11 & 0xF7;
          v94 = v11;
          NtfsAcquireExclusiveVcb((__int64)Context1, v8, 1);
          LOBYTE(v14) = v14 | 0x20;
          v46 = *(_DWORD *)(v8 + 4);
          if ( (v46 & 1) == 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC4FE9u);
LABEL_135:
            Clusters = -1073741202;
            goto LABEL_236;
          }
          if ( (v46 & 0x20) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC4FF3u);
LABEL_139:
            Clusters = -1073741431;
            goto LABEL_236;
          }
        }
        v47 = *(unsigned int *)(*(_QWORD *)(a3 + 184) + 8LL);
        if ( (unsigned int)v47 <= 1 || (_DWORD)v47 == 6 )
        {
          LOBYTE(v11) = v11 & 0xF7;
          v94 = v11;
          ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 2328), 1u);
          NtfsAcquireAllFiles((__int64)Context1, v8, 7);
          LOBYTE(v14) = v14 | 3;
        }
        else
        {
          while ( 1 )
          {
            if ( (*(_DWORD *)(a3 + 512) & 0x400000) != 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 2328), 1u);
              LOBYTE(v14) = v14 | 2;
              LOBYTE(v11) = v11 & 0xF7;
              v94 = v11;
            }
            if ( *(_QWORD *)(a3 + 16) )
            {
              v48 = Context1[12] & 1;
              if ( (v11 & 8) != 0 )
              {
                NtfsAcquirePagingShared((__int64)Context1, a3, v48, 0LL);
                LOBYTE(v14) = v14 | 0x10;
              }
              else
              {
                NtfsAcquirePagingResourceExclusive((__int64)Context1, a3, v48);
                LOBYTE(v14) = v14 | 8;
              }
            }
            else
            {
              LOBYTE(v11) = v11 & 0xF7;
              v94 = v11;
            }
            if ( (v11 & 8) == 0 )
            {
              NtfsAcquireExclusiveFcb((__int64)Context1, *(_QWORD *)(a3 + 184), a3, 8);
              LOBYTE(v14) = v14 | 4;
            }
            v49 = *(_DWORD *)(a3 + 512);
            if ( (v49 & 0x400000) == 0 || (v14 & 2) != 0 )
              break;
            if ( (v14 & 4) != 0 )
            {
              NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 184), 0);
              LOBYTE(v14) = v14 & 0xFB;
            }
            if ( (v14 & 0x18) != 0 )
            {
              NtfsReleasePagingResourcePriv(v47, a3);
              LOBYTE(v14) = v14 & 0xE7;
            }
          }
          if ( (v49 & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_135;
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xC507Eu);
            Clusters = -1073741202;
            goto LABEL_236;
          }
          if ( (v49 & 0x4000000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_139;
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0xC5088u);
            Clusters = -1073741431;
            goto LABEL_236;
          }
        }
        v50 = *(_DWORD *)(a3 + 512);
        if ( (v50 & 0x40) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0xC50BCu);
          Clusters = -1073741533;
        }
        else
        {
          v51 = v98;
          if ( *(_QWORD *)(v98 + 8) > (__int64)(*(_QWORD *)(a3 + 24) + *(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488) )
          {
            *(_DWORD *)(v98 + 24) = 0;
            goto LABEL_236;
          }
          if ( (v50 & 2) == 0 || !(_QWORD)v116 || (*(_DWORD *)(v116 + 4) & 0x8000000) != 0 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 256) != 128 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 288) + 16LL), 0LL, 0, &IoStatus);
              if ( IoStatus.Status < 0 )
              {
                Status = (unsigned int)IoStatus.Status;
                if ( NtfsStatusDebugFlags
                  && ((IoStatus.Status - 294) & 0xFFFFFFFA) != 0
                  && IoStatus.Status < 0xFFFFFFED
                  && IoStatus.Status != -1073741802
                  && (unsigned int)(IoStatus.Status + 2147483643) > 1
                  && IoStatus.Status != -1073741807
                  && IoStatus.Status != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)Context1, IoStatus.Status, 0xC50F2u);
                  Status = (unsigned int)IoStatus.Status;
                }
                NtfsRaiseStatusInternal((__int64)Context1, Status, 0LL, 0LL, 807154LL);
              }
              v51 = v98;
            }
            if ( (v11 & 8) != 0 )
            {
              NtfsAcquireRange(
                (__int64)Context1,
                a3,
                *(_QWORD *)(v51 + 8) << *(_BYTE *)(v8 + 488),
                (unsigned __int64)*(unsigned int *)(v51 + 24) << *(_BYTE *)(v8 + 488),
                0,
                (__int64)&v125);
              LOBYTE(v11) = v11 | 0x10;
              v94 = v11;
            }
            v55 = NtfsLookupAllocation((__int64)Context1, a3, *(_QWORD *)(v98 + 8), &v109, v110);
            v56 = v98;
            if ( !v55 )
            {
              v76 = v110[0];
              *(_QWORD *)(v98 + 8) += v110[0];
              v77 = *(unsigned int *)(v56 + 24);
              if ( v76 <= v77 )
                *(_DWORD *)(v56 + 24) = v77 - v76;
              else
                *(_DWORD *)(v56 + 24) = 0;
              goto LABEL_236;
            }
            v57 = v110[0];
            while ( 2 )
            {
              v58 = *(_DWORD *)(v56 + 24);
              if ( !v58 || v57 <= 0 )
                goto LABEL_236;
              v59 = v58;
              v60 = v57;
              if ( v59 < v57 )
                v60 = v59;
              v61 = *(_BYTE *)(v8 + 488);
              LODWORD(v62) = Length[0];
              if ( Length[0] >= (unsigned __int64)(v60 << v61) )
              {
                v63 = v57;
                if ( v59 < v57 )
                  v63 = v59;
                v62 = v63 << v61;
              }
              v64 = (__int64)(unsigned int)v62 >> v61;
              v111 = v64;
              v65 = v64 + *(_QWORD *)(v56 + 16);
              if ( v65 > *(_QWORD *)(v8 + 296) || v65 > *(_QWORD *)(v8 + 5368) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context1, 0xC0000021, 0xC5125u);
                NtfsRaiseStatusInternal((__int64)Context1, 3221225505LL, 0LL, 0LL, 807205LL);
              }
              NtfsPurgeFileRecordCache((__int64)Context1);
              NtfsAcquireExclusiveScbEx((__int64)Context1, *(_QWORD *)(v8 + 72), 0);
              Clusters = NtfsPreAllocateClusters(
                           Context1,
                           v8,
                           *(_QWORD *)(v98 + 16),
                           v64,
                           0LL,
                           (v11 & 8) != 0,
                           *(_QWORD *)(v98 + 8),
                           a3);
              NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
              LOBYTE(v14) = v14 & 0xBF;
              if ( Clusters < 0 )
              {
                if ( Clusters != -1073741267 || !v106 )
                {
                  if ( Clusters == -1073741267 )
                    Clusters = -1073741791;
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)(Clusters - 298) > 1
                    && (unsigned int)Clusters < 0xFFFFFFED
                    && Clusters != -1073741802
                    && (unsigned int)(Clusters + 2147483643) > 1
                    && Clusters != -1073741807
                    && Clusters != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)Context1, Clusters, 0xC5150u);
                  }
                  NtfsRaiseStatusInternal((__int64)Context1, (unsigned int)Clusters, 0LL, 0LL, 807248LL);
                }
                --v106;
                LOBYTE(v14) = v14 | 0x80;
                Clusters = 0;
                goto LABEL_236;
              }
              if ( *(_BYTE *)(a3 + 460) && *(_DWORD *)(a3 + 256) == 128 )
              {
                v66 = *(_DWORD *)(v8 + 488);
                v67 = (_DWORD)v64 << v66;
                v68 = v98;
                goto LABEL_215;
              }
              LOBYTE(v66) = *(_BYTE *)(v8 + 488);
              v69 = (__int64)(*(_QWORD *)(a3 + 40) + *(unsigned int *)(v8 + 480)) >> v66;
              v68 = v98;
              v70 = *(_QWORD *)(v98 + 8);
              if ( v70 >= v69 )
              {
                v67 = 0;
LABEL_215:
                v72 = v104;
              }
              else
              {
                v71 = v69 - v70;
                if ( v64 < v71 )
                  LODWORD(v71) = v64;
                v72 = v104;
                v66 = *(_DWORD *)(v104 + 488);
                v67 = (_DWORD)v71 << v66;
              }
              if ( v67 )
              {
                if ( (v11 & 1) == 0
                  || (v134 = 0LL,
                      v133 = (unsigned __int64)(v109 << v66),
                      *((_QWORD *)&v133 + 1) = *(_QWORD *)(v68 + 16) << v66,
                      v134 = v67,
                      Clusters = NtfsDeviceIoControl(
                                   (__int64)Context1,
                                   *(_DEVICE_OBJECT **)(v72 + 224),
                                   0x7C064u,
                                   0,
                                   &v133,
                                   0x20u,
                                   0LL,
                                   0,
                                   0LL),
                      Clusters < 0) )
                {
                  Clusters = 0;
                  v73 = v94;
                  LOBYTE(v73) = v94 & 0xFE;
                  v94 = v73;
                  v95 = v73 & 2;
                  if ( (v73 & 2) != 0 )
                  {
                    if ( (*(_DWORD *)(a3 + 512) & 8) != 0 || (v74 = 2, (v14 & 1) != 0) )
                      v74 = 1;
                    NtfsCreateMdlAndBuffer((__int64)Context1, v72, v74, (POOL_TYPE)516, &v101, &Mdl, &v97);
                    *(_QWORD *)Length = v101;
                  }
                  v75 = (__int64)v105;
                  *((_QWORD *)v105 + 1) = Mdl;
                  NtfsSingleAsync(
                    (_DWORD)Context1,
                    *(_QWORD *)(v104 + 224),
                    v104,
                    a3,
                    0LL,
                    v109 << *(_BYTE *)(v104 + 488),
                    v67,
                    v75,
                    3,
                    0,
                    4);
                  NtfsWaitOnIo((__int64)Context1, (_IRP *)v75, a3);
                  NtfsNormalizeAndCleanupTransaction((__int64)Context1, (NTSTATUS *)(v75 + 48));
                  *(_QWORD *)(v75 + 56) = 0LL;
                  v93 = v67;
                  v8 = v104;
                  NtfsSingleAsync(
                    (_DWORD)Context1,
                    *(_QWORD *)(v104 + 224),
                    v104,
                    a3,
                    0LL,
                    *(_QWORD *)(v98 + 16) << *(_BYTE *)(v104 + 488),
                    v93,
                    v75,
                    4,
                    0,
                    4);
                  NtfsWaitOnIo((__int64)Context1, (_IRP *)v75, a3);
                  NtfsNormalizeAndCleanupTransaction((__int64)Context1, (NTSTATUS *)(v75 + 48));
                  *(_QWORD *)(v75 + 56) = 0LL;
                  if ( v95 )
                  {
                    NtfsDeleteMdlAndBuffer(v8, (__int64)Mdl, v97);
                    v97 = 0LL;
                    Mdl = 0LL;
                  }
                  *(_QWORD *)(v75 + 8) = 0LL;
                  v11 = v94;
                  goto LABEL_229;
                }
                v11 = v94;
              }
              v8 = v104;
LABEL_229:
              LfsSetDefragLsn(*(_QWORD *)(v8 + 232));
              if ( (v11 & 8) != 0 )
              {
                NtfsPurgeFileRecordCache((__int64)Context1);
                NtfsPersistDelayedAllocation((__int64)Context1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Timeout);
              }
              else
              {
                NtfsReallocateRange(
                  (__int64)Context1,
                  a3,
                  *(_QWORD *)(v98 + 8),
                  v64,
                  *(_QWORD *)(v98 + 8),
                  v64,
                  v98 + 16,
                  1,
                  0);
                NtfsCheckpointCurrentTransaction((__int64)Context1);
              }
              ++NtfsTrackDefragActivity;
              v56 = v98;
              *(_QWORD *)(v98 + 16) += v64;
              *(_QWORD *)(v56 + 8) += v64;
              *(_DWORD *)(v56 + 24) -= v64;
              v57 = v110[0] - v64;
              v110[0] -= v64;
              v109 += v64;
              continue;
            }
          }
          if ( (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v52 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
            v53 = *(unsigned __int16 *)(v52 + 6);
            if ( v53 > 0x40 || (v53 & 1) != 0 )
            {
              v54 = 0;
              v113 = 0;
            }
            else
            {
              v54 = *(_WORD *)(v52 + 6);
              v113 = v54;
            }
            *(_QWORD *)&v117 = v54;
            *((_QWORD *)&v117 + 1) = v52 + 32;
            v130 = v117;
            McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
              *(unsigned __int16 *)(a3 + 264) >> 1,
              &deviosup_c20691,
              KeGetCurrentThread());
            v11 = v94;
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xC50E5u);
          Clusters = -1073741790;
        }
LABEL_236:
        NtfsReleaseDelayedAllocation((__int64)Context1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        if ( (v14 & 0x40) != 0 )
          NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
        if ( v97 && (v11 & 2) != 0 )
        {
          NtfsDeleteMdlAndBuffer(v8, (__int64)Mdl, v97);
          *((_QWORD *)v105 + 1) = 0LL;
          v97 = 0LL;
          Mdl = 0LL;
        }
        if ( (v11 & 0x10) != 0 )
        {
          if ( Context1 && *((_DWORD *)Context1 + 7) )
          {
            *(_OWORD *)(Context1 + 72) = v125;
            *(_OWORD *)(Context1 + 88) = v126;
          }
          else
          {
            NtfsReleaseRangeInternal((int *)&v125);
            if ( Context1 )
              *((_QWORD *)Context1 + 10) = 0LL;
          }
          LOBYTE(v11) = v11 & 0xEF;
          v94 = v11;
        }
        if ( (v14 & 0x18) != 0 )
        {
          if ( Context1 && *((_DWORD *)Context1 + 7) )
          {
            v102 = 0;
            for ( i = 0LL; ; i = (unsigned int)(i + 1) )
            {
              v102 = i;
              if ( (unsigned int)i >= 2 )
                break;
              v80 = &Context1[8 * i];
              v81 = *((_QWORD *)v80 + 6);
              if ( !v81 || v81 == *(_QWORD *)(a3 + 184) )
              {
                *((_QWORD *)v80 + 6) = *(_QWORD *)(a3 + 184);
                break;
              }
            }
          }
          else
          {
            NtfsReleasePagingResourcePriv(v78, *(_QWORD *)(a3 + 184));
            if ( Context1 )
            {
              v103 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v103 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                v86 = &Context1[8 * j];
                if ( *((_QWORD *)v86 + 6) == *(_QWORD *)(a3 + 184) )
                  *((_QWORD *)v86 + 6) = 0LL;
              }
            }
          }
          LOBYTE(v14) = v14 & 0xE7;
        }
        if ( (v14 & 4) != 0 )
        {
          NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 184), 0);
          LOBYTE(v14) = v14 & 0xFB;
        }
        if ( (v14 & 1) != 0 )
        {
          v82 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 80LL);
          if ( !*v82 )
          {
            v83 = Context1 + 152;
            v84 = *((_QWORD *)Context1 + 19);
            if ( *(char **)(v84 + 8) != Context1 + 152 )
              __fastfail(3u);
            *v82 = v84;
            v82[1] = v83;
            *(_QWORD *)(v84 + 8) = v82;
            *v83 = v82;
            *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 48) + 184LL) + 104LL) + 64LL));
          }
          NtfsReleaseAllFiles(Context1, v8, 6LL);
          LOBYTE(v14) = v14 & 0xFE;
        }
        if ( (v14 & 2) != 0 )
        {
          ExReleaseResourceLite((PERESOURCE)(v8 + 2328));
          LOBYTE(v14) = v14 & 0xFD;
        }
        if ( (v14 & 0x20) != 0 )
        {
          NtfsReleaseVcb((__int64)Context1, v8);
          LOBYTE(v14) = v14 & 0xDF;
        }
        v33 = v98;
      }
    }
LABEL_96:
    LOBYTE(v11) = v11 | 2;
    v94 = v11;
    if ( (*(_DWORD *)(a3 + 512) & 8) != 0 || (v14 & 1) != 0 )
      v39 = *(_DWORD *)(*(_QWORD *)(v8 + 5512) + 144LL);
    else
      v39 = dword_140099B88;
    v101 = v39;
    if ( v39 < *(_DWORD *)(v8 + 356) )
      v39 = *(_DWORD *)(v8 + 356);
    *(_QWORD *)Length = v39;
    v101 = v39;
    goto LABEL_104;
  }
  if ( NtfsLookupInFileRecord(
         (__int64)Context1,
         *(_QWORD *)(a3 + 184),
         (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
         *(_DWORD *)(a3 + 256),
         (PCUNICODE_STRING)(a3 + 264),
         0LL,
         0,
         0LL,
         0,
         (__int64)&v119) )
  {
    NtfsUpdateScbFromAttribute((__int64)Context1, a3, v119);
    goto LABEL_76;
  }
  Clusters = 0;
LABEL_278:
  v9 = v97;
LABEL_279:
  v10 = v99;
LABEL_280:
  v87 = (v11 & 4) == 0;
  v88 = v105;
  if ( !v87 )
    *((_QWORD *)v105 + 3) = v10;
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  if ( v121[1] )
  {
    CcUnpinData(v121[1]);
    v121[1] = 0LL;
  }
  if ( v123[1] )
  {
    CcUnpinData(v123[1]);
    v123[1] = 0LL;
  }
  NtfsFreeIoContext((__int64)Context1);
  if ( v9 )
  {
    *((_QWORD *)v88 + 1) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v9, 0);
  }
  if ( (v14 & 8) != 0 || (v14 & 0x10) != 0 )
    NtfsReleasePagingResourcePriv(v89, a3);
  if ( (v14 & 4) != 0 )
    NtfsReleaseFcbEx((__int64)Context1, *(_QWORD *)(a3 + 184), 0);
  if ( (v14 & 0x20) != 0 )
    NtfsReleaseVcb((__int64)Context1, v8);
  if ( Object )
    ExFreePoolWithTag(Object, 0);
  return (unsigned int)Clusters;
}
