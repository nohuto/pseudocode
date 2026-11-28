/*
 * XREFs of NtfsDeallocateClusters @ 0x14014A5B0
 * Callers:
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140024120 (NtfsRemoveNtfsMcbEntry.c)
 *     McTemplateU0ppp_EtwWriteTransfer @ 0x140039FD4 (McTemplateU0ppp_EtwWriteTransfer.c)
 *     McTemplateU0ppiidii_EtwWriteTransfer @ 0x14003E458 (McTemplateU0ppiidii_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x14003F3B4 (McTemplateU0pppi_EtwWriteTransfer.c)
 *     McTemplateU0ppppii_EtwWriteTransfer @ 0x14003F4F4 (McTemplateU0ppppii_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F834 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0ipip_EtwWriteTransfer @ 0x14003FF3C (McTemplateU0ipip_EtwWriteTransfer.c)
 *     McTemplateU0ippdi_EtwWriteTransfer @ 0x140040720 (McTemplateU0ippdi_EtwWriteTransfer.c)
 *     NtfsInitializeMftZone @ 0x1401396C8 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x140146A00 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsWriteBytes @ 0x140159028 (NtfsWriteBytes.c)
 *     LfsQueryLastLsn @ 0x140182F60 (LfsQueryLastLsn.c)
 *     NtfsReserveClusters @ 0x1401D22A0 (NtfsReserveClusters.c)
 *     NtfsFreeBitmapRun @ 0x1402016D8 (NtfsFreeBitmapRun.c)
 */

__int64 __fastcall NtfsDeallocateClusters(__int64 a1, __int64 a2, __int64 a3, LONGLONG a4, __int64 a5, __int64 *a6)
{
  __int64 v6; // rdi
  LONGLONG v10; // rsi
  char *v11; // r13
  _DWORD *v12; // rdx
  LONGLONG v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // r9d
  LONGLONG v19; // rsi
  __int64 v20; // rcx
  char v21; // di
  int v22; // eax
  char *v23; // rdi
  char *v24; // rax
  __int64 v25; // rcx
  LONGLONG v26; // rdx
  int v27; // eax
  __int64 v28; // rcx
  LONGLONG v29; // rdi
  __int64 v30; // rcx
  struct _ERESOURCE *v31; // rcx
  __int64 v32; // rax
  __int16 v33; // cx
  NTSTATUS CompressionWorkSpaceSize; // eax
  unsigned __int32 v35; // edi
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  SIZE_T v38; // rdx
  char *PoolWithTag; // rsi
  __int64 v40; // r8
  char *v41; // rdi
  LONGLONG v42; // r8
  ULONG *v43; // rcx
  _QWORD *v44; // rdx
  __int64 v45; // rdx
  LONGLONG v46; // rax
  bool v47; // sf
  __int64 v48; // rcx
  __int64 v49; // r12
  _DWORD *v50; // rdi
  __int64 v51; // rcx
  PVOID v52; // rcx
  unsigned __int8 v53; // r13
  __int64 v54; // rcx
  __int64 v56; // rcx
  ULONG UncompressedChunkSize[2]; // [rsp+80h] [rbp-100h]
  PULONG FinalCompressedSize; // [rsp+88h] [rbp-F8h]
  unsigned __int8 v59; // [rsp+A9h] [rbp-D7h]
  char v60; // [rsp+AAh] [rbp-D6h]
  LONGLONG SectorCount; // [rsp+B0h] [rbp-D0h] BYREF
  LONGLONG Lbn; // [rsp+B8h] [rbp-C8h]
  char v63; // [rsp+C0h] [rbp-C0h]
  int v64; // [rsp+C4h] [rbp-BCh]
  ULONG CompressBufferWorkSpaceSize; // [rsp+C8h] [rbp-B8h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+CCh] [rbp-B4h] BYREF
  LONGLONG v67; // [rsp+D0h] [rbp-B0h]
  __int64 v68; // [rsp+D8h] [rbp-A8h]
  PVOID P; // [rsp+E0h] [rbp-A0h]
  char *v70; // [rsp+E8h] [rbp-98h]
  char *v71; // [rsp+F0h] [rbp-90h]
  LONGLONG v72; // [rsp+F8h] [rbp-88h] BYREF
  char *v73; // [rsp+100h] [rbp-80h]
  LONGLONG v74; // [rsp+108h] [rbp-78h]
  LONGLONG v75; // [rsp+110h] [rbp-70h]
  __int64 v76; // [rsp+118h] [rbp-68h]
  __int64 v77; // [rsp+120h] [rbp-60h]
  __int64 v78; // [rsp+128h] [rbp-58h]
  __int64 v79; // [rsp+130h] [rbp-50h]
  __int64 v80; // [rsp+138h] [rbp-48h]
  LONGLONG Vbn; // [rsp+1A0h] [rbp+20h]

  Vbn = a4;
  v6 = a4;
  v76 = a3;
  v68 = a1;
  v80 = a3;
  v72 = 0LL;
  SectorCount = 0LL;
  v10 = 0LL;
  v67 = 0LL;
  v78 = -1LL;
  v79 = -1LL;
  v59 = 0;
  v60 = 0;
  v64 = 0;
  v11 = 0LL;
  v73 = 0LL;
  P = 0LL;
  v12 = (_DWORD *)(a1 + 16);
  if ( !a1 || (*v12 & 0x100000) == 0 )
  {
    Lbn = a1 + 16;
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(a5, &bitmpsup_c3201, a1, a2, a3, a3 + 400, a4, a5);
      v12 = (_DWORD *)Lbn;
    }
  }
  if ( (!a1 || (*v12 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
  {
    McTemplateU0pppi_EtwWriteTransfer(a1, &bitmpsup_c3213, a2, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL), v6, a5);
    v12 = (_DWORD *)(a1 + 16);
  }
  v13 = a3 + 184;
  if ( *(_QWORD *)(a3 + 184) != *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL) || *(_DWORD *)(a3 + 256) != 32 )
    goto LABEL_16;
  Lbn = a3 + 184;
  if ( !a1 )
    goto LABEL_14;
  if ( (*v12 & 0x100000) == 0 )
  {
    Lbn = a3 + 184;
LABEL_14:
    v13 = a3 + 184;
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(a5, &bitmpsup_c3224, a1, a2, a3, a3 + 400, v6, a5);
      v13 = Lbn;
    }
  }
LABEL_16:
  if ( *(_DWORD *)(a3 + 256) != 128
    || (v14 = *(_QWORD *)v13, *(_DWORD *)(*(_QWORD *)v13 + 8LL) < 0x10u)
    || (v15 = *(_QWORD *)(a2 + 40)) != 0 && v14 == *(_QWORD *)(v15 + 184)
    || (*(_DWORD *)(v14 + 4) & 0x8000) != 0 )
  {
    v64 = 2;
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  v17 = *(_QWORD *)(a1 + 104);
  if ( NtfsTrimListLengthThreshold )
  {
    v18 = *(_DWORD *)(v17 + 1512);
    if ( v18 > NtfsTrimListLengthThreshold && (*(_BYTE *)(a1 + 32) != 13 || *(_BYTE *)(a1 + 33) == 2) )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0pd_EtwWriteTransfer(v16, (__int64)&delnotify_c2947, v17, v18);
      }
      v56 = a1;
      if ( a1 != *(_QWORD *)(a1 + 144) )
        v56 = *(_QWORD *)(a1 + 144);
      *(_QWORD *)(v56 + 16) |= 0x20000uLL;
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 3738522LL);
    }
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 10, 2);
  while ( 1 )
  {
    v77 = v6;
    if ( v6 > a5 || !NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 400, v6, &v72, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
      break;
    Lbn = v72;
    if ( v72 == -1 )
      goto LABEL_119;
    v74 = 0LL;
    v75 = 0LL;
    v19 = SectorCount;
    v20 = a5;
    if ( SectorCount + v6 > a5 )
    {
      v19 = a5 - v6 + 1;
      SectorCount = v19;
    }
    if ( (*(_DWORD *)(a3 + 512) & 0x800000) != 0
      || *(_DWORD *)(a3 + 256) == 128 && *(_DWORD *)(a3 + 452) && (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
    {
      v20 = *(unsigned __int8 *)(a2 + 488);
      if ( (unsigned __int64)(v19 << v20) > 0xFFFFFFFF )
      {
        v20 = *(unsigned int *)(a2 + 488);
        v19 = 0xFFFFFFFFuLL >> v20;
        SectorCount = 0xFFFFFFFFuLL >> v20;
      }
    }
    v74 = v72;
    v75 = v19;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      McTemplateU0pppi_EtwWriteTransfer(v20, &bitmpsup_c3329, a2, *(_QWORD *)(*(_QWORD *)(a3 + 184) + 8LL), v72, v19);
    }
    v21 = 0;
    v71 = 0LL;
    v11 = *(char **)(a2 + 1608);
    if ( v11 == (char *)(a2 + 1608) )
    {
      v11 = 0LL;
      v71 = 0LL;
    }
    else
    {
      v71 = *(char **)(a2 + 1608);
      if ( v11 )
      {
        if ( FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v11 + 16)) <= 0x200 )
        {
          v22 = *((_DWORD *)v11 + 14);
          if ( (v22 & 1) == 0 && (v22 & 0x30) == 0 )
            goto LABEL_65;
        }
      }
    }
    v70 = 0LL;
    v23 = (char *)(a2 + 1624);
    if ( *(_QWORD *)(a2 + 1624) )
    {
      v23 = 0LL;
      if ( !*(_QWORD *)(a2 + 1688) )
        v23 = (char *)(a2 + 1688);
    }
    v70 = v23;
    if ( v23 )
    {
      *((_QWORD *)v23 + 5) = 0LL;
      *((_DWORD *)v23 + 14) = 0;
      *((_QWORD *)v23 + 6) = 0LL;
    }
    else
    {
      v24 = (char *)ExAllocateFromLookasideListEx(&NtfsDeallocatedClustersLookasideList);
      v23 = v24;
      v70 = v24;
      if ( v24 )
      {
        *(_OWORD *)v24 = 0LL;
        *((_OWORD *)v24 + 1) = 0LL;
        *((_OWORD *)v24 + 2) = 0LL;
        *((_OWORD *)v24 + 3) = 0LL;
        FsRtlInitializeBaseMcbEx((PBASE_MCB)(v24 + 16), PoolType, 1u);
      }
    }
    if ( v23 )
    {
      if ( v11 )
      {
        *((_QWORD *)v11 + 5) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
        *(_QWORD *)(a1 + 16) |= 0x4000000uLL;
        if ( (*(_QWORD *)(a1 + 16) & 0x100000LL) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v25, &strucsup_c17542, v11, *((_QWORD *)v11 + 5));
        }
      }
      v20 = *(_QWORD *)(a2 + 1608);
      if ( *(_QWORD *)(v20 + 8) != a2 + 1608 )
        __fastfail(3u);
      *(_QWORD *)v23 = v20;
      *((_QWORD *)v23 + 1) = a2 + 1608;
      *(_QWORD *)(v20 + 8) = v23;
      *(_QWORD *)(a2 + 1608) = v23;
      v11 = v23;
      v71 = v23;
    }
    v21 = 0;
LABEL_65:
    v73 = v11;
    if ( v11 )
      FsRtlAddBaseMcbEntry((PBASE_MCB)(v11 + 16), Lbn, Lbn, v19);
    else
      v21 = 1;
    if ( v21 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
      {
        McTemplateU0p_EtwWriteTransfer(v20, &bitmpsup_c3372, a2);
      }
      *(_DWORD *)(a1 + 392) = 6;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x40D33u);
      NtfsRaiseStatusInternal(a1, 3221225864LL, 0LL, 0LL, 265523LL);
    }
    v26 = v19 + *((_QWORD *)v11 + 6);
    *((_QWORD *)v11 + 6) = v26;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
    {
      LODWORD(FinalCompressedSize) = *((_DWORD *)v11 + 14);
      McTemplateU0ppiidii_EtwWriteTransfer(
        *(_QWORD *)(a2 + 312),
        &bitmpsup_c3389,
        a2,
        v11,
        *((_QWORD *)v11 + 5),
        v26,
        FinalCompressedSize,
        *(_QWORD *)(a2 + 312),
        *(_QWORD *)(a2 + 312) + v19);
    }
    *(_QWORD *)(a2 + 312) += v19;
    *(_QWORD *)(a1 + 184) += v19;
    v67 = v19;
    v27 = Lbn;
    v78 = v19 + Lbn;
    v79 = v19 + Lbn;
    *(_DWORD *)(a1 + 4) |= 0x1000u;
    NtfsFreeBitmapRun(a1, a2, v27, v64);
    v59 = 1;
    v63 = 1;
    if ( !*(_DWORD *)(a3 + 452) || *(_BYTE *)(a3 + 460) )
    {
      v29 = Vbn;
    }
    else
    {
      v29 = Vbn;
      if ( (*(_BYTE *)(a3 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, 1);
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
      && *(__int64 *)(a2 + 296) >> 4 < *(_QWORD *)(a2 + 304)
      && NtfsAcquireResourceExclusive(v28, *(_QWORD *)(a2 + 48), 0) )
    {
      NtfsScanEntireBitmap(a1, a2, 8, 4);
      NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
      v30 = *(_QWORD *)(a2 + 48);
      if ( *(_WORD *)v30 == 1794 )
        v31 = (struct _ERESOURCE *)(*(_QWORD *)(v30 + 104) + 64LL);
      else
        v31 = *(struct _ERESOURCE **)(v30 + 8);
      ExReleaseResourceLite(v31);
    }
    if ( (*(_DWORD *)(a3 + 512) & 0x800000) == 0 )
      goto LABEL_102;
    v32 = *(_QWORD *)(a1 + 16);
    if ( (v32 & 0x40000) == 0 )
    {
      *(_QWORD *)(a1 + 16) = v32 | 0x40000;
      v60 = 1;
    }
    v33 = (unsigned __int8)*(_WORD *)(a3 + 460);
    if ( !(unsigned __int8)*(_WORD *)(a3 + 460) )
    {
      NtfsWriteBytes(a1, a2, a3, v29 << *(_DWORD *)(a2 + 488), 0LL, (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 256);
LABEL_102:
      v6 = Vbn;
LABEL_103:
      v42 = SectorCount;
      goto LABEL_104;
    }
    CompressBufferWorkSpaceSize = 0;
    CompressFragmentWorkSpaceSize = 0;
    CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                 v33 + 1,
                                 &CompressBufferWorkSpaceSize,
                                 &CompressFragmentWorkSpaceSize);
    v35 = CompressionWorkSpaceSize;
    if ( CompressionWorkSpaceSize < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
        && CompressionWorkSpaceSize != -1073741802
        && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
        && CompressionWorkSpaceSize != -1073741807
        && CompressionWorkSpaceSize != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 0x40DC8u);
      }
      NtfsRaiseStatusInternal(a1, v35, 0LL, 0LL, 265672LL);
    }
    v36 = *(_DWORD *)(a2 + 356);
    Lbn = 2LL * v36;
    if ( (unsigned __int64)Lbn > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40DCDu);
      ExRaiseStatus(-1073741437);
    }
    v37 = 2 * v36;
    v38 = v37 + CompressBufferWorkSpaceSize;
    if ( (unsigned int)v38 < v37 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x40DD1u);
      ExRaiseStatus(-1073741437);
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), v38, 0x5043744Eu);
    P = PoolWithTag;
    v40 = *(unsigned int *)(a2 + 356);
    v41 = &PoolWithTag[v40];
    RtlCompressBuffer(
      (unsigned __int8)*(_WORD *)(a3 + 460) + 1,
      (PUCHAR)PoolWithTag,
      v40,
      (PUCHAR)&PoolWithTag[v40],
      *(_DWORD *)(a2 + 356),
      0x1000u,
      &CompressFragmentWorkSpaceSize,
      &PoolWithTag[v40 + v40]);
    NtfsWriteBytes(a1, a2, a3, Vbn << *(_BYTE *)(a2 + 488), v41, *(_DWORD *)(a2 + 356), 256);
    ExFreePoolWithTag(PoolWithTag, 0);
    P = 0LL;
    v42 = SectorCount;
    v6 = Vbn;
    if ( SectorCount > 1 )
    {
      NtfsWriteBytes(
        a1,
        a2,
        a3,
        (Vbn + 1) << *(_DWORD *)(a2 + 488),
        0LL,
        ((_DWORD)SectorCount - 1) << *(_DWORD *)(a2 + 488),
        256);
      goto LABEL_103;
    }
LABEL_104:
    if ( a6 )
    {
      v43 = (ULONG *)(a3 + 200);
      if ( (*(_DWORD *)(a3 + 200) & 0x6000000) == 0
        || (v44 = (_QWORD *)(a1 + 16), (*(_DWORD *)(a1 + 16) & 0x80000000) == 0) )
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(a3 + 184), -v42);
        v42 = SectorCount;
        v46 = SectorCount << *(_BYTE *)(a2 + 488);
        v47 = *a6 - v46 < 0;
        *a6 -= v46;
        v48 = *a6;
        if ( v47 )
        {
          *a6 = 0LL;
          v48 = 0LL;
        }
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) == 0 )
          goto LABEL_115;
        McTemplateU0ipip_EtwWriteTransfer(v48, v45, v42, a3, v48, a6);
        goto LABEL_114;
      }
    }
    else
    {
      v44 = (_QWORD *)(v68 + 16);
      v43 = (ULONG *)(v76 + 200);
    }
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) == 0 )
      goto LABEL_115;
    UncompressedChunkSize[0] = *v43;
    McTemplateU0ippdi_EtwWriteTransfer((__int64)v43, (__int64)v44, v42, a3, a6, *(_QWORD *)UncompressedChunkSize, *v44);
LABEL_114:
    v42 = SectorCount;
LABEL_115:
    NtfsRemoveNtfsMcbEntry(a3 + 400, v6, v42);
    if ( v80 == *(_QWORD *)(a2 + 48) || v80 == *(_QWORD *)(a2 + 208) )
      FsRtlAddLargeMcbEntry((PLARGE_MCB)(a3 + 672), v6, v72, SectorCount);
    v10 = v67;
LABEL_119:
    v6 += SectorCount;
    Vbn = v6;
  }
  v49 = v68;
  if ( v60 )
  {
    v50 = (_DWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) &= ~0x40000uLL;
  }
  else
  {
    v50 = (_DWORD *)(v68 + 16);
  }
  if ( v10 )
  {
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 16), v78 - v10, v10);
    if ( a1 )
    {
      if ( (*v50 & 0x100000) == 0 )
      {
        v50 = (_DWORD *)(v49 + 16);
        goto LABEL_127;
      }
    }
    else
    {
LABEL_127:
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
        McTemplateU0ppp_EtwWriteTransfer(v51, &bitmpsup_c3684, a2);
    }
    *((_QWORD *)v11 + 6) -= v10;
    *(_QWORD *)(a2 + 312) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
  v52 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( a1 && (*v50 & 0x100000) != 0 || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 4) == 0 )
  {
    v53 = v59;
  }
  else
  {
    v53 = v59;
    McTemplateU0pd_EtwWriteTransfer((__int64)v52, (__int64)&bitmpsup_c3705, a1, v59);
  }
  v54 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL);
  if ( *(_QWORD *)(a3 + 184) == v54 && *(_DWORD *)(a3 + 256) == 32 )
  {
    if ( !a1 || (v54 = *(unsigned int *)(a1 + 16), (v54 & 0x100000) == 0) )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
        McTemplateU0pd_EtwWriteTransfer(v54, (__int64)&bitmpsup_c3714, a1, v53);
    }
  }
  return v53;
}
