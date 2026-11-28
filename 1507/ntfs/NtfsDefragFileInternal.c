/*
 * XREFs of NtfsDefragFileInternal @ 0x1C008E3E4
 * Callers:
 *     NtfsDefragFile @ 0x1C008E1C4 (NtfsDefragFile.c)
 * Callees:
 *     LfsSetDefragLsn @ 0x1C0001018 (LfsSetDefragLsn.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0003974 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     NtfsInitializeIoContext @ 0x1C00049E8 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000B204 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000F340 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0013128 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C0013F7C (NtfsCreateMdlAndBuffer.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D1E0 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C001D384 (NtfsAcquireRange.c)
 *     NtfsSingleAsync @ 0x1C001DB58 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C001EE44 (NtfsWaitOnIo.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00214F0 (NtfsAcquireCheckpointSynchronization.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C00337B0 (WPP_SF_q.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCommitDelayedAllocation @ 0x1C008FE28 (NtfsCommitDelayedAllocation.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C0090070 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C009017C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0095F00 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsPreAllocateClusters @ 0x1C00B5AFC (NtfsPreAllocateClusters.c)
 *     NtfsCheckpointVolume @ 0x1C00B954C (NtfsCheckpointVolume.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00C1B7C (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsDeviceIoControl @ 0x1C00DA7A4 (NtfsDeviceIoControl.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsPushIndexRoot @ 0x1C018E978 (NtfsPushIndexRoot.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0195B10 (NtfsReleaseAllFiles.c)
 */

__int64 __fastcall NtfsDefragFileInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  NTSTATUS Clusters; // r12d
  __int64 v9; // r13
  char v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  struct _KEVENT *PoolWithTag; // rbx
  __int64 v22; // rdx
  __int64 v23; // rax
  char v24; // r15
  NTSTATUS v25; // eax
  char v26; // di
  int v27; // eax
  char v28; // di
  int v29; // eax
  int v30; // eax
  unsigned __int64 v31; // rax
  PVOID v32; // rbx
  struct _MDL *v33; // rax
  struct _MDL *v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // r8
  char v37; // r15
  char v38; // bl
  __int64 v39; // r8
  char v40; // di
  int v41; // ecx
  __int64 v42; // r9
  int v43; // eax
  __int64 v44; // rcx
  BOOLEAN v45; // r8
  int v46; // eax
  int v47; // r8d
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rdx
  char v51; // r10
  ULONG v52; // ecx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rbx
  char v57; // r8
  __int64 v58; // rbx
  __int64 v59; // rax
  __int64 v60; // rbx
  __int64 v61; // rbx
  char v62; // al
  __int64 v63; // rdx
  __int64 v64; // rbx
  __int64 v65; // rbx
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  int v69; // eax
  int v70; // r8d
  int v71; // r8d
  __int64 v72; // rcx
  int v73; // r8d
  int v74; // r8d
  __int64 v75; // rcx
  ULONG v76; // eax
  unsigned int v77; // edx
  _QWORD *v78; // rdx
  __int64 v79; // r8
  bool v80; // zf
  __int64 v81; // r15
  __int64 v82; // rcx
  PVOID v83; // rbx
  __int64 v85; // [rsp+28h] [rbp-260h]
  __int64 v86; // [rsp+28h] [rbp-260h]
  __int64 v87; // [rsp+30h] [rbp-258h]
  char v88[8]; // [rsp+38h] [rbp-250h]
  char v89[8]; // [rsp+38h] [rbp-250h]
  void *v90; // [rsp+40h] [rbp-248h]
  void *v91; // [rsp+40h] [rbp-248h]
  char v92; // [rsp+50h] [rbp-238h]
  char v93; // [rsp+51h] [rbp-237h]
  bool v94[7]; // [rsp+59h] [rbp-22Fh] BYREF
  PVOID P; // [rsp+60h] [rbp-228h] BYREF
  PMDL Mdl; // [rsp+68h] [rbp-220h] BYREF
  __int64 v97; // [rsp+70h] [rbp-218h]
  __int64 v98; // [rsp+78h] [rbp-210h]
  __int64 v99; // [rsp+80h] [rbp-208h]
  ULONG v100; // [rsp+88h] [rbp-200h] BYREF
  unsigned int v101; // [rsp+8Ch] [rbp-1FCh]
  int v102; // [rsp+90h] [rbp-1F8h]
  int v103; // [rsp+94h] [rbp-1F4h]
  __int64 v104; // [rsp+98h] [rbp-1F0h] BYREF
  __int64 v105; // [rsp+A0h] [rbp-1E8h]
  ULONG Length[2]; // [rsp+A8h] [rbp-1E0h] BYREF
  __int64 v107; // [rsp+B0h] [rbp-1D8h]
  __int64 v108; // [rsp+B8h] [rbp-1D0h]
  __int64 v109; // [rsp+C0h] [rbp-1C8h]
  LONGLONG v110; // [rsp+C8h] [rbp-1C0h] BYREF
  __int64 v111; // [rsp+D0h] [rbp-1B8h]
  __int64 v112; // [rsp+D8h] [rbp-1B0h]
  PVOID v113; // [rsp+E0h] [rbp-1A8h]
  __int64 MftRecord; // [rsp+E8h] [rbp-1A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+F0h] [rbp-198h] BYREF
  int v116; // [rsp+100h] [rbp-188h] BYREF
  __int64 v117; // [rsp+108h] [rbp-180h]
  __int64 v118; // [rsp+110h] [rbp-178h]
  __int64 v119; // [rsp+118h] [rbp-170h]
  _QWORD v120[12]; // [rsp+120h] [rbp-168h] BYREF
  _DWORD v121[20]; // [rsp+180h] [rbp-108h] BYREF
  _BYTE v122[56]; // [rsp+1D0h] [rbp-B8h] BYREF
  _DWORD v123[2]; // [rsp+208h] [rbp-80h] BYREF
  __int64 v124; // [rsp+210h] [rbp-78h]
  __int64 v125; // [rsp+218h] [rbp-70h]
  _QWORD v126[4]; // [rsp+220h] [rbp-68h] BYREF

  v105 = a4;
  v99 = a2;
  v108 = a1;
  v112 = a2;
  v107 = a3;
  v97 = a5;
  Clusters = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v109 = v9;
  Mdl = 0LL;
  P = 0LL;
  v121[0] = 0;
  memset(&v121[2], 0, 0x48uLL);
  v116 = 0;
  v117 = 0LL;
  v118 = 0LL;
  v119 = 0LL;
  v111 = 0LL;
  v113 = 0LL;
  v92 = 0;
  v10 = 9;
  if ( !v105 )
    v10 = 1;
  v93 = v10;
  memset(v120, 0, 0x58uLL);
  v12 = *(unsigned int *)(a5 + 24);
  if ( (_DWORD)v12 )
  {
    v13 = (unsigned int)v12;
    v98 = *(unsigned int *)(a5 + 24);
    v14 = *(_QWORD *)(a5 + 16);
    v15 = *(_QWORD *)(v9 + 280);
    if ( v14 + v12 > v15 )
    {
      v13 = v15 - v14;
      v98 = v15 - v14;
    }
    if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(a3 + 496) & 0x20) == 0 && *(_BYTE *)(a3 + 444) )
      v16 = *(_QWORD *)(a3 + 448) + *(unsigned int *)(v9 + 464);
    else
      v16 = *(_QWORD *)(a3 + 40) + *(unsigned int *)(v9 + 464);
    v17 = v16 >> *(_BYTE *)(v9 + 472);
    v18 = *(_QWORD *)(a5 + 8);
    if ( v18 >= v17 )
    {
      v19 = 0LL;
    }
    else
    {
      v19 = v17 - v18;
      if ( v13 < v19 )
        v19 = v13;
    }
    v98 = v19;
    if ( v19 > 0 )
    {
      v123[0] = 2;
      v123[1] = 1;
      v20 = *(_QWORD *)(a3 + 176);
      v124 = v14 << *(_BYTE *)(v20 + 472);
      v125 = v19 << *(_BYTE *)(v20 + 472);
      PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x18uLL, 0x4446744Eu);
      v113 = PoolWithTag;
      KeInitializeEvent(PoolWithTag, SynchronizationEvent, 0);
      v22 = *(_QWORD *)(a2 + 184);
      *(_BYTE *)(v22 - 72) = 14;
      *(_QWORD *)(v22 - 24) = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
      v23 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v23 - 16) = NtfsSimpleCompletionRoutine;
      *(_QWORD *)(v23 - 8) = PoolWithTag;
      *(_BYTE *)(v23 - 69) = 0;
      *(_BYTE *)(v23 - 69) = 64;
      *(_BYTE *)(v23 - 69) = -64;
      *(_BYTE *)(v23 - 69) = -32;
      v111 = *(_QWORD *)(a2 + 24);
      *(_QWORD *)(a2 + 24) = v123;
      v24 = v10 | 4;
      *(_DWORD *)(v22 - 64) = 0;
      *(_DWORD *)(v22 - 56) = 24;
      *(_DWORD *)(v22 - 48) = 5685324;
      *(_QWORD *)(v22 - 40) = 0LL;
      v25 = NtfsCallStorageDriver(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 208LL), a2, 0LL, &v104);
      if ( v25 >= 0 )
        v25 = v104;
      if ( v25 == 259 )
        KeWaitForSingleObject(PoolWithTag, Executive, 0, 0, 0LL);
      *(_QWORD *)(a2 + 24) = v111;
      v10 = v24 & 0xFB;
      v93 = v10;
      Clusters = 0;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
    {
      v10 &= ~8u;
      v93 = v10;
      LOBYTE(v13) = 1;
      NtfsAcquireExclusiveVcb(a1, v9, v13);
      v26 = 32;
      v92 = 32;
      v27 = *(_DWORD *)(v9 + 4);
      v11 = 1LL;
      if ( (v27 & 1) == 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_240;
        v73 = 803971;
LABEL_239:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v73);
LABEL_240:
        Clusters = -1073741202;
        goto LABEL_241;
      }
      if ( (v27 & 0x20) != 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_247:
          Clusters = -1073741431;
          goto LABEL_241;
        }
        v74 = 803981;
LABEL_246:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, v74);
        goto LABEL_247;
      }
    }
    else
    {
      v26 = 0;
    }
    if ( *(_DWORD *)(a3 + 240) != 160 && *(_QWORD *)(a3 + 16) || (v10 &= ~8u, v93 = v10, *(_QWORD *)(a3 + 16)) )
    {
      if ( (v10 & 8) != 0 && (*(_DWORD *)(v105 + 8) & 0x100) != 0 )
      {
        NtfsAcquirePagingResourceShared(1LL, a3, *(_BYTE *)(a1 + 8) & 1);
        v26 |= 0x10u;
      }
      else
      {
        NtfsAcquirePagingResourceExclusive(1LL, a3, *(_BYTE *)(a1 + 8) & 1);
        v26 |= 8u;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
    v28 = v26 | 4;
    v92 = v28;
    v11 = v105;
    if ( (*(_DWORD *)(a3 + 496) & 2) != 0 && v105 && (*(_DWORD *)(v105 + 4) & 0x8000000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 804032);
      Clusters = -1073741790;
      goto LABEL_241;
    }
    if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
    {
      v10 &= ~8u;
      v93 = v10;
    }
    if ( (v28 & 0x10) != 0 && ((v10 & 8) == 0 || (*(_DWORD *)(v105 + 8) & 0x100) == 0) )
    {
      NtfsReleasePagingResourcePriv(v105, a3);
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      NtfsAcquirePagingResourceExclusive(v75, a3, *(_BYTE *)(a1 + 8) & 1);
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
      v28 = v28 & 0xE3 | 0xC;
      v92 = v28;
      if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
      {
        v10 &= ~8u;
        v93 = v10;
      }
    }
    if ( (v10 & 8) != 0 )
    {
      v29 = *(_DWORD *)(v105 + 8);
      if ( (v29 & 0x100) == 0 )
      {
        *(_DWORD *)(v105 + 8) = v29 | 0x100;
        ++*(_DWORD *)(a3 + 432);
      }
      if ( (v28 & 8) != 0 )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v28 = v28 & 0xE7 | 0x10;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      v28 &= ~4u;
      v92 = v28;
    }
    v30 = *(_DWORD *)(a3 + 496);
    v11 = 0x10000LL;
    if ( (v30 & 0x10000) == 0 )
    {
      if ( (v30 & 0x4000000) == 0 )
      {
        if ( (*(_DWORD *)(a3 + 184) & 0x20) == 0 )
        {
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(a3 + 168),
                                   (PCUNICODE_STRING)(a3 + 248),
                                   0LL,
                                   0,
                                   0LL,
                                   0,
                                   (__int64)v120) )
            goto LABEL_237;
          NtfsUpdateScbFromAttribute(a1, a3, v120[0]);
        }
        if ( *(_DWORD *)(a3 + 240) == 160 )
        {
          if ( !*(_DWORD *)(a3 + 672) )
          {
            NtfsCleanupAttributeContext(v11, v120);
            memset(v120, 0, 0x58uLL);
            LODWORD(v90) = 0;
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     a1,
                                     *(_QWORD *)(a3 + 168),
                                     (PCUNICODE_STRING)(a3 + 248),
                                     0LL,
                                     0,
                                     0LL,
                                     (size_t)v90,
                                     (__int64)v120) )
            {
              NtfsAttachCorruption_IndexAttribute(
                a1,
                2,
                804207,
                0,
                *(_QWORD *)(a3 + 168) + 8LL,
                *(_QWORD *)(a3 + 168),
                *(_DWORD *)(a3 + 240),
                *(_WORD *)(a3 + 248) >> 1,
                *(void **)(a3 + 256));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x77000C456FLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 804207);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 804207LL);
            }
            NtfsUpdateIndexScbFromAttribute(a1);
          }
          if ( (*(_DWORD *)(a1 + 8) & 0x2000) != 0 )
            NtfsPushIndexRoot(a1, a3);
          *(_DWORD *)(a1 + 4) |= 0x8000u;
        }
        NtfsCleanupAttributeContext(v11, v120);
        v11 = (unsigned int)*(char *)(v9 + 472);
        if ( (*(_DWORD *)(a3 + 184) & 8) == 0 && *(_QWORD *)(a3 + 24) >= *(_QWORD *)(v97 + 8) << *(_BYTE *)(v9 + 472) )
        {
          v31 = (unsigned __int64)*(unsigned int *)(v97 + 24) << *(_BYTE *)(v9 + 472);
          if ( v31 > 0x100000 )
            v31 = 0x100000LL;
          *(_QWORD *)Length = v31;
          v100 = v31;
          v32 = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v31, 0x4446744Eu);
          P = v32;
          if ( v32 )
          {
            v33 = IoAllocateMdl(v32, Length[0], 0, 0, 0LL);
            v34 = v33;
            Mdl = v33;
            if ( v33 )
            {
              MmBuildMdlForNonPagedPool(v33);
              MmMdlPageContentsState(v34, 1LL);
            }
            else
            {
              ExFreePoolWithTag(P, 0);
              P = 0LL;
            }
          }
          if ( !P )
          {
            v10 |= 2u;
            v93 = v10;
            v76 = *(_DWORD *)(v9 + 340);
            if ( v76 < 0x10000 )
              v76 = 0x10000;
            v100 = v76;
          }
          NtfsInitializeIoContext(a1, (__int64)v121, 0);
          v103 = 10;
          if ( (v28 & 0x18) != 0 )
          {
            NtfsReleasePagingResourcePriv(v11, a3);
            v28 &= 0xE7u;
            v92 = v28;
          }
          if ( (v28 & 4) != 0 )
          {
            NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
            v28 &= ~4u;
            v92 = v28;
          }
          if ( (v28 & 0x20) != 0 )
          {
            ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
            v28 &= ~0x20u;
            v92 = v28;
          }
          if ( *(_DWORD *)(a1 + 20) )
          {
            *(_DWORD *)(a1 + 4) |= 0x40400u;
            NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
            Clusters = 0;
            v10 = v93;
            v28 = v92;
          }
          while ( 1 )
          {
            if ( Clusters )
              goto LABEL_280;
            v35 = v97;
            if ( !*(_DWORD *)(v97 + 24) )
              goto LABEL_280;
            NtfsPurgeFileRecordCache(a1);
            if ( v28 < 0 )
            {
              v37 = v10 & 0xDF;
              NtfsAcquireCheckpointSynchronization(a1, v9, 18);
              v38 = 0;
              LOBYTE(v39) = 1;
              NtfsAcquireSharedVcb(a1, v9, v39);
              v40 = v28 & 0x5F | 0x20;
              v41 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4LL);
              if ( (v41 & 1) == 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741202, 804416);
                NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 804416LL);
              }
              if ( (v41 & 0x20) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, -1073741431, 804425);
                NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 804425LL);
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1072), 1u);
              *(_BYTE *)(v9 + 1289) = 1;
              if ( *(_WORD *)(*(_QWORD *)(v9 + 1280) + 4LL) )
              {
                KeClearEvent((PRKEVENT)(v9 + 5376));
                v38 = 1;
              }
              ExReleaseResourceLite((PERESOURCE)(v9 + 1072));
              if ( v38 )
                KeWaitForSingleObject((PVOID)(v9 + 5376), Executive, 0, 0, 0LL);
              NtfsCheckpointVolume((PVOID)a1, 0, 0, *(_QWORD *)(a1 + 160));
              LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 216LL), NtfsLargeMax);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x12u,
                  (__int64)&WPP_a4a2db373862490e7fa7981a92f8022a_Traceguids,
                  v9);
              }
              LOBYTE(v42) = 1;
              NtfsFreeRecentlyDeallocated(a1, *(_QWORD *)(a1 + 64), &NtfsLargeMax, v42);
              NtfsMarkUnusedContextPreTrimProcessing(a1);
              NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, v122);
              v10 = v37 | 0x20;
              v93 = v10;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x13u,
                  (__int64)&WPP_a4a2db373862490e7fa7981a92f8022a_Traceguids,
                  v9);
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 1072), 1u);
              *(_BYTE *)(v9 + 1289) = 0;
              ExReleaseResourceLite((PERESOURCE)(v9 + 1072));
              NtfsReleaseCheckpointSynchronization(a1, v9, 18);
              v94[0] = (v40 & 0x20) != 0;
              NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, v122, v94);
              if ( v94[0] )
                ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
              v28 = v40 & 0xDF;
              v92 = v28;
              v35 = v97;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x20100) != 0 )
            {
              v10 &= ~8u;
              v93 = v10;
              LOBYTE(v36) = 1;
              NtfsAcquireExclusiveVcb(a1, v9, v36);
              v28 |= 0x20u;
              v92 = v28;
              v43 = *(_DWORD *)(v9 + 4);
              if ( (v43 & 1) == 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v70 = 804529;
                  goto LABEL_160;
                }
LABEL_161:
                Clusters = -1073741202;
                goto LABEL_163;
              }
              if ( (v43 & 0x20) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v71 = 804539;
                  goto LABEL_166;
                }
LABEL_167:
                Clusters = -1073741431;
LABEL_163:
                v10 = v93;
                v28 = v92;
                goto LABEL_196;
              }
            }
            v44 = *(unsigned int *)(*(_QWORD *)(a3 + 168) + 8LL);
            if ( (unsigned int)v44 <= 1 || (_DWORD)v44 == 6 )
            {
              v10 &= ~8u;
              v93 = v10;
              ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2280), 1u);
              NtfsAcquireAllFiles(a1, v9, 7LL);
              v28 |= 3u;
              v92 = v28;
            }
            else
            {
              while ( 1 )
              {
                if ( (*(_DWORD *)(a3 + 496) & 0x400000) != 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v9 + 2280), 1u);
                  v28 |= 2u;
                  v92 = v28;
                  v10 &= ~8u;
                  v93 = v10;
                }
                if ( *(_QWORD *)(a3 + 16) )
                {
                  v45 = *(_BYTE *)(a1 + 8) & 1;
                  if ( (v10 & 8) != 0 )
                  {
                    NtfsAcquirePagingResourceShared(v44, a3, v45);
                    v28 |= 0x10u;
                  }
                  else
                  {
                    NtfsAcquirePagingResourceExclusive(v44, a3, v45);
                    v28 |= 8u;
                  }
                  v92 = v28;
                }
                else
                {
                  v10 &= ~8u;
                  v93 = v10;
                }
                if ( (v10 & 8) == 0 )
                {
                  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 168), a3, 8);
                  v28 |= 4u;
                  v92 = v28;
                }
                LOBYTE(v44) = ((*(_DWORD *)(a3 + 496) & 0x400000) != 0) & ~((unsigned __int8)v28 >> 1);
                if ( !(_BYTE)v44 )
                  break;
                if ( (v28 & 4) != 0 )
                {
                  NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
                  v28 &= ~4u;
                  v92 = v28;
                }
                if ( (v28 & 8) != 0 || (v28 & 0x10) != 0 )
                {
                  NtfsReleasePagingResourcePriv(v44, a3);
                  v28 &= 0xE7u;
                  v92 = v28;
                }
              }
              v46 = *(_DWORD *)(a3 + 496);
              if ( (v46 & 0x10000) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v70 = 804678;
LABEL_160:
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v70);
                }
                goto LABEL_161;
              }
              if ( (v46 & 0x4000000) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v71 = 804688;
LABEL_166:
                  NtfsStatusTraceAndDebugInternal(0LL, -1073741431, v71);
                }
                goto LABEL_167;
              }
            }
            if ( (v28 & 1) != 0 && *(_DWORD *)(*(_QWORD *)(v9 + 48) + 572LL) <= 1u )
            {
              MftRecord = NtfsAllocateMftRecord(a1);
              NtfsDeallocateMftRecord(a1, v9, (unsigned int)MftRecord);
              NtfsCheckpointCurrentTransaction(a1);
            }
            v47 = *(_DWORD *)(a3 + 496);
            if ( (v47 & 0x40) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 804723);
              Clusters = -1073741533;
              goto LABEL_163;
            }
            if ( *(_QWORD *)(v35 + 8) > (__int64)(*(unsigned int *)(v9 + 464) + *(_QWORD *)(a3 + 24)) >> *(_BYTE *)(v9 + 472) )
            {
              v69 = 0;
              goto LABEL_148;
            }
            if ( (v47 & 2) != 0 && v105 && (*(_DWORD *)(v105 + 4) & 0x8000000) == 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 804746);
              Clusters = -1073741790;
              goto LABEL_163;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 || *(_DWORD *)(a3 + 240) != 128 )
            {
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a3 + 272) + 16LL), 0LL, 0, &IoStatus);
              if ( IoStatus.Status < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, IoStatus.Status, 804759);
                NtfsRaiseStatusInternal(a1, IoStatus.Status, 0, 0, 804759LL);
              }
            }
            if ( (v10 & 8) != 0 )
            {
              NtfsAcquireRange(
                a1,
                a3,
                *(_QWORD *)(v35 + 8) << *(_BYTE *)(v9 + 472),
                (unsigned __int64)*(unsigned int *)(v35 + 24) << *(_BYTE *)(v9 + 472),
                0,
                (__int64)&v116);
              v10 |= 0x10u;
              v93 = v10;
            }
            if ( NtfsLookupAllocation(a1, a3, *(_QWORD *)(v35 + 8), &v110, (PLONGLONG)Length) )
            {
              v48 = *(_QWORD *)Length;
              while ( 1 )
              {
                v49 = *(unsigned int *)(v35 + 24);
                if ( !(_DWORD)v49 || v48 <= 0 )
                  break;
                v50 = v48;
                if ( v49 < v48 )
                  v50 = *(unsigned int *)(v35 + 24);
                v51 = *(_BYTE *)(v9 + 472);
                v52 = v100;
                if ( v100 >= (unsigned __int64)(v50 << v51) )
                {
                  if ( v49 < v48 )
                    v48 = *(unsigned int *)(v35 + 24);
                  v52 = v48 << v51;
                }
                v104 = (__int64)v52 >> v51;
                v98 = v35 + 16;
                v53 = *(_QWORD *)(v35 + 16) + v104;
                if ( v53 > *(_QWORD *)(v9 + 280) || v53 > *(_QWORD *)(v9 + 5416) )
                {
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, -1073741791, 804810);
                  NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 804810LL);
                }
                NtfsPurgeFileRecordCache(a1);
                NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 72));
                v87 = *(_QWORD *)(v35 + 8);
                v54 = v104;
                Clusters = NtfsPreAllocateClusters(a1, v9, *(_QWORD *)(v97 + 16), v104, 0LL, (v10 & 8) != 0, v87, a3);
                NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
                v28 &= ~0x40u;
                v92 = v28;
                if ( Clusters < 0 )
                {
                  if ( Clusters != -1073741738 || !v103 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, Clusters, 804843);
                    NtfsRaiseStatusInternal(a1, Clusters, 0, 0, 804843LL);
                  }
                  --v103;
                  v28 |= 0x80u;
                  v92 = v28;
                  Clusters = 0;
                  break;
                }
                v55 = v54;
                if ( *(_DWORD *)(a3 + 240) == 128 && (*(_DWORD *)(a3 + 496) & 0x20) == 0 && *(_BYTE *)(a3 + 444) )
                  v56 = *(_QWORD *)(a3 + 448);
                else
                  v56 = *(_QWORD *)(a3 + 40);
                v57 = *(_BYTE *)(v9 + 472);
                v58 = (*(unsigned int *)(v9 + 464) + v56) >> v57;
                v59 = *(_QWORD *)(v97 + 8);
                if ( v59 < v58 )
                {
                  v60 = v58 - v59;
                  if ( v55 < v60 )
                    LODWORD(v60) = v55;
                  v61 = (unsigned int)((_DWORD)v60 << *(_DWORD *)(v9 + 472));
                  MftRecord = v61;
                  v62 = v10 & 1;
                  if ( (v10 & 1) != 0 )
                  {
                    v126[0] = v110 << v57;
                    v126[1] = *(_QWORD *)v98 << v57;
                    v126[2] = (unsigned int)v61;
                    v126[3] = 0LL;
                    Clusters = NtfsDeviceIoControl(a1, *(_QWORD *)(v9 + 208), 508004LL, 0LL, v126, 32, 0LL, 0, 0LL);
                    v62 = v10 & 1;
                  }
                  if ( !v62 || Clusters < 0 )
                  {
                    Clusters = 0;
                    v10 &= ~1u;
                    v93 = v10;
                    if ( (v10 & 2) != 0 )
                      NtfsCreateMdlAndBuffer(
                        a1,
                        1LL,
                        (((unsigned __int8)~v28 & ((*(_BYTE *)(a3 + 496) & 8) == 0)) != 0) + 1,
                        (POOL_TYPE)516,
                        &v100,
                        &Mdl,
                        &P);
                    v63 = v99;
                    *(_QWORD *)(v99 + 8) = Mdl;
                    LOBYTE(v90) = 0;
                    v88[0] = 3;
                    LODWORD(v85) = v61;
                    NtfsSingleAsync(
                      a1,
                      *(_QWORD *)(v9 + 208),
                      0LL,
                      0LL,
                      v110 << *(_BYTE *)(v9 + 472),
                      v85,
                      v63,
                      *(_QWORD *)v88,
                      v90);
                    NtfsWaitOnIo(a1);
                    v64 = v99;
                    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v99 + 48));
                    *(_QWORD *)(v64 + 56) = 0LL;
                    LOBYTE(v91) = 0;
                    v89[0] = 4;
                    LODWORD(v86) = MftRecord;
                    NtfsSingleAsync(
                      a1,
                      *(_QWORD *)(v9 + 208),
                      0LL,
                      0LL,
                      *(_QWORD *)(v97 + 16) << *(_BYTE *)(v9 + 472),
                      v86,
                      v64,
                      *(_QWORD *)v89,
                      v91);
                    NtfsWaitOnIo(a1);
                    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v64 + 48));
                    *(_QWORD *)(v64 + 56) = 0LL;
                    if ( (v10 & 2) != 0 )
                    {
                      NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
                      P = 0LL;
                      Mdl = 0LL;
                    }
                    *(_QWORD *)(v64 + 8) = 0LL;
                  }
                }
                LfsSetDefragLsn(*(_QWORD *)(v9 + 216));
                if ( (v10 & 8) != 0 )
                {
                  NtfsPurgeFileRecordCache(a1);
                  NtfsCommitDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
                  v65 = v104;
                }
                else
                {
                  v65 = v104;
                  NtfsReallocateRange(a1, a3, *(_QWORD *)(v97 + 8), *(_QWORD *)(v97 + 8), v104, v98, 1, 0);
                }
                NtfsCheckpointCurrentTransaction(a1);
                ++NtfsTrackDefragActivity;
                *(_QWORD *)v98 += v65;
                v66 = v97;
                *(_QWORD *)(v97 + 8) += v65;
                *(_DWORD *)(v66 + 24) -= v65;
                v48 = *(_QWORD *)Length - v65;
                *(_QWORD *)Length -= v65;
                v110 += v65;
                v35 = v66;
              }
            }
            else
            {
              v67 = *(_QWORD *)Length;
              *(_QWORD *)(v35 + 8) += *(_QWORD *)Length;
              v68 = *(unsigned int *)(v35 + 24);
              if ( v67 <= v68 )
              {
                v69 = v68 - v67;
LABEL_148:
                *(_DWORD *)(v35 + 24) = v69;
                goto LABEL_196;
              }
              *(_DWORD *)(v35 + 24) = 0;
            }
LABEL_196:
            NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
            if ( (v28 & 0x40) != 0 )
              NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL));
            if ( P && (v10 & 2) != 0 )
            {
              NtfsDeleteMdlAndBuffer(v9, (__int64)Mdl, P);
              *(_QWORD *)(v99 + 8) = 0LL;
              P = 0LL;
              Mdl = 0LL;
            }
            if ( (v10 & 0x10) != 0 )
            {
              NtfsReleaseRangeInternal(&v116);
              v10 &= ~0x10u;
              v93 = v10;
            }
            if ( (v28 & 8) != 0 || (v28 & 0x10) != 0 )
            {
              if ( a1 && *(_DWORD *)(a1 + 20) )
              {
                v77 = 0;
                v101 = 0;
                while ( v77 < 2 )
                {
                  v11 = *(_QWORD *)(a1 + 8LL * v77 + 40);
                  if ( !v11 || v11 == *(_QWORD *)(a3 + 168) )
                  {
                    v11 = *(_QWORD *)(a3 + 168);
                    *(_QWORD *)(a1 + 8LL * v77 + 40) = v11;
                    break;
                  }
                  v101 = ++v77;
                }
              }
              else
              {
                v72 = *(_QWORD *)(a3 + 168);
                if ( *(_WORD *)v72 != 1794 )
                  v72 = *(_QWORD *)(v72 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v72 + 104));
                if ( a1 )
                {
                  v11 = 0LL;
                  v102 = 0;
                  while ( (unsigned int)v11 < 2 )
                  {
                    if ( *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) == *(_QWORD *)(a3 + 168) )
                      *(_QWORD *)(a1 + 8LL * (unsigned int)v11 + 40) = 0LL;
                    v11 = (unsigned int)(v11 + 1);
                    v102 = v11;
                  }
                }
              }
              v28 &= 0xE7u;
              v92 = v28;
            }
            if ( (v28 & 4) != 0 )
            {
              NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
              v28 &= ~4u;
              v92 = v28;
            }
            if ( (v28 & 1) != 0 )
            {
              v78 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 72LL);
              if ( !*v78 )
              {
                v79 = *(_QWORD *)(a1 + 112);
                *v78 = v79;
                v78[1] = a1 + 112;
                if ( *(_QWORD *)(v79 + 8) != a1 + 112 )
                  __fastfail(3u);
                *(_QWORD *)(v79 + 8) = v78;
                *(_QWORD *)(a1 + 112) = v78;
                *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 168LL) + 96LL) + 64LL));
              }
              NtfsReleaseAllFiles(a1, v9, 6LL);
              v28 &= ~1u;
              v92 = v28;
            }
            if ( (v28 & 2) != 0 )
            {
              ExReleaseResourceLite((PERESOURCE)(v9 + 2280));
              v28 &= ~2u;
              v92 = v28;
            }
            if ( (v28 & 0x20) != 0 )
            {
              ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
              v28 &= ~0x20u;
              v92 = v28;
            }
          }
        }
LABEL_237:
        Clusters = 0;
        goto LABEL_280;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_247;
      v74 = 804139;
      goto LABEL_246;
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_240;
    v73 = 804129;
    goto LABEL_239;
  }
  Clusters = 0;
LABEL_241:
  v10 = v93;
  v28 = v92;
LABEL_280:
  v80 = (v10 & 4) == 0;
  v81 = v99;
  if ( !v80 )
    *(_QWORD *)(v99 + 24) = v111;
  NtfsCleanupAttributeContext(v11, v120);
  NtfsFreeIoContext(a1);
  v83 = P;
  if ( P )
  {
    *(_QWORD *)(v81 + 8) = 0LL;
    IoFreeMdl(Mdl);
    ExFreePoolWithTag(v83, 0);
  }
  if ( (v28 & 8) != 0 || (v28 & 0x10) != 0 )
    NtfsReleasePagingResourcePriv(v82, a3);
  if ( (v28 & 4) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
  if ( (v28 & 0x20) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v9 + 2176));
  if ( v113 )
    ExFreePoolWithTag(v113, 0);
  return (unsigned int)Clusters;
}
