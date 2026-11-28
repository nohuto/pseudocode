/*
 * XREFs of NtfsPerformHotFix @ 0x1400D0130
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0dd_EtwWriteTransfer @ 0x140043524 (McTemplateU0dd_EtwWriteTransfer.c)
 *     NtfsSwapMcbs @ 0x14004B3A8 (NtfsSwapMcbs.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAddBadCluster @ 0x1400C1EF4 (NtfsAddBadCluster.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D245C (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     LfsFlushToLsn @ 0x1401BBCC0 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1401C172C (NtfsAcquireAllFiles.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 */

void __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned int v2; // r13d
  struct _MDL *v3; // r12
  void *v4; // rsi
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rsi
  __int64 v10; // r14
  char v11; // cl
  __int64 v12; // rax
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r14
  unsigned int v18; // eax
  __int64 v19; // rcx
  struct _ERESOURCE *v20; // rcx
  __int64 Scb; // r14
  __int64 v22; // r9
  __int64 v23; // r14
  __int64 v24; // r14
  unsigned int j; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // r9d
  __int64 v31; // rdx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // r14d
  __int64 v40; // r15
  char v41; // r15
  __int64 v42; // rcx
  __int64 v43; // r9
  PIRP Irp; // [rsp+88h] [rbp-268h]
  int Irpa; // [rsp+88h] [rbp-268h]
  PIRP Irpb; // [rsp+88h] [rbp-268h]
  char v47; // [rsp+D9h] [rbp-217h]
  char v48; // [rsp+DAh] [rbp-216h]
  char v49; // [rsp+DBh] [rbp-215h]
  char v50[4]; // [rsp+DCh] [rbp-214h] BYREF
  NTSTATUS Exception; // [rsp+E0h] [rbp-210h]
  __int64 v52; // [rsp+E8h] [rbp-208h]
  unsigned int v53; // [rsp+F0h] [rbp-200h]
  PVOID Bcb; // [rsp+F8h] [rbp-1F8h] BYREF
  unsigned int v55; // [rsp+100h] [rbp-1F0h]
  LONGLONG v56; // [rsp+108h] [rbp-1E8h]
  PMDL Mdl; // [rsp+110h] [rbp-1E0h]
  char v58; // [rsp+118h] [rbp-1D8h]
  __int64 v59; // [rsp+120h] [rbp-1D0h] BYREF
  __int64 v60; // [rsp+128h] [rbp-1C8h]
  PVOID VirtualAddress; // [rsp+130h] [rbp-1C0h] BYREF
  __int64 v62; // [rsp+138h] [rbp-1B8h] BYREF
  int v63[2]; // [rsp+140h] [rbp-1B0h]
  __int64 v64; // [rsp+148h] [rbp-1A8h] BYREF
  unsigned int v65; // [rsp+150h] [rbp-1A0h]
  int v66; // [rsp+154h] [rbp-19Ch]
  unsigned int v67; // [rsp+158h] [rbp-198h]
  int v68; // [rsp+15Ch] [rbp-194h]
  int v69[2]; // [rsp+160h] [rbp-190h] BYREF
  __int64 v70; // [rsp+168h] [rbp-188h]
  __int64 v71; // [rsp+170h] [rbp-180h]
  __int64 v72; // [rsp+178h] [rbp-178h]
  PVOID Object; // [rsp+180h] [rbp-170h]
  int v74; // [rsp+188h] [rbp-168h]
  unsigned int v75; // [rsp+18Ch] [rbp-164h]
  signed int v76; // [rsp+190h] [rbp-160h]
  __int64 v77; // [rsp+198h] [rbp-158h] BYREF
  __int64 v78; // [rsp+1A0h] [rbp-150h]
  __int64 v79; // [rsp+1A8h] [rbp-148h]
  __int64 v80; // [rsp+1B0h] [rbp-140h]
  void *v81; // [rsp+1B8h] [rbp-138h]
  int v82[2]; // [rsp+1C0h] [rbp-130h] BYREF
  __int64 i; // [rsp+1C8h] [rbp-128h]
  __int64 v84; // [rsp+1D0h] [rbp-120h]
  __int64 v85; // [rsp+1D8h] [rbp-118h]
  __int64 v86; // [rsp+1E0h] [rbp-110h]
  __int64 v87; // [rsp+1E8h] [rbp-108h] BYREF
  _QWORD v88[5]; // [rsp+1F0h] [rbp-100h] BYREF
  __int128 v89; // [rsp+218h] [rbp-D8h] BYREF
  __int128 v90; // [rsp+228h] [rbp-C8h]
  __int64 v91; // [rsp+238h] [rbp-B8h]
  _QWORD v92[15]; // [rsp+248h] [rbp-A8h] BYREF

  v52 = a1;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v62 = 0LL;
  v59 = 0LL;
  v64 = 0LL;
  v77 = 0LL;
  *(_QWORD *)v69 = 0LL;
  VirtualAddress = 0LL;
  Bcb = 0LL;
  v47 = 0;
  v49 = 0;
  v2 = 0;
  v53 = 0;
  v79 = 0LL;
  *(_QWORD *)v63 = 0LL;
  v3 = 0LL;
  Mdl = 0LL;
  v48 = 0;
  v4 = *(void **)(a1 + 112);
  Object = v4;
  v81 = v4;
  memset(&v92[12], 0, 24);
  KeEnterCriticalRegion();
  v5 = *(_OWORD **)(a1 + 120);
  if ( v5 )
  {
    *(_OWORD *)&v92[13] = *v5;
    v92[12] = &v92[13];
  }
  else
  {
    v92[12] = 0LL;
  }
  v86 = IoSetActivityIdThread(v92[12]);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Irp) = 4;
    McTemplateK0pq_EtwWriteTransfer(v6, (__int64)&WORKITEM_START, v92[12], v7, (__int64)Irp);
  }
  *(_QWORD *)(a1 + 176) = a1 + 168;
  *(_QWORD *)(a1 + 168) = a1 + 168;
  *(_QWORD *)(a1 + 160) = a1 + 152;
  *(_QWORD *)(a1 + 152) = a1 + 152;
  v8 = NtfsInitializeTopLevelIrp((__int64)&v89, 1, 0LL);
  NtfsUpdateIrpContextWithTopLevel(a1, v8);
  NtfsDecodeFileObject(a1, (__int64)v4, &v62, &v59, &v64, &v87, 0);
  v9 = v62;
  v60 = *(_QWORD *)(v62 + 88);
  v88[2] = v60;
  v10 = *(_QWORD *)(a1 + 576);
  v70 = v10;
  v84 = v10;
  v88[4] = v10;
  v11 = *(_BYTE *)(v62 + 488);
  v72 = v10 >> v11;
  v78 = v10 >> v11;
  v85 = *(__int64 *)(a1 + 584) >> v11;
  v56 = v85;
  v88[3] = v85;
  v55 = (unsigned int)(*(_DWORD *)(v62 + 480) + *(_DWORD *)(a1 + 592)) >> *(_DWORD *)(v62 + 488);
  v67 = v55;
  v75 = v55;
  v68 = *(_DWORD *)(a1 + 640);
  v74 = v68;
  *(_DWORD *)(a1 + 640) = 0;
  v12 = *(_QWORD *)(a1 + 40);
  v71 = v12;
  v80 = v12;
  v87 = v12;
  *(_QWORD *)(a1 + 40) = 0LL;
  if ( v12 )
  {
    v2 = *(_DWORD *)(v12 + 48);
    v53 = v2;
  }
  v76 = v2;
  memset(v92, 0, 0x58uLL);
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_QWORD *)(a1 + 112) = 0LL;
  *((_QWORD *)&v89 + 1) = v10;
  v13 = v64;
  *(_QWORD *)&v90 = v64;
  LOBYTE(v14) = 1;
  NtfsAcquireExclusiveVcb(a1, v9, v14);
  if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
    goto LABEL_88;
  v17 = v59;
  if ( *(_QWORD *)(v13 + 16) )
  {
    LOBYTE(v16) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v59, v16) )
    {
      v18 = 0;
      v65 = 0;
      while ( v18 < 2 )
      {
        v19 = *(_QWORD *)(a1 + 8LL * v18 + 48);
        if ( !v19 || v19 == v17 )
        {
          *(_QWORD *)(a1 + 8LL * v18 + 48) = v17;
          break;
        }
        v65 = ++v18;
      }
    }
  }
  NtfsAcquireAllFiles(a1, v9, 7LL);
  v47 = 1;
  if ( (*(_DWORD *)(v13 + 512) & 0x42) != 0 )
  {
LABEL_88:
    v41 = v47;
  }
  else
  {
    if ( v13 == *(_QWORD *)(v9 + 72) || v13 == *(_QWORD *)(v9 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v13 + 184), v13, 8);
      if ( *(_WORD *)v17 == 1794 )
        v20 = (struct _ERESOURCE *)(*(_QWORD *)(v17 + 104) + 64LL);
      else
        v20 = *(struct _ERESOURCE **)(v17 + 8);
      ExReleaseResourceLite(v20);
    }
    if ( (*(_DWORD *)(v17 + 4) & 4) != 0 && (*(_DWORD *)(v13 + 200) & 0x10) != 0 )
    {
      v88[0] = 917516LL;
      v88[1] = L"Mirror";
      v50[0] = 0;
      i = 0LL;
      *(_QWORD *)v82 = 0LL;
      Scb = NtfsCreateScb(a1, *(_QWORD *)(v13 + 184), 128, (unsigned int)v88, 0, 0LL, (__int64)v50);
      *(_QWORD *)v63 = Scb;
      *(_WORD *)(Scb + 264) = 0;
      NtfsUpdateScbFromAttribute(a1, Scb, 0LL, v22);
      NtfsSnapshotScb(a1, Scb);
      v23 = 0LL;
      for ( i = 0LL; ; i = v23 )
      {
        LOBYTE(v15) = *(_BYTE *)(v9 + 488);
        if ( v23 >= (__int64)(*(_QWORD *)(v13 + 24) + *(unsigned int *)(v9 + 480)) >> v15
          || !NtfsLookupNtfsMcbEntryWithSyncFlag(v13 + 400, v23, (LONGLONG *)v82, (LONGLONG *)v69, 0LL, 0LL, 0LL, 0LL) )
        {
          break;
        }
        if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                 *(_QWORD *)v63 + 400LL,
                                 v23,
                                 *(LONGLONG *)v82,
                                 *(unsigned __int64 *)v69,
                                 0,
                                 1u) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC4842u);
          NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 804930LL);
        }
        v23 += *(_QWORD *)v69;
      }
      v79 = v13;
      v13 = *(_QWORD *)v63;
      v64 = *(_QWORD *)v63;
    }
    v24 = v72;
    for ( j = v55; j; v67 = j )
    {
      if ( !(unsigned __int8)NtfsLookupAllocation(a1, v60, v56, &v77, v69)
        && (unsigned __int8)NtfsLookupAllocation(a1, v13, v24, &v77, v69)
        && v77 == v56 )
      {
        *(_DWORD *)(*(_QWORD *)(v13 + 184) + 16LL) |= 1u;
        if ( !v71 )
        {
          v66 = 100;
          NtfsCreateInternalAttributeStream(a1, (__int64)&unk_140064200, 0LL);
          Exception = 0;
          NtfsPinStream(a1, v13, v70, *(unsigned int *)(v9 + 356), &Bcb, &VirtualAddress);
          v3 = IoAllocateMdl(VirtualAddress, *(_DWORD *)(v9 + 356), 0, 0, 0LL);
          Mdl = v3;
          MmProbeAndLockPages(v3, 0, IoWriteAccess);
          v48 = 1;
          v26 = (unsigned int)--v66;
          v24 = v72;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
        {
          McTemplateU0dd_EtwWriteTransfer(v26, &deviosup_c18627, v24, SHIDWORD(v78));
        }
        NtfsSnapshotScb(a1, v13);
        v27 = *(_QWORD *)(v13 + 496);
        if ( v24 < *(_QWORD *)(v27 + 64) )
          *(_QWORD *)(v27 + 64) = v24;
        v28 = *(_QWORD *)(v13 + 496);
        if ( v24 > *(_QWORD *)(v28 + 72) )
          *(_QWORD *)(v28 + 72) = v24;
        NtfsDeallocateClusters(a1, v9, v13, v24, v24, v13 + 472);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(v60 + 184),
                                 (PCUNICODE_STRING)(v60 + 264),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v92) )
        {
          v29 = v60;
          if ( (*(_DWORD *)(v60 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              805095,
              v30,
              *(_QWORD *)(v60 + 184) + 8LL,
              *(_QWORD *)(v60 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000C48E7LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC48E7u);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(v60 + 184) + 8LL),
              *(_QWORD *)(v60 + 184),
              805095LL);
          }
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
        {
          McTemplateU0dd_EtwWriteTransfer(v29, &deviosup_c18669, v56, SHIDWORD(v56));
        }
        NtfsAddBadCluster(a1, v9, v56);
        v49 = 1;
        v58 = 1;
        NtfsSnapshotScb(a1, v60);
        v31 = v60;
        v32 = *(_QWORD *)(v60 + 496);
        if ( v32 )
        {
          if ( v56 < *(_QWORD *)(v32 + 64) )
            *(_QWORD *)(v32 + 64) = v56;
          *(_QWORD *)(*(_QWORD *)(v31 + 496) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
        }
        NtfsAddAttributeAllocation(a1, (__int64)&NtfsLarge1, 0);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v33, &deviosup_c18722);
        }
        NtfsAddAllocation(a1, 1LL, 0, 0LL);
        NtfsCleanupAttributeContext(v34, v92);
        if ( !v71 )
        {
          v59 = v70;
          MmSetAddressRangeModified(VirtualAddress, *(unsigned int *)(v9 + 356));
          MmUnlockPages(v3);
          v48 = 0;
          IoFreeMdl(v3);
          v3 = 0LL;
          Mdl = 0LL;
          CcSetDirtyPinnedData(Bcb, 0LL);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          VirtualAddress = 0LL;
          if ( (*(_DWORD *)(v13 + 512) & 1) != 0 )
            v59 -= *(_QWORD *)(*(_QWORD *)(v13 + 192) + 1952LL);
          if ( v13 != *(_QWORD *)(v9 + 64) )
          {
            LOBYTE(Irpa) = 0;
            Exception = NtfsFlushUserStream(a1, v13, &v59, *(unsigned int *)(v9 + 356), Irpa);
            if ( Exception < 0 )
            {
              v35 = *(_QWORD *)(a1 + 144);
              if ( a1 != v35 && *(_BYTE *)(a1 + 32) == 3 )
                v35 = a1;
              if ( *(int *)(v35 + 24) < 0 )
              {
                v36 = *(_QWORD *)(v35 + 16);
                if ( (v36 & 0x20000) != 0 )
                {
                  *(_DWORD *)(v35 + 24) = 0;
                  *(_QWORD *)(v35 + 16) = (unsigned int)v36 & 0xFFFDFFFF;
                }
              }
            }
          }
        }
        NtfsCommitCurrentTransaction(a1);
        if ( v13 == *(_QWORD *)(v9 + 64) )
        {
          v37 = *(_QWORD *)(v9 + 48);
          if ( *(_QWORD *)(v37 + 280) )
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v37 + 288) + 16LL),
              &NtfsLarge0,
              4 * *(_DWORD *)(v9 + 360),
              0LL);
        }
        else
        {
          NtfsWriteLog(a1, v13, 0, 23, 0LL, 0, 0, 0LL, 0, v24 << *(_BYTE *)(v9 + 488), 0, 0, *(_DWORD *)(v9 + 356));
          NtfsCommitCurrentTransaction(a1);
        }
        LfsFlushToLsn(*(_QWORD *)(v9 + 232), NtfsLargeMax);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x400000) != 0 )
        {
          McTemplateU0_EtwWriteTransfer(v38, &deviosup_c18857);
        }
      }
      v72 = ++v24;
      v78 = v24;
      ++v56;
      v15 = *(unsigned int *)(v9 + 356) + v70;
      v70 = v15;
      v84 = v15;
      j = v55 - 1;
      v55 = j;
    }
    v39 = v63[0];
    if ( *(_QWORD *)v63 )
    {
      v40 = v79;
      NtfsSwapMcbs(*(_QWORD *)v63 + 400LL, v79 + 400);
      NtfsTeardownStructures(a1, v39, 0LL);
      v64 = v40;
    }
    if ( v49 )
      NtfsWriteBadClusterHotFixEvent(a1, v75, v68);
    v41 = 1;
  }
  NtfsCleanupAttributeContext(v15, v92);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  VirtualAddress = 0LL;
  if ( v48 )
    MmUnlockPages(v3);
  if ( v3 )
    IoFreeMdl(v3);
  if ( v41 )
    NtfsReleaseAllFiles(a1, v9, 6LL);
  NtfsReleaseVcb(a1, v9);
  if ( NtfsStatusDebugFlags
    && v2
    && v2 != 294
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741802
    && v2 + 2147483643 > 1
    && v2 != -1073741807
    && v2 != 259
    && v2 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v2, 0xC4A5Fu);
  }
  NtfsExtendedCompleteRequestInternal(a1, v71, v2, v87 != 0, v76 >= 0);
  ObfDereferenceObject(Object);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
  {
    LODWORD(Irpb) = 4;
    McTemplateK0pq_EtwWriteTransfer(v42, (__int64)&WORKITEM_COMPLETE, v92[12], v43, (__int64)Irpb);
  }
  IoClearActivityIdThread(v86);
  KeLeaveCriticalRegion();
}
