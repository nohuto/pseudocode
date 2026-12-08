/*
 * XREFs of NtfsEncryptDecryptOnline
 * Callers:
 *     NtfsSetEncryption
 * Callees:
 *     _guard_dispatch_icall
 *     LfsFlushToLsn
 *     LfsSetDefragLsn
 *     McTemplateU0p_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdzdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireRange
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAdjustFcbAllocatedClusterCount
 *     NtfsAllocateClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointVolume
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttribute
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateMdlAndBuffer
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteMdlAndBuffer
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsFreeRecentlyDeallocated
 *     NtfsInitializeIoContext
 *     NtfsLockFsRtlHeader
 *     NtfsLookupAllocation
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPersistDelayedAllocation
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseDelayedAllocation
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsReleaseRangeInternal
 *     NtfsReleaseVcb
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSingleAsync
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateScbFromAttribute
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWaitOnIo
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsEncryptDecryptOnline(__int64 a1, _IRP *a2, unsigned __int64 a3, __int64 a4, int a5)
{
  char v8; // di
  unsigned int v9; // ebx
  __int64 v10; // r13
  __int16 *Scb; // r12
  __int64 k; // rcx
  unsigned __int8 v13; // di
  __int64 v14; // r11
  unsigned __int16 v15; // ax
  unsigned int v16; // r8d
  __int64 v17; // r12
  int v18; // r10d
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  ULONG v22; // eax
  PVOID PoolWithTag; // r15
  _MDL *Mdl; // rax
  PVOID v25; // rax
  ULONG v26; // ecx
  __int64 v27; // rcx
  char v28; // r15
  char v29; // r15
  char v30; // di
  __int64 *v31; // rbx
  int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  char v36; // di
  int v37; // eax
  unsigned int v38; // r8d
  __int64 v39; // rbx
  ULONG v40; // eax
  _DWORD *v41; // rbx
  signed int v42; // r8d
  char v43; // r15
  char v44; // di
  __int64 v45; // rcx
  __int64 v46; // rcx
  char v47; // r15
  char v48; // di
  __int64 v49; // rdx
  bool v50; // zf
  int v51; // eax
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // rbx
  int v57; // r12d
  int v58; // eax
  int v59; // eax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  char v63; // di
  char v64; // cl
  LONGLONG v65; // r12
  LONGLONG v66; // rdx
  int v67; // eax
  int v68; // eax
  int v69; // eax
  __int16 *v70; // rdi
  int v71; // ebx
  __int64 v72; // r9
  __int64 v73; // rcx
  char v74; // di
  __int16 *v75; // rbx
  LONGLONG v76; // rcx
  __int64 v77; // rax
  LONGLONG v78; // rdx
  __int64 v79; // r9
  signed int v80; // eax
  int v81; // eax
  __int64 v82; // rcx
  unsigned int i; // eax
  __int64 v84; // rcx
  char v85; // al
  __int64 v86; // rcx
  unsigned int v87; // r8d
  __int64 v88; // rdx
  unsigned int j; // eax
  __int64 v90; // rax
  __int64 v91; // rcx
  PVOID v92; // r15
  _QWORD *v93; // r15
  unsigned int v94; // eax
  PIRP Irp; // [rsp+B8h] [rbp-2D8h]
  PIRP Irpa; // [rsp+B8h] [rbp-2D8h]
  PULONG Index; // [rsp+C8h] [rbp-2C8h]
  PULONG Indexa; // [rsp+C8h] [rbp-2C8h]
  char v100[8]; // [rsp+D0h] [rbp-2C0h]
  char v101; // [rsp+11Ch] [rbp-274h]
  char v102; // [rsp+11Dh] [rbp-273h]
  char v103; // [rsp+11Dh] [rbp-273h]
  bool v104; // [rsp+11Fh] [rbp-271h] BYREF
  int v105; // [rsp+120h] [rbp-270h]
  signed int v106; // [rsp+124h] [rbp-26Ch]
  unsigned int v107; // [rsp+128h] [rbp-268h]
  unsigned __int64 v108; // [rsp+130h] [rbp-260h]
  char v109; // [rsp+138h] [rbp-258h]
  PVOID P; // [rsp+140h] [rbp-250h] BYREF
  ULONG Length; // [rsp+148h] [rbp-248h]
  PMDL MemoryDescriptorList; // [rsp+150h] [rbp-240h] BYREF
  ULONG v113; // [rsp+158h] [rbp-238h]
  LONGLONG SectorCountFromLbn; // [rsp+160h] [rbp-230h] BYREF
  int v115; // [rsp+168h] [rbp-228h]
  unsigned int v116; // [rsp+16Ch] [rbp-224h]
  int v117; // [rsp+170h] [rbp-220h]
  ULONG64 BytesRead[2]; // [rsp+178h] [rbp-218h]
  __int16 *v119; // [rsp+188h] [rbp-208h]
  __int16 v120; // [rsp+190h] [rbp-200h]
  LONGLONG v121; // [rsp+198h] [rbp-1F8h] BYREF
  LONGLONG v122; // [rsp+1A0h] [rbp-1F0h] BYREF
  __int128 v123; // [rsp+1A8h] [rbp-1E8h]
  unsigned int v124; // [rsp+1B8h] [rbp-1D8h]
  __int64 v125[3]; // [rsp+1C0h] [rbp-1D0h] BYREF
  __int128 v126; // [rsp+1D8h] [rbp-1B8h]
  ULONG v127; // [rsp+1E8h] [rbp-1A8h] BYREF
  LONGLONG Lbn; // [rsp+1F0h] [rbp-1A0h] BYREF
  __int64 v129; // [rsp+1F8h] [rbp-198h] BYREF
  __int64 v130; // [rsp+200h] [rbp-190h] BYREF
  __int64 v131; // [rsp+208h] [rbp-188h]
  LONGLONG v132; // [rsp+210h] [rbp-180h] BYREF
  __int128 v133; // [rsp+218h] [rbp-178h] BYREF
  __int128 v134; // [rsp+228h] [rbp-168h]
  int *v135[12]; // [rsp+238h] [rbp-158h] BYREF
  LONGLONG v136; // [rsp+298h] [rbp-F8h]
  _OWORD v137[3]; // [rsp+2A8h] [rbp-E8h] BYREF
  __int64 v138; // [rsp+2D8h] [rbp-B8h]
  __int128 v139; // [rsp+2E8h] [rbp-A8h]
  _OWORD v140[9]; // [rsp+2F8h] [rbp-98h] BYREF

  v8 = 0x80;
  v9 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 184) + 96LL);
  v125[1] = v10;
  MemoryDescriptorList = 0LL;
  P = 0LL;
  v106 = 0;
  v113 = 0;
  memset(v140, 0, 0x5CuLL);
  v133 = 0LL;
  v134 = 0LL;
  v122 = 0LL;
  v117 = 0;
  SectorCountFromLbn = 0LL;
  Lbn = 0LL;
  LOBYTE(v105) = 0;
  Scb = 0LL;
  v119 = 0LL;
  *(_QWORD *)(a1 + 16) |= 0x80000000uLL;
  memset(v135, 0, 0x58uLL);
  v101 = 1;
  if ( *(_QWORD *)(a3 + 16) )
  {
    if ( (a5 & 0x2000000) != 0 || (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
    {
      NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
      v8 = -126;
    }
    else
    {
      NtfsAcquirePagingShared(a1, a3, *(_BYTE *)(a1 + 12) & 1, 0LL);
      v8 = -124;
    }
  }
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
  v13 = v8 | 1;
  Length = *(_DWORD *)(a3 + 512);
  if ( (Length & 2) != 0 && a4 && (*(_DWORD *)(a4 + 4) & 0x8000000) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
      v15 = *(_WORD *)(v14 + 6);
      if ( v15 > 0x40u || (v15 & 1) != 0 )
      {
        v15 = 0;
        v117 = 0;
      }
      else
      {
        v117 = *(unsigned __int16 *)(v14 + 6);
      }
      *(_QWORD *)&v126 = v15;
      *((_QWORD *)&v126 + 1) = v14 + 32;
      *(_OWORD *)BytesRead = v126;
      McTemplateU0ppwwpipdzdd_EtwWriteTransfer(*(_QWORD *)(a3 + 184), v15 >> 1, KeGetCurrentThread());
    }
    v9 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_19;
    }
    v16 = 809931;
    goto LABEL_18;
  }
  if ( (v13 & 4) != 0 && (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    NtfsReleasePagingResourcePriv(k, a3);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    NtfsAcquirePagingResourceExclusive(a1, a3, *(_BYTE *)(a1 + 12) & 1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
    v13 = v13 & 0xF8 | 3;
  }
  k = a4 + 8;
  if ( (*(_DWORD *)(a4 + 8) & 0x100) == 0 )
  {
    SetFlagInterlocked((unsigned int *)k, 0x100u);
    *(_DWORD *)(a3 + 448) += v18;
  }
  if ( (v13 & 2) != 0 && (*(_DWORD *)(a3 + 200) & 0x2000000) == 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
    v13 = v13 & 0xF9 | 4;
  }
  v19 = *(_DWORD *)(a3 + 512);
  if ( (v19 & 0x10000) != 0 )
  {
    v9 = -1073741202;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_19;
    }
    v16 = 810012;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v16);
LABEL_19:
    v17 = 2LL;
    goto LABEL_272;
  }
  if ( (v19 & 0x4000000) != 0 )
  {
    v9 = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_19;
    }
    v16 = 810022;
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a3 + 184),
            (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
            *(unsigned int *)(a3 + 256),
            (PCUNICODE_STRING)(a3 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v135) )
    {
      v9 = 0;
      goto LABEL_19;
    }
    NtfsUpdateScbFromAttribute(a1, a3, (__int64)v135[0]);
    NtfsCleanupAttributeContext(v20, v135);
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  v13 &= ~1u;
  NtfsCleanupAttributeContext(v21, v135);
  v101 = 0;
  v22 = *(_DWORD *)(v10 + 356);
  if ( v22 < 0x200000 )
  {
    v22 = 0x200000;
  }
  Length = v22;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v22, 'DFtN');
  P = PoolWithTag;
  if ( !PoolWithTag
    || ((Mdl = IoAllocateMdl(PoolWithTag, Length, 0, 0, 0LL), (MemoryDescriptorList = Mdl) == 0LL)
      ? (ExFreePoolWithTag(PoolWithTag, 0), v25 = 0LL, P = 0LL)
      : (MmBuildMdlForNonPagedPool(Mdl),
         MmMdlPageContentsState(MemoryDescriptorList, MmMdlPageContentsInvariant),
         v25 = PoolWithTag),
        !v25) )
  {
    v13 |= 0x40u;
    if ( (*(_DWORD *)(a3 + 512) & 8) != 0 )
    {
      v26 = *(_DWORD *)(*(_QWORD *)(v10 + 5512) + 144LL);
    }
    else
    {
      v26 = dword_140099B88;
    }
    if ( v26 < *(_DWORD *)(v10 + 356) )
    {
      v26 = *(_DWORD *)(v10 + 356);
    }
    Length = v26;
  }
  NtfsInitializeIoContext(a1, v140, 0);
  if ( (v13 & 6) != 0 )
  {
    NtfsReleasePagingResourcePriv(v27, a3);
    v13 &= 0xF9u;
  }
  v28 = 0;
  while ( 1 )
  {
    if ( (_BYTE)v105 )
    {
      goto LABEL_243;
    }
    v121 = 0LL;
    v130 = 0LL;
    v125[0] = 0LL;
    NtfsPurgeFileRecordCache(a1);
    if ( (v13 & 0x20) != 0 )
    {
      memset(v137, 0, sizeof(v137));
      v138 = 0LL;
      v104 = 0;
      v29 = v28 & 0xF7;
      NtfsAcquireCheckpointSynchronization(a1, v10, 18);
      v102 = 0;
      NtfsAcquireSharedVcb(a1, v10, 1);
      v30 = v13 & 0xD7 | 8;
      v31 = (__int64 *)(a1 + 104);
      v32 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL);
      if ( (v32 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xC5CFCu);
        }
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 810236LL);
      }
      if ( (v32 & 0x20) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xC5D05u);
        }
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 810245LL);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(v10 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(v10 + 1400));
        v102 = 1;
      }
      BytesRead[0] = a1 + 104;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      if ( v102 )
      {
        KeWaitForSingleObject((PVOID)(v10 + 1400), Executive, 0, 0, 0LL);
        v31 = (__int64 *)BytesRead[0];
      }
      NtfsCheckpointVolume((unsigned int *)a1, v10, 1, 0, 0, 0, *(_QWORD *)(a1 + 200));
      LfsFlushToLsn(*(_QWORD *)(*v31 + 232), NtfsLargeMax);
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v33, &deviosup_c23845, v10);
      }
      NtfsFreeRecentlyDeallocated((int *)a1, *v31, &NtfsLargeMax, 1u);
      NtfsMarkUnusedContextPreTrimProcessing(a1);
      NtfsPrepareToWaitForDeallocatedClustersToDrain(a1, (__int64)v137);
      v28 = v29 | 8;
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v34, &deviosup_c23860, v10);
      }
      ExAcquireResourceExclusiveLite((PERESOURCE)(v10 + 1064), 1u);
      *(_BYTE *)(v10 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(v10 + 1064));
      NtfsReleaseCheckpointSynchronization(v35, v10, 18);
      v104 = (v30 & 8) != 0;
      NtfsWaitForDeallocatedClustersToDrainAfterPrepare(a1, (__int64)v137, &v104);
      if ( v104 )
      {
        NtfsReleaseVcb(a1, v10);
      }
      v13 = v30 & 0xF7;
    }
    while ( 1 )
    {
      NtfsReleaseQuotaControlIfOwned(a1);
      NtfsAcquireSharedVcb(a1, v10, 1);
      v36 = v13 | 8;
      if ( (v28 & 4) != 0 )
      {
        NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
        v13 = v36 | 2;
      }
      else
      {
        NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
        v13 = v36 | 4;
      }
      v37 = *(_DWORD *)(a3 + 512);
      if ( (v37 & 0x10000) != 0 )
      {
        v9 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v38 = 810364;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      if ( (v37 & 0x4000000) != 0 )
      {
        v9 = -1073741431;
        if ( NtfsStatusDebugFlags )
        {
          v38 = 810374;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      if ( (v37 & 0x40) != 0 )
      {
        v9 = -1073741533;
        if ( NtfsStatusDebugFlags )
        {
          v38 = 810384;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      if ( (v37 & 2) != 0 )
      {
        if ( a4 )
        {
          LODWORD(v108) = *(_DWORD *)(a4 + 4);
          if ( (v108 & 0x8000000) == 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v39 = *(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL);
              v40 = *(unsigned __int16 *)(v39 + 6);
              if ( (unsigned __int16)v40 > 0x40u || (v40 & 1) != 0 )
              {
                v40 = 0;
              }
              Length = v40;
              *(_QWORD *)&v123 = (unsigned __int16)v40;
              *((_QWORD *)&v123 + 1) = v39 + 32;
              v139 = v123;
              McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
                *(unsigned __int16 *)(a3 + 264) >> 1,
                &deviosup_c23965,
                KeGetCurrentThread());
            }
            v9 = -1073741790;
            if ( NtfsStatusDebugFlags )
            {
              v38 = 810415;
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
          v38 = 810425;
          goto LABEL_77;
        }
        goto LABEL_78;
      }
      v106 = Length;
      v113 = Length;
      v41 = (_DWORD *)(a3 + 632);
      v108 = a3 + 40;
      if ( *(_QWORD *)(a3 + 632) + (int)Length >= *(__int64 *)(a3 + 40) )
      {
        v42 = -*(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL) & (*(_DWORD *)(*(_QWORD *)(a3 + 192) + 356LL)
                                                           + *(_DWORD *)(a3 + 40)
                                                           + ~*v41);
        v113 = v42;
        if ( v42 > (int)Length )
        {
          v42 = Length;
        }
        v106 = v42;
        v113 = v42;
      }
      if ( (v13 & 4) == 0 )
      {
        break;
      }
      NtfsLockFsRtlHeader(a1, a3);
      v43 = v28 | 2;
      if ( *(_QWORD *)v41 + v106 < *(__int64 *)v108 )
      {
        if ( (a5 & 0x2000000) != 0 )
        {
          memset(v135, 0, 0x58uLL);
          NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(a3 + 184), a3, 8);
          v44 = v13 | 1;
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a3 + 184),
                  (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
                  128LL,
                  (PCUNICODE_STRING)&NtfsEfsBackupName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v135) )
          {
            NtfsReleasePagingResourcePriv(v45, a3);
            v44 &= ~4u;
            v43 |= 0x14u;
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v13 = v44 & 0xFE;
          NtfsCleanupAttributeContext(v46, v135);
          v101 = 0;
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v108, a3);
        v13 &= ~4u;
        v43 |= 4u;
      }
      NtfsUnlockFsRtlHeader(a1, a3);
      v28 = v43 & 0xFD;
      if ( (v28 & 4) == 0 )
      {
        v41 = (_DWORD *)(a3 + 632);
        v108 = a3 + 40;
        break;
      }
      if ( (v13 & 8) != 0 )
      {
        NtfsReleaseVcb(a1, v10);
        v13 &= ~8u;
      }
    }
    v47 = v28 & 0xFB;
    if ( (a5 & 0x2000000) != 0 )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
      v48 = v13 | 1;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v119 = Scb;
      *((_DWORD *)Scb + 128) |= 0x800000u;
      NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 0, 0LL, 0LL);
      memset(v135, 0, 0x58uLL);
      v49 = *((_QWORD *)Scb + 23);
      BytesRead[0] = (ULONG64)(Scb + 256);
      *(_QWORD *)&v123 = Scb + 256;
      v50 = NtfsLookupInFileRecord(
              a1,
              v49,
              (_DWORD *)(v49 + 8),
              *((unsigned int *)Scb + 64),
              (PCUNICODE_STRING)(Scb + 132),
              0LL,
              0,
              0LL,
              0,
              (__int64)v135) == 0;
      v51 = *(_DWORD *)BytesRead[0];
      if ( v50 )
      {
        *(_DWORD *)v123 = v51 & 0xFFFFFF7F;
        NtfsCreateAttribute(a1, 0LL, *((_QWORD *)Scb + 23), (__int64)Scb, 0LL, 0LL, 0LL, 1, 0, 0LL);
        *((_DWORD *)Scb + 128) &= ~0x40u;
        v52 = v108;
      }
      else
      {
        *(_DWORD *)v123 = v51 | 0x80;
        NtfsUpdateScbFromAttribute(a1, (__int64)Scb, (__int64)v135[0]);
        NtfsSnapshotScb((_QWORD *)a1, (__int64)Scb);
        *(_QWORD *)(*((_QWORD *)Scb + 62) + 96LL) = a1;
        if ( !*((_BYTE *)v135[0] + 8) )
        {
LABEL_123:
          NtfsCheckpointCurrentTransaction(a1);
          NtfsCleanupAttributeContext(v53, v135);
          v101 = 0;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v13 = v48 & 0xFE;
          NtfsReleaseQuotaControlIfOwned(a1);
          goto LABEL_124;
        }
        NtfsDeleteAllocation(a1, 0LL, (_CC_FILE_SIZES *)Scb, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
        v52 = a3 + 40;
        v41 = (_DWORD *)(a3 + 632);
      }
      v108 = v52;
      goto LABEL_123;
    }
LABEL_124:
    BytesRead[0] = (ULONG64)v41;
    if ( (v47 & 0x10) != 0 )
    {
      BytesRead[0] = (ULONG64)v41;
      if ( *(_QWORD *)(a3 + 632) + v106 < *(__int64 *)(a3 + 40) )
      {
        ExConvertExclusiveToSharedLite(*(PERESOURCE *)(a3 + 16));
        v13 = v13 & 0xF9 | 4;
        BytesRead[0] = a3 + 632;
      }
    }
    v28 = v47 & 0xEF;
    v54 = *(_QWORD *)v108;
    v108 = v54;
    v55 = *(_QWORD *)v41;
    v56 = v54;
    if ( v55 < v54 )
    {
      break;
    }
    v131 = v54;
    v105 = 1;
    v109 = 1;
LABEL_200:
    NtfsReleaseQuotaControlIfOwned(a1);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
    v13 |= 1u;
    if ( (_BYTE)v105 )
    {
      v56 = -1LL;
    }
    v79 = (unsigned __int8)v105;
    if ( (a5 & 0x2000000) == 0 )
    {
      v79 = 0LL;
    }
    Irpa = (PIRP)v56;
    v80 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, __int64))qword_1400999A8)(
            a1,
            *(_QWORD *)(a3 + 184),
            a3 + 264,
            v79);
    v9 = v80;
    v107 = v80;
    if ( v80 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v80 < 0xFFFFFFED
        && v80 != -1073741802
        && (unsigned int)(v80 + 2147483643) > 1
        && v80 != -1073741807
        && v80 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v80, 0xC60C6u);
      }
      NtfsRaiseStatusInternal(a1, v9, 0, 0, 811206LL);
    }
    NtfsPersistDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, (LONGLONG)Irpa);
    if ( (_BYTE)v105 )
    {
      v81 = a5;
      if ( (a5 & 0x4000000) != 0 )
      {
        NtfsDeleteEncryptionContext(a3);
        *(_QWORD *)(a3 + 632) = -1LL;
        v81 = a5;
      }
      else
      {
        *(_QWORD *)(a3 + 632) = 0LL;
      }
      *(_DWORD *)(a3 + 200) &= ~v81;
    }
    else
    {
      *(_QWORD *)(a3 + 632) = v108;
    }
    *(_QWORD *)(a1 + 16) &= ~0x40000uLL;
    if ( (v28 & 2) != 0 )
    {
      NtfsUnlockFsRtlHeader(a1, a3);
      v28 &= ~2u;
    }
    NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
    if ( P && (v13 & 0x40) != 0 )
    {
      NtfsDeleteMdlAndBuffer(v10, MemoryDescriptorList, P);
      a2->MdlAddress = 0LL;
      P = 0LL;
      MemoryDescriptorList = 0LL;
    }
    v82 = 1LL;
    if ( (v28 & 1) != 0 )
    {
      NtfsReleaseRangeInternal((int *)&v133);
      v28 &= ~1u;
      v82 = 1LL;
    }
    if ( Scb )
    {
      NtfsDeleteInternalAttributeStream(a1, (__int64)Scb, 1, 0);
      Scb = 0LL;
      v119 = 0LL;
    }
    if ( (v13 & 6) != 0 )
    {
      NtfsReleasePagingResourcePriv(v82, a3);
      v13 &= 0xF9u;
    }
    if ( (v13 & 1) != 0 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
      v13 &= ~1u;
    }
    if ( (a5 & 0x2000000) != 0 )
    {
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
      if ( !(_BYTE)v105 )
      {
        goto LABEL_240;
      }
      NtfsReleaseQuotaControlIfOwned(a1);
      memset(v135, 0, 0x58uLL);
      NtfsAcquirePagingResourceExclusive(a1, a3, 1u);
      v124 = 0;
      for ( i = 0; ; ++i )
      {
        v124 = i;
        if ( i >= 2 )
        {
          break;
        }
        v84 = *(_QWORD *)(a1 + 8LL * i + 48);
        if ( !v84 || v84 == *(_QWORD *)(a3 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = *(_QWORD *)(a3 + 184);
          break;
        }
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
      Scb = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
      v119 = Scb;
      *((_DWORD *)Scb + 128) |= 0x800000u;
      *((_DWORD *)Scb + 128) |= 0x80u;
      v85 = NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 184),
              (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
              128LL,
              (PCUNICODE_STRING)&NtfsEfsBackupName,
              0LL,
              0,
              0LL,
              0,
              (__int64)v135);
      while ( v85 )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a3 + 184), 7, v135);
        v87 = *((_DWORD *)Scb + 64);
        v88 = *((_QWORD *)Scb + 23);
        if ( v135[5] )
        {
          *(_DWORD *)v100 = 0;
          v85 = NtfsLookupExternalAttribute(
                  a1,
                  v88,
                  v87,
                  (__int64)(Scb + 132),
                  0LL,
                  0,
                  0LL,
                  *(size_t *)v100,
                  (__int64)v135);
        }
        else
        {
          v85 = NtfsLookupInFileRecord(a1, v88, 0LL, v87, (PCUNICODE_STRING)(Scb + 132), 0LL, 0, 0LL, 0, (__int64)v135);
        }
      }
      NtfsCleanupAttributeContext(v86, v135);
      v101 = 0;
      NtfsCheckpointCurrentTransaction(a1);
      *((_DWORD *)Scb + 128) |= 0x40u;
      NtfsTeardownStructures(a1, (__int64)Scb, 0LL, 0, 0LL);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
    }
    if ( (_BYTE)v105 )
    {
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 232LL), NtfsLargeMax);
    }
LABEL_240:
    if ( (v13 & 8) != 0 )
    {
      NtfsReleaseVcb(a1, v10);
      v13 &= ~8u;
    }
  }
  v57 = v106;
  if ( (v13 & 4) != 0 )
  {
    NtfsAcquireRange(a1, a3, v55, v106, 0, (__int64)&v133);
    v28 |= 1u;
  }
  v58 = *(_DWORD *)(a3 + 200);
  if ( (v58 & a5) == 0 )
  {
    *(_DWORD *)(a3 + 200) = a5 | v58;
  }
  *(_QWORD *)(a1 + 16) |= 0x40000uLL;
  v56 = *(_QWORD *)BytesRead[0];
  v108 = v56;
  v131 = v56;
  while ( 2 )
  {
    LOBYTE(v59) = v105;
    while ( 1 )
    {
      if ( (_BYTE)v59 || v57 <= 0 )
      {
        Scb = v119;
        goto LABEL_200;
      }
      if ( (v13 & 4) != 0 && (v28 & 1) == 0 )
      {
        NtfsAcquireRange(a1, a3, *(_QWORD *)(a3 + 632), v57, 0, (__int64)&v133);
        v28 |= 1u;
      }
      if ( (unsigned __int8)NtfsLookupAllocation(
                              a1,
                              a3,
                              (v56 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                              &v121,
                              &v130)
        && v121 != -1 )
      {
        break;
      }
      LODWORD(v77) = v57;
      if ( v57 >= (unsigned __int64)(v130 << *(_BYTE *)(v10 + 488)) )
      {
        v77 = v130 << *(_BYTE *)(v10 + 488);
      }
      v122 = (__int64)(*(unsigned int *)(v10 + 480) + (unsigned __int64)(unsigned int)v77) >> *(_BYTE *)(v10 + 488);
      v78 = v122 << *(_BYTE *)(v10 + 488);
      v56 += v78;
      v108 = v56;
      v131 = v56;
      v57 -= v78;
      v106 = v57;
      v113 = v57;
LABEL_196:
      v59 = (unsigned __int8)v105;
      if ( v56 >= *(_QWORD *)(a3 + 40) )
      {
        v59 = 1;
      }
      v105 = v59;
      v109 = v59;
    }
    LODWORD(v60) = v57;
    if ( v57 >= (unsigned __int64)(v130 << *(_BYTE *)(v10 + 488)) )
    {
      v60 = v130 << *(_BYTE *)(v10 + 488);
    }
    v122 = (__int64)(*(unsigned int *)(v10 + 480) + (unsigned __int64)(unsigned int)v60) >> *(_BYTE *)(v10 + 488);
    NtfsPurgeFileRecordCache(a1);
    if ( (unsigned __int8)NtfsAllocateClusters(
                            a1,
                            *(_QWORD **)(a3 + 192),
                            a3,
                            (v56 + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488),
                            1u,
                            v122,
                            0LL,
                            0,
                            v13 >> 7,
                            1,
                            &v122) )
    {
      v117 = 0;
      v120 = 0;
      if ( (v13 & 0x40) != 0 )
      {
        v127 = v122 << *(_BYTE *)(v10 + 488);
        NtfsCreateMdlAndBuffer(
          a1,
          v61,
          2 - ((*(_DWORD *)(a3 + 512) & 8) != 0),
          NonPagedPoolNxCacheAligned,
          &v127,
          &MemoryDescriptorList,
          &P);
      }
      v64 = *(_BYTE *)(v10 + 488);
      v65 = (v56 + *(unsigned int *)(v10 + 480)) >> v64;
      v136 = v65;
      v66 = v65 + v122 - 1;
      *(_QWORD *)&v126 = v66;
      while ( 1 )
      {
        if ( v65 > v66 || v65 < 0 )
        {
          if ( (v13 & 0x40) != 0 )
          {
            NtfsDeleteMdlAndBuffer(v10, MemoryDescriptorList, P);
            P = 0LL;
            MemoryDescriptorList = 0LL;
          }
          LfsSetDefragLsn(*(_QWORD *)(v10 + 232));
          NtfsPurgeFileRecordCache(a1);
          v57 = v106;
          goto LABEL_196;
        }
        v132 = v65 << v64;
        BytesRead[0] = v66 - v65 == 0x7FFFFFFFFFFFFFFFLL ? 0x7FFFFFFFFFFFFFFFLL : v66 - v65 + 1;
        if ( !FsRtlLookupBaseMcbEntry(
                (PBASE_MCB)(*(_QWORD *)(a1 + 192) + 40LL),
                v65,
                &Lbn,
                &SectorCountFromLbn,
                0LL,
                0LL,
                0LL) )
        {
          break;
        }
        if ( Lbn == -1 )
        {
          v76 = BytesRead[0];
          if ( SectorCountFromLbn <= (__int64)BytesRead[0] )
          {
            goto LABEL_189;
          }
          goto LABEL_188;
        }
        v67 = SectorCountFromLbn;
        if ( SectorCountFromLbn > (__int64)BytesRead[0] )
        {
          v67 = BytesRead[0];
          SectorCountFromLbn = BytesRead[0];
        }
        BytesRead[0] = (unsigned int)(v67 << *(_DWORD *)(v10 + 488));
        v107 = 0;
        a2->MdlAddress = MemoryDescriptorList;
        if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
        {
          IoClearFsTrackOffsetState(a2);
        }
        LODWORD(Index) = BytesRead[0];
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v10 + 224),
          v10,
          a3,
          v65 << *(_BYTE *)(v10 + 488),
          v121 << *(_BYTE *)(v10 + 488),
          (ULONG64)Index,
          a2,
          3,
          0,
          (*(_DWORD *)(a3 + 200) & 0x4000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
        a2->IoStatus.Information = 0LL;
        if ( *(_QWORD *)(a3 + 504) )
        {
          v68 = *(_DWORD *)(a3 + 200);
          if ( v68 >= 0 && (v68 & 0x4000000) != 0 && qword_140099940 )
          {
            qword_140099940(P, &v132, LODWORD(BytesRead[0]));
          }
        }
        if ( *(_QWORD *)(a3 + 504) )
        {
          v69 = *(_DWORD *)(a3 + 200);
          if ( v69 >= 0 && (v69 & 0x2000000) != 0 && qword_140099948 )
          {
            qword_140099948(P, P, &v132, LODWORD(BytesRead[0]), *(_QWORD *)(a3 + 504));
          }
        }
        if ( IoIrpHasFsTrackOffsetExtensionType(a2) )
        {
          IoClearFsTrackOffsetState(a2);
        }
        LODWORD(Indexa) = BytesRead[0];
        NtfsSingleAsync(
          a1,
          *(_DEVICE_OBJECT **)(v10 + 224),
          v10,
          a3,
          v65 << *(_BYTE *)(v10 + 488),
          Lbn << *(_BYTE *)(v10 + 488),
          (ULONG64)Indexa,
          a2,
          4,
          0,
          (*(_DWORD *)(a3 + 200) & 0x2000000) != 0 ? 8 : 4);
        NtfsWaitOnIo(a1, a2, a3);
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
        a2->IoStatus.Information = 0LL;
        a2->MdlAddress = 0LL;
        if ( (a5 & 0x2000000) != 0 )
        {
          v129 = SectorCountFromLbn;
          NtfsReleaseQuotaControlIfOwned(a1);
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a3 + 184), a3, 8);
          v103 = v13 | 1;
          v70 = NtfsCreateScb(a1, *(_QWORD *)(a3 + 184), 128, (const UNICODE_STRING *)&NtfsEfsBackupName, 0, 0LL, 0LL);
          v119 = v70;
          NtfsCreateInternalAttributeStream(a1, (__int64)v70, 0, 0, 0LL, 0LL);
          NtfsPreloadAllocationInternal(a1, a3, 0, v65, v65 + v129 - 1, 0LL);
          NtfsAddNtfsMcbEntry((__int64)(v70 + 200), v125[0], v121, SectorCountFromLbn, 0, 1u);
          NtfsRemoveNtfsMcbEntry(a3 + 400, v65, SectorCountFromLbn);
          v71 = ((__int64 (__fastcall *)(__int64, _QWORD, unsigned __int64, _QWORD, __int64))qword_1400999A8)(
                  a1,
                  *(_QWORD *)(a3 + 184),
                  a3 + 264,
                  0LL,
                  v56 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488)));
          v107 = v71;
          if ( v71 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v71 < 0xFFFFFFED
              && v71 != -1073741802
              && (unsigned int)(v71 + 2147483643) > 1
              && v71 != -1073741807
              && v71 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v71, 0xC6016u);
            }
            NtfsRaiseStatusInternal(a1, v71, 0, 0, 811030LL);
          }
          memset(v135, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *((_QWORD *)v70 + 23),
                  (_DWORD *)(*((_QWORD *)v70 + 23) + 8LL),
                  *((unsigned int *)v70 + 64),
                  (PCUNICODE_STRING)(v70 + 132),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)v135)
            && (*((_DWORD *)v70 + 128) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA9000C6020LL,
              v72,
              (_DWORD *)(*((_QWORD *)v70 + 23) + 8LL),
              *((_QWORD *)v70 + 23),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000C6020LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC6020u);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v70 + 23) + 8, *((_QWORD *)v70 + 23), 811040LL);
          }
          NtfsSnapshotScb((_QWORD *)a1, (__int64)v70);
          *(_QWORD *)(*((_QWORD *)v70 + 62) + 96LL) = a1;
          NtfsAddAttributeAllocation((_DWORD *)a1, (__int64)v70, (__int64)v135, v125, &v129, 0);
          NtfsCleanupAttributeContext(v73, v135);
          v101 = 0;
          *(_QWORD *)&v123 = *((_QWORD *)v70 + 59);
          NtfsUpdateScbFromAttribute(a1, (__int64)v70, 0LL);
          v74 = v103;
          v75 = v119;
          if ( *(_BYTE *)(*((_QWORD *)v119 + 23) + 38LL) && *((_QWORD *)v119 + 59) != (_QWORD)v123 )
          {
            NtfsPurgeFileRecordCache(a1);
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 72), 0);
            NtfsAdjustFcbAllocatedClusterCount(
              a1,
              *((_QWORD *)v75 + 23),
              (__int64)(*((_QWORD *)v75 + 59) - v123) >> *(_BYTE *)(v10 + 488));
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
            v74 = v103 & 0xEF;
          }
          NtfsPersistDelayedAllocation((_QWORD *)a1, v65, v65 + v129 - 1, 1, (LONGLONG)Irp);
          v56 = v108;
          *(_QWORD *)(a3 + 632) = v108 + (SectorCountFromLbn << *(_BYTE *)(v10 + 488));
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
          v13 = v74 & 0xFE;
          v125[0] += SectorCountFromLbn;
        }
LABEL_189:
        v121 += SectorCountFromLbn;
        v64 = *(_BYTE *)(v10 + 488);
        v56 += SectorCountFromLbn << v64;
        v108 = v56;
        v131 = v56;
        v106 -= SectorCountFromLbn << v64;
        v113 = v106;
        v65 += SectorCountFromLbn;
        v136 = v65;
        v66 = v126;
      }
      v76 = BytesRead[0];
LABEL_188:
      SectorCountFromLbn = v76;
      goto LABEL_189;
    }
    if ( !(_WORD)v117 )
    {
      v62 = 1LL;
      v117 = 1;
      v120 = 1;
      v63 = v13 | 0x20;
      if ( (v28 & 1) != 0 )
      {
        NtfsReleaseRangeInternal((int *)&v133);
        v28 &= ~1u;
      }
      NtfsReleasePagingResourcePriv(v62, a3);
      v13 = v63 & 0xF9;
      continue;
    }
    break;
  }
  v9 = -1073741697;
  if ( NtfsStatusDebugFlags )
  {
    v38 = 810740;
LABEL_77:
    NtfsStatusTraceAndDebugInternal(0LL, v9, v38);
  }
LABEL_78:
  v107 = v9;
LABEL_243:
  *(_QWORD *)(a1 + 16) &= ~0x40000uLL;
  if ( (v13 & 0x10) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
    v13 &= ~0x10u;
  }
  if ( P && (v13 & 0x40) != 0 )
  {
    NtfsDeleteMdlAndBuffer(v10, MemoryDescriptorList, P);
    a2->MdlAddress = 0LL;
    P = 0LL;
    MemoryDescriptorList = 0LL;
  }
  v17 = 2LL;
  if ( (v28 & 2) != 0 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
    v28 &= ~2u;
  }
  NtfsReleaseDelayedAllocation((_QWORD *)a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( (v28 & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 28) )
    {
      *(_OWORD *)(a1 + 72) = v133;
      *(_OWORD *)(a1 + 88) = v134;
    }
    else
    {
      NtfsReleaseRangeInternal((int *)&v133);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
  }
  if ( (v13 & 6) != 0 )
  {
    if ( *(_DWORD *)(a1 + 28) )
    {
      v116 = 0;
      for ( j = 0; ; ++j )
      {
        v116 = j;
        if ( j >= 2 )
        {
          break;
        }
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
      v115 = 0;
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v115 = k;
        if ( (unsigned int)k >= 2 )
        {
          break;
        }
        if ( *(_QWORD *)(a1 + 8LL * (unsigned int)k + 48) == *(_QWORD *)(a3 + 184) )
        {
          *(_QWORD *)(a1 + 8LL * (unsigned int)k + 48) = 0LL;
        }
      }
    }
    v13 &= 0xF9u;
  }
  if ( (v13 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v13 &= ~1u;
  }
  if ( (v13 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
    v13 &= ~8u;
  }
LABEL_272:
  v90 = *(unsigned int *)(a1 + 16);
  LODWORD(v90) = v90 & 0x7FFFFFFF;
  *(_QWORD *)(a1 + 16) = v90;
  if ( v101 )
  {
    NtfsCleanupAttributeContext(k, v135);
  }
  NtfsFreeIoContext(a1);
  v92 = P;
  if ( P )
  {
    a2->MdlAddress = 0LL;
    IoFreeMdl(MemoryDescriptorList);
    ExFreePoolWithTag(v92, 0);
  }
  if ( (v13 & 6) != 0 )
  {
    v93 = (_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(a1 + 28) )
    {
      v94 = 0;
      while ( *v93 && *v93 != *(_QWORD *)(a3 + 184) )
      {
        ++v94;
        ++v93;
        if ( v94 >= 2 )
        {
          goto LABEL_288;
        }
      }
      *(_QWORD *)(a1 + 8LL * v94 + 48) = *(_QWORD *)(a3 + 184);
    }
    else
    {
      NtfsReleasePagingResourcePriv(v91, *(_QWORD *)(a3 + 184));
      do
      {
        if ( *v93 == *(_QWORD *)(a3 + 184) )
        {
          *v93 = 0LL;
        }
        ++v93;
        --v17;
      }
      while ( v17 );
    }
  }
LABEL_288:
  if ( (v13 & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
  }
  if ( (v13 & 8) != 0 )
  {
    NtfsReleaseVcb(a1, v10);
  }
  return v9;
}
