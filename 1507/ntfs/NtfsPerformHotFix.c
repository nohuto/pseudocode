/*
 * XREFs of NtfsPerformHotFix @ 0x1C0035FF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSnapshotScbInternal @ 0x1C000DE70 (NtfsSnapshotScbInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     WPP_SF_ @ 0x1C0024644 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     WPP_SF_LL @ 0x1C00377F8 (WPP_SF_LL.c)
 *     NtfsSwapMcbs @ 0x1C003A13C (NtfsSwapMcbs.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsDeleteScb @ 0x1C00A5150 (NtfsDeleteScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAddBadCluster @ 0x1C016358C (NtfsAddBadCluster.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0195B10 (NtfsReleaseAllFiles.c)
 */

__int64 __fastcall NtfsPerformHotFix(__int64 a1)
{
  unsigned __int64 v1; // rbp
  struct _MDL *Mdl; // r12
  __int64 v4; // rbx
  _OWORD *v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r9
  ULONG_PTR v9; // rax
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rax
  char v15; // cl
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  NTSTATUS v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // r9
  unsigned int i; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct _ERESOURCE *v26; // rcx
  __int64 Scb; // r15
  __int64 v28; // r15
  int j; // eax
  LONGLONG v30; // r15
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r8
  int v36; // r9d
  __int64 v37; // rcx
  __int64 v38; // r9
  __int64 v39; // r15
  __int64 v40; // rcx
  void *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r14
  __int64 v45; // r15
  __int64 v46; // r14
  void *v47; // r13
  void *v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rcx
  struct _ERESOURCE *v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rcx
  struct _ERESOURCE *v54; // rcx
  NTSTATUS v55; // ebx
  PIRP Irp; // [rsp+1C0h] [rbp+1C0h]
  PIRP Irpa; // [rsp+1C0h] [rbp+1C0h]
  int Irpb; // [rsp+1C0h] [rbp+1C0h]
  size_t v60; // [rsp+1E0h] [rbp+1E0h]
  _BYTE v61[416]; // [rsp+250h] [rbp+250h] BYREF

  v1 = (unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(v1 + 64) = a1;
  *(_BYTE *)(v1 + 248) = 0;
  memset((void *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 249), 0, 0x27uLL);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  *(_BYTE *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 1) = 1;
  *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = 0LL;
  Mdl = 0LL;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
  *(_BYTE *)v1 = 0;
  v4 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = v4;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB0) = v4;
  v5 = *(_OWORD **)(a1 + 80);
  if ( v5 )
  {
    *(_OWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x188) = *v5;
    v6 = v1 + 392;
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180) = v6;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8) = IoSetActivityIdThread(v6);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(Irp) = 4;
    Template_pq(
      v7,
      &WORKITEM_START,
      *(const GUID **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180),
      v8,
      (__int64)Irp);
  }
  *(_QWORD *)(a1 + 136) = a1 + 128;
  *(_QWORD *)(a1 + 128) = a1 + 128;
  *(_QWORD *)(a1 + 120) = a1 + 112;
  *(_QWORD *)(a1 + 112) = a1 + 112;
  v9 = NtfsInitializeTopLevelIrp(v1 + 248, 1, 0);
  NtfsUpdateIrpContextWithTopLevel(a1, v9);
  v10 = *(_QWORD *)(v4 + 24);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = v11;
    v12 = *(_QWORD *)(v10 + 168);
  }
  else
  {
    v12 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    v11 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x98);
  }
  v13 = *(_QWORD *)(v11 + 88);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = v13;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xF0) = v13;
  v14 = *(_QWORD *)(a1 + 480);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v14;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = v14;
  v15 = *(_BYTE *)(v11 + 472);
  v16 = v14 >> v15;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v16;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v16;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = *(__int64 *)(a1 + 488) >> v15;
  LODWORD(v16) = (unsigned int)(*(_DWORD *)(v11 + 464) + *(_DWORD *)(a1 + 496)) >> *(_DWORD *)(v11 + 472);
  *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = v16;
  *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C) = v16;
  v17 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = v17;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xB8) = v17;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v17 )
    *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = *(_DWORD *)(v17 + 48);
  memset((void *)(v1 + 288), 0, 0x58uLL);
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x100) = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                   + 0x50);
  *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x108) = v10;
  LOBYTE(v18) = 1;
  NtfsAcquireExclusiveVcb(a1, v11, v18);
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(v10 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(v19, v12, 1u);
      for ( i = 0; i < 2; ++i )
      {
        v24 = *(_QWORD *)(a1 + 8LL * i + 40);
        if ( !v24 || v24 == v12 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v12;
          break;
        }
      }
    }
    NtfsAcquireAllFiles(a1, v11, 7LL);
    if ( v10 == *(_QWORD *)(v11 + 72) || v10 == *(_QWORD *)(v11 + 48) )
    {
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v10 + 168), v10, 8);
      if ( *(_WORD *)v12 == 1794 )
        v26 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 96) + 64LL);
      else
        v26 = *(struct _ERESOURCE **)(v12 + 8);
      ExReleaseResourceLite(v26);
    }
    if ( (*(_DWORD *)(v10 + 496) & 0x42) != 0 )
    {
      v46 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      v47 = *(void **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    }
    else
    {
      if ( (*(_DWORD *)(v12 + 4) & 4) != 0 && (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
      {
        *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD8) = 786444;
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE0) = L"Mirror";
        Scb = NtfsCreateScb(a1, *(_QWORD *)(v10 + 168), 128, (int)v1 + 216, 0, 0LL, v1 + 32);
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = Scb;
        *(_WORD *)(Scb + 248) = 0;
        NtfsUpdateScbFromAttribute(a1, Scb, 0LL);
        NtfsSnapshotScbInternal((_QWORD *)a1, Scb, 0);
        v28 = 0LL;
        for ( *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = 0LL;
              ;
              *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xD0) = v28 )
        {
          LOBYTE(v25) = *(_BYTE *)(v11 + 472);
          if ( v28 >= (__int64)(*(unsigned int *)(v11 + 464) + *(_QWORD *)(v10 + 24)) >> v25
            || !NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v10 + 384,
                  v28,
                  (LONGLONG *)(v1 + 232),
                  (LONGLONG *)(v1 + 128),
                  0LL,
                  0LL,
                  0LL,
                  0LL) )
          {
            break;
          }
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(
                                   (_QWORD *)(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) + 384LL),
                                   v28,
                                   *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xE8),
                                   *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
                                   0,
                                   1) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741670, 802974);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 802974LL);
          }
          v28 += *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
        }
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v10;
        v10 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v10;
      }
      for ( j = *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC);
            j;
            *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x6C) = j )
      {
        v30 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
        if ( !NtfsLookupAllocation(
                a1,
                *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
                v30,
                (LONGLONG *)(v1 + 200),
                (PLONGLONG)(v1 + 128))
          && NtfsLookupAllocation(
               a1,
               v10,
               *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
               (LONGLONG *)(v1 + 200),
               (PLONGLONG)(v1 + 128))
          && *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC8) == v30 )
        {
          *(_DWORD *)(*(_QWORD *)(v10 + 168) + 16LL) |= 1u;
          if ( !*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) )
          {
            *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68) = 100;
            NtfsCreateInternalAttributeStream(a1, v10, 0LL, 0LL, &unk_1C004E130, 0LL);
            *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
            NtfsPinStream(
              a1,
              v10,
              *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50),
              *(unsigned int *)(v11 + 340),
              v1 + 16,
              v1 + 88);
            Mdl = IoAllocateMdl(
                    *(PVOID *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
                    *(_DWORD *)(v11 + 340),
                    0,
                    0,
                    0LL);
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = Mdl;
            MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
            *(_BYTE *)v1 = 1;
            --*(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x68);
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_LL(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              14LL,
              v31,
              *(unsigned int *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18),
              *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA4));
          }
          NtfsSnapshotScbInternal((_QWORD *)a1, v10, 0);
          v32 = *(_QWORD *)(v10 + 480);
          v33 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          if ( v33 < *(_QWORD *)(v32 + 64) )
            *(_QWORD *)(v32 + 64) = v33;
          v34 = *(_QWORD *)(v10 + 480);
          if ( v33 > *(_QWORD *)(v34 + 72) )
            *(_QWORD *)(v34 + 72) = v33;
          NtfsDeallocateClusters(a1, v11, v10, v33, v33, v10 + 456);
          LODWORD(v60) = 0;
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60)
                                             + 168LL),
                                   (PCUNICODE_STRING)(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60)
                                                    + 248LL),
                                   0LL,
                                   0,
                                   0LL,
                                   v60,
                                   v1 + 288) )
          {
            v37 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60);
            if ( (*(_DWORD *)(v37 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 803141, v36, *(_QWORD *)(v37 + 168) + 8LL, *(_QWORD *)(v37 + 168));
              NtfsAttachRepairInfoPriv(a1, 512LL, 0LL, 0xA9000C4145LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 803141);
              v38 = *(_QWORD *)(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) + 168LL);
              NtfsRaiseStatusInternal(a1, -1073741566, v38 + 8, v38, 803141LL);
            }
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_LL(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              15LL,
              v35,
              *(unsigned int *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28),
              *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C));
          }
          NtfsAddBadCluster(a1, v11, *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28));
          NtfsAddAttributeAllocation(
            a1,
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60),
            (void *)(v1 + 288),
            (__int64)&NtfsLarge1,
            0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x10u,
              (__int64)&WPP_a4a2db373862490e7fa7981a92f8022a_Traceguids);
          }
          v39 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
          NtfsAddAllocation(a1, 1LL, 0, 0LL);
          NtfsCleanupAttributeContext(v40, v1 + 288);
          if ( !*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) )
          {
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                            + 0x50);
            MmSetAddressRangeModified(
              *(PVOID *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58),
              *(unsigned int *)(v11 + 340));
            MmUnlockPages(Mdl);
            *(_BYTE *)v1 = 0;
            IoFreeMdl(Mdl);
            Mdl = 0LL;
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
            CcSetDirtyPinnedData(*(PVOID *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10), 0LL);
            v41 = *(void **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
            if ( v41 )
            {
              CcUnpinData(v41);
              *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
            }
            *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
            if ( (*(_DWORD *)(v10 + 496) & 1) != 0 )
              *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) -= *(_QWORD *)(*(_QWORD *)(v10 + 176)
                                                                                               + 1960LL);
            if ( v10 != *(_QWORD *)(v11 + 64) )
            {
              LOBYTE(Irpb) = 0;
              NtfsFlushUserStream(a1, v10, v1 + 144, *(unsigned int *)(v11 + 340), Irpb);
            }
          }
          NtfsCommitCurrentTransaction(a1);
          if ( v10 == *(_QWORD *)(v11 + 64) )
          {
            v42 = *(_QWORD *)(v11 + 48);
            if ( *(_QWORD *)(v42 + 264) )
              CcFlushCache(
                (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v42 + 272) + 16LL),
                &NtfsLarge0,
                4 * *(_DWORD *)(v11 + 344),
                0LL);
          }
          else
          {
            NtfsWriteLog(a1, v10, 0, 23, 0LL, 0, 0, 0LL, 0, v39 << *(_BYTE *)(v11 + 472), 0, 0, *(_DWORD *)(v11 + 340));
            NtfsCommitCurrentTransaction(a1);
          }
          LfsFlushToLsn(*(_QWORD *)(v11 + 216), NtfsLargeMax);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x11u,
              (__int64)&WPP_a4a2db373862490e7fa7981a92f8022a_Traceguids);
          }
        }
        v43 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) + 1LL;
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = v43;
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA0) = v43;
        ++*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
        v25 = *(unsigned int *)(v11 + 340) + *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50);
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = v25;
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC0) = v25;
        j = *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) - 1;
        *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xC) = j;
      }
      v44 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48);
      if ( v44 )
      {
        v45 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88);
        NtfsSwapMcbs(v44 + 384, v45 + 384);
        NtfsTeardownStructures(a1, v44, 0, 0, 0LL);
        *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x78) = v45;
      }
      v46 = *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38);
      v47 = *(void **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70);
    }
    NtfsCleanupAttributeContext(v25, v1 + 288);
    v48 = *(void **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
    if ( v48 )
    {
      CcUnpinData(v48);
      *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = 0LL;
    if ( *(_BYTE *)v1 )
    {
      MmUnlockPages(Mdl);
      *(_BYTE *)v1 = 0;
    }
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
    }
    if ( *(_BYTE *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 1) )
    {
      NtfsReleaseAllFiles(a1, v11, 6LL);
    }
    else
    {
      v49 = *(_QWORD *)(v11 + 72);
      if ( v49 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v49 + 168) + 96LL) + 64LL)) )
      {
        v50 = *(_QWORD *)(v11 + 72);
        if ( *(_WORD *)v50 == 1794 )
          v51 = (struct _ERESOURCE *)(*(_QWORD *)(v50 + 96) + 64LL);
        else
          v51 = *(struct _ERESOURCE **)(v50 + 8);
        ExReleaseResourceLite(v51);
      }
      v52 = *(_QWORD *)(v11 + 48);
      if ( v52 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v52 + 168) + 96LL) + 64LL)) )
      {
        v53 = *(_QWORD *)(v11 + 48);
        if ( *(_WORD *)v53 == 1794 )
          v54 = (struct _ERESOURCE *)(*(_QWORD *)(v53 + 96) + 64LL);
        else
          v54 = *(struct _ERESOURCE **)(v53 + 8);
        ExReleaseResourceLite(v54);
      }
      ExReleaseResourceLite((PERESOURCE)(v11 + 2176));
    }
    ExReleaseResourceLite((PERESOURCE)(v11 + 2176));
    ObfDereferenceObject(v47);
    v55 = *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( (_BYTE)NtfsStatusDebugFlags && v55 )
      NtfsStatusTraceAndDebugInternal(a1, v55, 803454);
    NtfsExtendedCompleteRequestInternal(a1, v46, v55, v46 != 0, v55 >= 0);
  }
  else
  {
    NtfsCleanupAttributeContext(v19, v1 + 288);
    ExReleaseResourceLite((PERESOURCE)(v11 + 2176));
    v20 = *(_DWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    if ( (_BYTE)NtfsStatusDebugFlags && v20 )
      NtfsStatusTraceAndDebugInternal(a1, v20, 802862);
    NtfsExtendedCompleteRequestInternal(
      a1,
      *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38),
      v20,
      *(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) != 0LL,
      v20 >= 0);
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
  {
    LODWORD(Irpa) = 4;
    Template_pq(
      v21,
      &WORKITEM_COMPLETE,
      *(const GUID **)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0x180),
      v22,
      (__int64)Irpa);
  }
  return IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFC0uLL) + 0xA8));
}
