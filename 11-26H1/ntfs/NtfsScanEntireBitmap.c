/*
 * XREFs of NtfsScanEntireBitmap @ 0x14013B0A0
 * Callers:
 *     NtfsGatherAllocationInformation @ 0x140121DAC (NtfsGatherAllocationInformation.c)
 *     NtfsBackgroundBitmapScanWorker @ 0x140139FC0 (NtfsBackgroundBitmapScanWorker.c)
 *     NtfsInitializeClusterAllocation @ 0x14013A104 (NtfsInitializeClusterAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 *     NtfsGetVolumeData @ 0x140224F28 (NtfsGetVolumeData.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1402714FC (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsGatherAllocationInformationEx @ 0x140284DBC (NtfsGatherAllocationInformationEx.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPerformPrefetch @ 0x140020890 (NtfsPerformPrefetch.c)
 *     NtfsHasResourceWaiters @ 0x1400320A8 (NtfsHasResourceWaiters.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSetTPMap @ 0x1400BA15C (NtfsSetTPMap.c)
 *     NtfsAddTPUnMappedClusters @ 0x1400C2110 (NtfsAddTPUnMappedClusters.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1400C32E8 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x140139D80 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsLimitCachedRunsBinTarget @ 0x140139FE4 (NtfsLimitCachedRunsBinTarget.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x14013A2DC (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsInsertCachedRunInTier @ 0x14013DA80 (NtfsInsertCachedRunInTier.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x14013E090 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsPositionCachedLcnByLength @ 0x140143460 (NtfsPositionCachedLcnByLength.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x1401546E0 (NtfsAttachCorruptionSimple.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsPostScanBitmapEvent @ 0x140259124 (NtfsPostScanBitmapEvent.c)
 */

void __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r15
  __int64 v5; // rsi
  __int64 v6; // r12
  PVOID v7; // rbx
  char v8; // r14
  bool v9; // al
  char v10; // dl
  char v11; // dl
  char v12; // al
  char v13; // di
  LARGE_INTEGER v14; // r8
  int v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  ULONG SizeOfBitMap; // ecx
  __int64 v20; // r12
  signed __int64 v21; // r14
  signed __int64 v22; // rbx
  ULONG v23; // r8d
  __int64 v24; // rdi
  __int64 v25; // rcx
  ULONG v26; // eax
  __int64 v27; // r10
  __int64 v28; // r8
  char v29; // di
  _QWORD *i; // rbx
  ULONG ClearRuns; // edx
  int v32; // r10d
  unsigned __int16 m; // cx
  __int64 NumberOfBits; // r12
  __int64 StartingIndex; // rsi
  __int64 v36; // r8
  __int64 v37; // rsi
  __int64 v38; // rcx
  char v39; // r14
  _QWORD *v40; // rdi
  _QWORD *v41; // rbx
  _QWORD *v42; // r15
  __int64 v43; // r11
  bool v44; // r13
  __int64 v45; // r8
  __int64 v46; // r10
  _QWORD *v47; // rax
  __int64 v48; // r9
  __int64 v49; // rcx
  __int64 v50; // r10
  PVOID PoolWithTag; // r14
  size_t v52; // rsi
  _DEVICE_OBJECT *v53; // rbx
  PIRP v54; // rax
  _IRP *v55; // rdi
  int v56; // eax
  unsigned int v57; // ebx
  NTSTATUS Status; // ebx
  __int64 v59; // rbx
  ULONG v60; // ebx
  PULONG v61; // r8
  ULONG j; // eax
  unsigned int k; // ebx
  char v64; // di
  _QWORD *v65; // r11
  _QWORD *v66; // rdx
  _QWORD *v67; // rbx
  __int64 v68; // r15
  bool v69; // r14
  __int64 v70; // rcx
  _QWORD *v71; // rax
  __int64 v72; // r8
  __int64 v73; // r10
  char v74; // di
  unsigned int v75; // r9d
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rbx
  __int64 v79; // r8
  __int64 *n; // rbx
  __int64 v81; // rax
  ULONG v82; // ebx
  ULONG SetBits; // eax
  __int64 v84; // rdi
  ULONG ClearBits; // eax
  unsigned int v86; // r15d
  unsigned __int64 v87; // r9
  unsigned __int64 v88; // r8
  ULONG v89; // r10d
  unsigned __int64 v90; // rax
  unsigned int v91; // eax
  __int64 v92; // rsi
  int v93; // eax
  char v94; // dl
  __int64 v95; // r9
  __int64 v96; // rbx
  __int64 v97; // rax
  __int64 v98; // rax
  __int64 v99; // rax
  signed __int64 v100; // rcx
  signed __int64 v101; // rax
  signed __int64 v102; // rcx
  signed __int64 v103; // rax
  PVOID v104; // rcx
  __int64 v105; // rax
  signed __int64 v106; // rdx
  signed __int64 v107; // rcx
  signed __int64 v108; // rax
  signed __int64 v109; // rcx
  signed __int64 v110; // rax
  signed __int64 v111; // rdx
  signed __int64 v112; // rcx
  signed __int64 v113; // rax
  signed __int64 v114; // rcx
  signed __int64 v115; // rax
  BOOLEAN v116; // al
  PVOID OutputBuffer; // [rsp+78h] [rbp-3B8h]
  int Buffer; // [rsp+80h] [rbp-3B0h]
  char v119; // [rsp+ACh] [rbp-384h]
  char v120; // [rsp+ADh] [rbp-383h]
  char v121; // [rsp+AEh] [rbp-382h]
  int v122; // [rsp+B0h] [rbp-380h]
  int v123; // [rsp+B0h] [rbp-380h]
  unsigned __int16 v124[2]; // [rsp+B8h] [rbp-378h] BYREF
  char v125; // [rsp+BCh] [rbp-374h]
  int v126[2]; // [rsp+C0h] [rbp-370h]
  _RTL_BITMAP BitMapHeader; // [rsp+C8h] [rbp-368h] BYREF
  bool v128; // [rsp+D8h] [rbp-358h]
  bool v129; // [rsp+D9h] [rbp-357h]
  PVOID P; // [rsp+E0h] [rbp-350h]
  unsigned int v131; // [rsp+E8h] [rbp-348h]
  PVOID Bcb; // [rsp+F0h] [rbp-340h] BYREF
  __int64 v133; // [rsp+F8h] [rbp-338h]
  __int64 v134; // [rsp+100h] [rbp-330h]
  signed __int64 v135; // [rsp+108h] [rbp-328h] BYREF
  NTSTATUS v136; // [rsp+110h] [rbp-320h] BYREF
  NTSTATUS v137; // [rsp+114h] [rbp-31Ch]
  ULONG v138; // [rsp+118h] [rbp-318h]
  int v139; // [rsp+11Ch] [rbp-314h]
  __int64 v140; // [rsp+120h] [rbp-310h]
  size_t Size; // [rsp+128h] [rbp-308h]
  _QWORD *v142; // [rsp+130h] [rbp-300h]
  _QWORD *v143; // [rsp+138h] [rbp-2F8h]
  __int64 v144; // [rsp+140h] [rbp-2F0h]
  ULONG v145; // [rsp+148h] [rbp-2E8h]
  _RTL_BITMAP v146; // [rsp+150h] [rbp-2E0h] BYREF
  PVOID v147; // [rsp+160h] [rbp-2D0h] BYREF
  __int64 v148; // [rsp+168h] [rbp-2C8h]
  __int64 v149; // [rsp+170h] [rbp-2C0h]
  __int64 v150; // [rsp+178h] [rbp-2B8h]
  LARGE_INTEGER PerformanceCounter; // [rsp+180h] [rbp-2B0h]
  __int64 v152; // [rsp+188h] [rbp-2A8h]
  LARGE_INTEGER FileOffset; // [rsp+190h] [rbp-2A0h] BYREF
  struct _KEVENT Event; // [rsp+198h] [rbp-298h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1B0h] [rbp-280h] BYREF
  __int64 v156; // [rsp+1C0h] [rbp-270h]
  __int64 v157; // [rsp+1C8h] [rbp-268h]
  __int128 InputBuffer; // [rsp+1D0h] [rbp-260h] BYREF
  _RTL_BITMAP_RUN RunArray[62]; // [rsp+1E8h] [rbp-248h] BYREF
  int v160; // [rsp+448h] [rbp+18h]

  v160 = a3;
  v4 = a2;
  v134 = a2;
  v5 = a1;
  *(_QWORD *)v126 = a1;
  v144 = a1;
  v152 = a2;
  v6 = a2;
  v140 = a2;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  Bcb = 0LL;
  Size = 0LL;
  v138 = 0;
  v7 = 0LL;
  P = 0LL;
  v135 = 0LL;
  v8 = 0;
  v121 = 0;
  v122 = 0;
  v9 = 0;
  if ( (*(_DWORD *)(a2 + 5524) & 1) != 0 && (a3 & 1) == 0 )
  {
    v116 = KeAreAllApcsDisabled();
    LOBYTE(a3) = v160;
    if ( !v116 )
      v9 = 1;
  }
  if ( (a3 & 4) != 0 && *(_QWORD *)(v4 + 8144) && ((*(_DWORD *)(v4 + 8164) & 2) != 0 || *(_DWORD *)(v4 + 8136) == 1) )
    v10 = 4;
  else
    v10 = 0;
  v11 = v9 | a3 & 2 | v10;
  if ( !(v11 & 8 | ~(_BYTE)a3 & 8) || (v11 & 2) != 0 )
    v12 = 0;
  else
    v12 = 32;
  v13 = v12 | v11 | a3 & 0x10 | ~(_BYTE)a3 & 8;
  v119 = v13;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( a4 == 7 )
  {
    if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    {
      v123 = 1;
      v13 |= 0x40u;
      v120 = 0;
      goto LABEL_238;
    }
    LOBYTE(v14.LowPart) = 1;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireSharedVcb)(v5, v4, (LARGE_INTEGER)v14.QuadPart);
    v120 = 1;
    if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    {
      v123 = 1;
      v13 |= 0x40u;
      goto LABEL_238;
    }
  }
  else
  {
    v120 = 0;
  }
  if ( (v13 & 8) != 0 )
  {
    NtfsAcquireExclusiveScbEx(v5, *(_QWORD *)(v4 + 72), 0);
    v13 |= 0x80u;
    v119 = v13;
  }
  if ( a4 == 7 )
  {
    if ( MEMORY[0xFFFFF78000000014] - 144000000000LL < *(_QWORD *)(v4 + 1376) )
    {
      v123 = 128;
      v13 |= 0x40u;
      goto LABEL_238;
    }
    if ( (*(_DWORD *)(v4 + 4) & 0x80u) != 0 )
    {
      v13 = v13 & 0xDD | 2;
      v119 = v13;
      v122 = 64;
    }
  }
  *(_DWORD *)(v4 + 5524) |= 4u;
  if ( (v13 & 0x16) != 0 || (v124[0] = 0, *(__int64 *)(v4 + 1504) >= 1024) )
  {
LABEL_14:
    if ( (v13 & 0x20) == 0 )
    {
      *(_QWORD *)(v4 + 1360) = (qword_140099E58 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488);
      *(_QWORD *)(v4 + 1368) = 0LL;
      v16 = *(_QWORD *)(v4 + 528);
      if ( v16 )
        NtfsReinitializeCachedRunsInTier(v5, v16);
      v17 = *(_QWORD *)(v4 + 536);
      if ( v17 )
        NtfsReinitializeCachedRunsInTier(v5, v17);
      if ( NtfsRestoreCachedRunsOnKsr(v5, v4, &v135) )
      {
        v123 = v122 | 2;
        v7 = P;
        goto LABEL_238;
      }
      LOBYTE(v18) = 0;
      if ( a4 == 1 )
      {
        switch ( dword_140099E78 )
        {
          case 2:
            v81 = *(_QWORD *)(v4 + 248);
            v18 = *(_DWORD *)(*(_QWORD *)(v81 + 16) + 48LL) >> 22;
            LOBYTE(v18) = (*(_DWORD *)(*(_QWORD *)(v81 + 16) + 48LL) & 0x400000) != 0;
            break;
          case 3:
            v18 = *(_QWORD *)(*(_QWORD *)(v4 + 248) + 16LL);
            LOBYTE(v18) = (*(_DWORD *)(v18 + 48) & 0x600100) != 0;
            break;
          case 4:
            v18 = 1LL;
            break;
        }
        if ( (_BYTE)v18 )
        {
          v8 = 1;
          v121 = 1;
          NtfsLimitCachedRunsBinTarget(v18, v4, word_140099E7C);
        }
      }
    }
    v135 = 0LL;
    *(_QWORD *)(v5 + 16) |= 0x800uLL;
    *(_DWORD *)(v5 + 4) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v20 = 0LL;
    v133 = 0LL;
    while ( 1 )
    {
      if ( v20 >= *(_QWORD *)(v4 + 296) )
      {
        v123 = v122 | 0x10;
        v6 = v140;
        goto LABEL_179;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v20 % (SizeOfBitMap << 8)) && NtfsAcquirePagingShared(v5, *(_QWORD *)(v4 + 72), 0, 0LL) )
      {
        NtfsPerformPrefetch(
          *(_FILE_OBJECT **)(*(_QWORD *)(v4 + 72) + 280LL),
          (v20 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        NtfsReleasePagingResourcePriv(v77, *(_QWORD *)(v4 + 72));
      }
      v147 = 0LL;
      v21 = v20 & 0xFFFFFFFFFFFF8000uLL;
      v22 = *(_QWORD *)(v4 + 296) - (v20 & 0xFFFFFFFFFFFF8000uLL);
      if ( v22 >= 0x8000 )
        LODWORD(v22) = 0x8000;
      v23 = (unsigned int)(v22 + 7) >> 3;
      v24 = *(_QWORD *)(v140 + 72);
      FileOffset.QuadPart = v21 >> 3;
      if ( v21 >> 3 < 0 || (v21 >> 3) + v23 > *(_QWORD *)(v24 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(v5, 2, 328988, v15, *(_QWORD *)(v24 + 184) + 8LL, *(_QWORD *)(v24 + 184), 0);
        NtfsAttachRepairInfoPriv(v5, 256, 0LL, (_LIST_ENTRY *)0x620005051CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v5, 0xC0000102, 0x5051Cu);
        NtfsRaiseStatusInternal(
          v5,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(v24 + 184) + 8LL),
          *(_QWORD *)(v24 + 184),
          328988LL);
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v24 + 280), &FileOffset, v23, 1u, &Bcb, &v147) )
        NtfsRaiseStatusInternal(v5, 3221225688LL, 0LL, 0LL, 329015LL);
      RtlInitializeBitMap(&BitMapHeader, (PULONG)v147, v22);
      if ( (v119 & 2) != 0 )
      {
        v26 = RtlNumberOfClearBits(&BitMapHeader);
        v135 += v26;
      }
      if ( (v119 & 4) != 0 )
      {
        v82 = 0;
        do
        {
          SetBits = RtlFindSetBits(&BitMapHeader, 1u, v82);
          v84 = SetBits;
          if ( SetBits == -1 || SetBits < v82 )
            break;
          ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
          v82 = ClearBits;
          if ( ClearBits == -1 || ClearBits < (unsigned int)v84 )
            v82 = BitMapHeader.SizeOfBitMap;
          v86 = v82 - v84;
          v87 = (v21 + v84) << *(_BYTE *)(v134 + 488);
          v88 = *(_QWORD *)(v134 + 8184);
          v89 = v87 < v88
              ? 0
              : (*(_QWORD *)(v134 + 8184) != 0LL) + (unsigned int)((v87 - v88) / *(_QWORD *)(v134 + 8152));
          v90 = v87 + v86 * (unsigned __int64)*(unsigned int *)(v134 + 356) - 1;
          v91 = v90 < v88
              ? 0
              : (*(_QWORD *)(v134 + 8184) != 0LL) + (unsigned int)((v90 - v88) / *(_QWORD *)(v134 + 8152));
          if ( RtlAreBitsSet((PRTL_BITMAP)(v134 + 8136), v89, v91 - v89 + 1) )
          {
            v4 = v134;
          }
          else
          {
            v92 = *(_QWORD *)v126;
            v93 = NtfsSetTPMap(*(__int64 *)v126, v21 + v84, v86, 1);
            if ( v93 >= 0 )
            {
              v94 = 1;
            }
            else
            {
              v94 = 0;
              if ( v93 == -1073741697 )
              {
                v122 |= 8u;
                v119 &= ~4u;
              }
              else
              {
                v122 |= 4u;
              }
            }
            v95 = v84 - 1 + v21 + v86;
            LOBYTE(OutputBuffer) = v94;
            v4 = v134;
            NtfsSendTPMapBitNotSetEvent(v92, v134, v21 + v84, v95, OutputBuffer);
          }
        }
        while ( v82 < BitMapHeader.SizeOfBitMap );
        v20 = v133;
      }
      v27 = *(_QWORD *)v126;
      v28 = *(_QWORD *)(*(_QWORD *)v126 + 104LL);
      if ( NtfsTrimListLengthThreshold )
      {
        v75 = *(_DWORD *)(v28 + 1512);
        if ( v75 > NtfsTrimListLengthThreshold
          && (*(_BYTE *)(*(_QWORD *)v126 + 32LL) != 13 || *(_BYTE *)(*(_QWORD *)v126 + 33LL) == 2) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v126 + 16LL) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v25, (__int64)&delnotify_c2947, v28, v75);
            v27 = *(_QWORD *)v126;
          }
          v76 = v27;
          if ( v27 != *(_QWORD *)(v27 + 144) )
            v76 = *(_QWORD *)(v27 + 144);
          *(_QWORD *)(v76 + 16) |= 0x20000uLL;
          NtfsRaiseStatusInternal(v27, 3221225688LL, 0LL, 0LL, 3738522LL);
        }
      }
      v29 = 0;
      if ( !v21 )
      {
        if ( !RtlAreBitsSet(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(v4 + 480) + 0x2000) >> *(_DWORD *)(v4 + 488)) )
        {
          memmove(*(void **)(v4 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
          BitMapHeader.Buffer = *(PULONG *)(v4 + 5656);
          RtlSetBits(&BitMapHeader, 0, (unsigned int)(*(_DWORD *)(v4 + 480) + 0x2000) >> *(_DWORD *)(v4 + 488));
          v29 = 1;
        }
        v27 = *(_QWORD *)v126;
      }
      if ( *(char *)(v27 + 16) < 0 )
      {
        v96 = v21 + BitMapHeader.SizeOfBitMap - 1;
        if ( v29 )
        {
          NtfsAddTPUnMappedClusters(v27, &BitMapHeader, v21, v96);
        }
        else if ( NtfsAddTPUnMappedClusters(v27, 0LL, v21, v96) )
        {
          memmove(*(void **)(v4 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
          BitMapHeader.Buffer = *(PULONG *)(v4 + 5656);
          NtfsAddTPUnMappedClusters(*(__int64 *)v126, &BitMapHeader, v21, v96);
        }
        v27 = *(_QWORD *)v126;
      }
      for ( i = *(_QWORD **)(v4 + 1608); i != (_QWORD *)(v4 + 1608); i = (_QWORD *)*i )
      {
        if ( i[6] )
        {
          NtfsSetOrClearBitsUsingBaseMcb(v27, v4, v21, &BitMapHeader, i + 2);
          v27 = *(_QWORD *)v126;
        }
      }
      if ( *(_QWORD *)(v4 + 1888) )
        NtfsSetOrClearBitsUsingBaseMcb(v27, v4, v21, &BitMapHeader, v4 + 1864);
      v13 = v119;
      if ( (v119 & 1) == 0 )
      {
LABEL_44:
        v5 = *(_QWORD *)v126;
        goto LABEL_45;
      }
      InputBuffer = 0LL;
      LODWORD(InputBuffer) = *(_DWORD *)(v4 + 356);
      DWORD1(InputBuffer) = BitMapHeader.SizeOfBitMap;
      *((_QWORD *)&InputBuffer + 1) = v21;
      PoolWithTag = P;
      if ( P )
      {
        LODWORD(v52) = Size;
        if ( 4 * (unsigned __int64)(unsigned int)(8 * Size) >= BitMapHeader.SizeOfBitMap )
          goto LABEL_81;
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      v52 = 4 * ((BitMapHeader.SizeOfBitMap + 31) >> 5);
      Size = v52;
      v138 = 4 * ((BitMapHeader.SizeOfBitMap + 31) >> 5);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v52, 0x4256744Eu);
      P = PoolWithTag;
LABEL_81:
      if ( !PoolWithTag )
        goto LABEL_44;
      v137 = 0;
      memset(PoolWithTag, 0, (unsigned int)v52);
      v53 = *(_DEVICE_OBJECT **)(v4 + 224);
      memset(&Event, 0, sizeof(Event));
      IoStatusBlock = 0LL;
      v136 = 0;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v54 = IoBuildDeviceIoControlRequest(
              0x564052u,
              v53,
              &InputBuffer,
              0x10u,
              PoolWithTag,
              v52,
              0,
              &Event,
              &IoStatusBlock);
      v55 = v54;
      if ( !v54 )
      {
        v59 = *(_QWORD *)v126;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v126, 0xC000009A, 0x121346u);
        NtfsRaiseStatusInternal(v59, 3221225626LL, 0LL, 0LL, 1184582LL);
      }
      *(_BYTE *)(*((_QWORD *)v54 + 23) - 70LL) = *(_BYTE *)(*((_QWORD *)v54 + 23) - 70LL);
      v5 = *(_QWORD *)v126;
      v56 = NtfsCallStorageDriver(*(__int64 *)v126, v53, v54, *(_QWORD *)(*(_QWORD *)v126 + 104LL), 0LL, 0LL, &v136);
      v57 = v56;
      if ( v56 < 0 )
      {
        *((_DWORD *)v55 + 12) = v56;
        IofCompleteRequest(v55, 1);
        if ( NtfsStatusDebugFlags
          && v57 < 0xFFFFFFED
          && v57 != -1073741802
          && v57 != -1073741807
          && v57 + 2147483643 > 1
          && v57 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(v5, v57, 0x121363u);
        }
        NtfsRaiseStatusInternal(v5, v57, 0LL, 0LL, 1184611LL);
      }
      Status = v136;
      if ( v136 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status
        && NtfsStatusDebugFlags
        && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == 295)
        && (unsigned int)Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && (unsigned int)(Status + 2147483643) > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal(v5, Status, 0x121375u);
      }
      v137 = Status;
      v13 = v119;
      if ( Status < 0 )
      {
        v13 = v119 & 0xFE;
        v119 &= ~1u;
        *(_DWORD *)(v4 + 5524) &= ~1u;
      }
      else
      {
        *(&v146.SizeOfBitMap + 1) = 0;
        v131 = 0;
        v60 = BitMapHeader.SizeOfBitMap >> 5;
        v146.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v61 = (PULONG)PoolWithTag;
        v146.Buffer = (PULONG)PoolWithTag;
        for ( j = 0; ; ++j )
        {
          v131 = j;
          if ( j >= v60 )
            break;
          v61[j] |= BitMapHeader.Buffer[j];
          v61 = v146.Buffer;
        }
        for ( k = 32 * v60; ; ++k )
        {
          v131 = k;
          if ( k >= BitMapHeader.SizeOfBitMap )
            break;
          if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, k) )
            RtlSetBit(&v146, k);
        }
        BitMapHeader.Buffer = (PULONG)PoolWithTag;
      }
LABEL_45:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      v145 = ClearRuns;
      if ( ClearRuns )
      {
        v15 = 0;
        v139 = 0;
        v32 = 0;
        if ( v121 )
          v32 = 4;
        v139 = v32;
        for ( m = 0; ; ++m )
        {
          v124[0] = m;
          if ( m >= ClearRuns )
            break;
          NumberOfBits = RunArray[m].NumberOfBits;
          StartingIndex = RunArray[m].StartingIndex;
          v125 = 0;
          v143 = 0LL;
          v150 = 0LL;
          v36 = NumberOfBits * *(unsigned int *)(v4 + 356);
          *(_QWORD *)&InputBuffer = v36;
          v37 = v133 + StartingIndex;
          if ( v37 )
          {
            v38 = *(_QWORD *)(v4 + 5368);
            if ( v38 >= *(_QWORD *)(v4 + 296) )
              v38 = *(_QWORD *)(v4 + 296);
            if ( v37 < v38 )
            {
              if ( v37 + NumberOfBits > v38 )
                NumberOfBits = v38 - v37;
              v39 = (v32 & 4) != 0;
              v142 = 0LL;
              v148 = 0LL;
              v149 = 0LL;
              if ( NumberOfBits )
              {
                v40 = *(_QWORD **)(v4 + 512);
LABEL_58:
                if ( v40 != (_QWORD *)(v4 + 512) )
                {
                  v41 = v40 - 1;
                  v42 = 0LL;
                  v142 = 0LL;
                  while ( 1 )
                  {
                    v43 = v37 + NumberOfBits - 1;
                    v44 = 0;
                    v128 = 0;
                    v156 = 0LL;
                    v45 = -1LL;
                    v148 = -1LL;
                    LODWORD(v46) = 0;
                    v149 = 0LL;
                    if ( v40 != (_QWORD *)8 && v41[4] )
                    {
                      v47 = v42;
                      if ( !v42 )
                        v47 = v41 + 9;
                      while ( 1 )
                      {
                        v47 = (_QWORD *)*v47;
                        if ( v47 == v41 + 9 )
                          break;
                        if ( v47[4] )
                        {
                          v48 = v47[2];
                          if ( v43 >= v48 )
                          {
                            v49 = v47[3];
                            if ( v37 <= v49 )
                            {
                              if ( (_QWORD *)*v47 != v41 + 9 )
                              {
                                v44 = v43 > v49;
                                v128 = v43 > v49;
                              }
                              v45 = v37;
                              if ( v37 < v48 )
                                v45 = v48;
                              v50 = v37 + NumberOfBits - 1;
                              if ( v43 > v49 )
                                v50 = v49;
                              v148 = v45;
                              v46 = v50 - v45 + 1;
                              v149 = v46;
                              v142 = v47;
                              v42 = v47;
                              break;
                            }
                          }
                        }
                      }
                    }
                    if ( v45 == -1 )
                    {
LABEL_78:
                      v40 = (_QWORD *)*v40;
                      v15 = 0;
                      v4 = v134;
                      goto LABEL_58;
                    }
                    if ( !(unsigned __int8)NtfsInsertCachedRunInTier(v126[0], (int)v40 - 8, v45, v46, v39) )
                      break;
                    if ( !v44 )
                      goto LABEL_78;
                  }
                  v15 = 0;
                  v4 = v134;
                }
                v36 = InputBuffer;
              }
            }
            v64 = 0;
            v125 = 0;
            v65 = *(_QWORD **)(v4 + 512);
            while ( v65 != (_QWORD *)(v4 + 512) )
            {
              v66 = v65 - 1;
              v67 = 0LL;
              v143 = 0LL;
              do
              {
                v68 = v37 + v36 - 1;
                v69 = 0;
                v129 = 0;
                v157 = 0LL;
                v70 = -1LL;
                v150 = -1LL;
                if ( v65 != (_QWORD *)8 && v66[4] && v36 )
                {
                  v71 = v67;
                  if ( !v67 )
                    v71 = v66 + 9;
                  while ( 1 )
                  {
                    v71 = (_QWORD *)*v71;
                    if ( v71 == v66 + 9 )
                      break;
                    if ( v71[4] )
                    {
                      v72 = v71[2];
                      if ( v68 >= v72 )
                      {
                        v73 = v71[3];
                        if ( v37 <= v73 )
                        {
                          if ( (_QWORD *)*v71 != v66 + 9 )
                          {
                            v69 = v68 > v73;
                            v129 = v68 > v73;
                          }
                          v70 = v37;
                          if ( v37 < v72 )
                            v70 = v72;
                          v150 = v70;
                          v143 = v71;
                          v67 = v71;
                          break;
                        }
                      }
                    }
                  }
                  v36 = InputBuffer;
                  v15 = 0;
                }
                if ( v70 == -1 )
                  break;
                v64 |= *((unsigned __int16 *)v66 + 74)
                     + *((unsigned __int16 *)v66 + 76)
                     - *((unsigned __int16 *)v66 + 75) > 0;
                v125 = v64;
              }
              while ( v69 );
              v65 = (_QWORD *)*v65;
              v4 = v134;
            }
            m = v124[0];
            ClearRuns = v145;
            LOBYTE(v32) = v139;
          }
          else
          {
            v78 = *(_QWORD *)v126;
            if ( *(_QWORD *)v126 )
            {
              Size = 0xCE000422F2LL;
              NtfsAttachCorruptionSimple(v126[0], 1, 2050, 271090, 0, Buffer);
              NtfsAttachRepairInfoPriv(v78, 0, 0LL, (_LIST_ENTRY *)0xCE000422F2LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v78, 0xC0000032, 0x422F2u);
              NtfsRaiseStatusInternal(v78, 3221225522LL, 0LL, 0LL, 271090LL);
            }
          }
        }
        v20 = v133;
        v5 = *(_QWORD *)v126;
        v13 = v119;
      }
      if ( (v13 & 0x20) != 0
        && (NtfsHasResourceWaiters(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL))
         || (v120 & 1) != 0
         && (ExGetExclusiveWaiterCount((PERESOURCE)(v4 + 2160)) || ExGetSharedWaiterCount((PERESOURCE)(v4 + 2160)))) )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
        v74 = v13 & 0x7F;
        if ( (v120 & 1) != 0 )
        {
          NtfsReleaseVcb(v5, v4);
          LOBYTE(v79) = 1;
          NtfsAcquireSharedVcb(v5, v4, v79);
          v120 = v120 & 0xFE | 1;
          if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
          {
            v123 = v122 | 1;
            v13 = v74 | 0x40;
            v8 = v121;
            v6 = v140;
            v7 = P;
            goto LABEL_238;
          }
        }
        NtfsAcquireExclusiveScbEx(v5, *(_QWORD *)(v4 + 72), 0);
        v13 = v74 | 0x80;
        v119 = v13;
        if ( MEMORY[0xFFFFF78000000014] - 144000000000LL < *(_QWORD *)(v4 + 1376) )
        {
          v123 = v122 | 0x80;
          v13 |= 0x40u;
          v8 = v121;
          v6 = v140;
          v7 = P;
          goto LABEL_238;
        }
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v20 += BitMapHeader.SizeOfBitMap;
      v133 = v20;
      v8 = v121;
    }
  }
  for ( n = *(__int64 **)(v4 + 512); ; n = (__int64 *)*n )
  {
    if ( n == (__int64 *)(v4 + 512) )
      goto LABEL_14;
    if ( (unsigned __int8)NtfsPositionCachedLcnByLength((int)n + 80, n[16], 0, 0, 1, (__int64)v124)
      || v124[0] < *((_WORD *)n + 71) && *(_WORD *)(n[12] + 2LL * v124[0]) != 0xFFFF )
    {
      break;
    }
  }
  v123 = v122 | 1;
  v13 |= 0x40u;
LABEL_179:
  v7 = P;
LABEL_238:
  v97 = 1000000
      * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
      / NtfsPerformanceFrequency.QuadPart;
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
    NtfsPostScanBitmapEvent(v5, v97, v160, a4, v123);
  if ( (v13 & 0x40) == 0 )
  {
    *(_QWORD *)(v4 + 1504) = 0LL;
    v98 = *(_QWORD *)(v4 + 536);
    if ( v98 )
      *(_QWORD *)(v98 + 136) = 0LL;
    v99 = *(_QWORD *)(v4 + 528);
    if ( v99 )
      *(_QWORD *)(v99 + 136) = 0LL;
    if ( (v13 & 2) != 0 )
    {
      v100 = v135;
      *(_QWORD *)(v4 + 304) = v135;
      v101 = *(_QWORD *)(v4 + 8296);
      if ( v101 > v100 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8296), v100, v101);
        v106 = *(_QWORD *)(v4 + 304) - (*(__int64 *)(v4 + 328) >> 8) - *(_QWORD *)(v4 + 6368) - *(_QWORD *)(v4 + 328);
        if ( v106 <= 0 )
          v106 = 0LL;
        do
        {
          v107 = *(_QWORD *)(v4 + 8344);
          v108 = v107;
          if ( v106 < v107 )
            v108 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8344), v106, v107);
        }
        while ( v108 != v107 );
        do
        {
          v109 = *(_QWORD *)(v4 + 8352);
          v110 = v109;
          if ( v106 > v109 )
            v110 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8352), v106, v109);
        }
        while ( v110 != v109 );
      }
      v102 = *(_QWORD *)(v4 + 304);
      v103 = *(_QWORD *)(v4 + 8304);
      if ( v103 < v102 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8304), v102, v103);
        v111 = *(_QWORD *)(v4 + 304) - (*(__int64 *)(v4 + 328) >> 8) - *(_QWORD *)(v4 + 6368) - *(_QWORD *)(v4 + 328);
        if ( v111 <= 0 )
          v111 = 0LL;
        do
        {
          v112 = *(_QWORD *)(v4 + 8344);
          v113 = v112;
          if ( v111 < v112 )
            v113 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8344), v111, v112);
        }
        while ( v113 != v112 );
        do
        {
          v114 = *(_QWORD *)(v4 + 8352);
          v115 = v114;
          if ( v111 > v114 )
            v115 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8352), v111, v114);
        }
        while ( v115 != v114 );
      }
    }
    ClearFlagInterlocked((unsigned int *)(v4 + 4), 128);
  }
  v104 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  v105 = *(_QWORD *)(v5 + 16);
  if ( (v105 & 0x800) != 0 )
    *(_QWORD *)(v5 + 16) = v105 & 0xFFFFFFFFFFFFF7FFuLL;
  if ( v8 )
  {
    *(_QWORD *)(v6 + 1376) = 0LL;
    *(_DWORD *)(v4 + 5524) = *(_DWORD *)(v6 + 5524) & 0xFFFFFFF9 | 2;
    NtfsLimitCachedRunsBinTarget((__int64)v104, v4, 0xFFFFu);
  }
  else
  {
    *(_QWORD *)(v6 + 1376) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(v6 + 5524) &= 0xFFFFFFF9;
  }
  if ( v13 < 0 )
    NtfsReleaseFcbEx(v5, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
  if ( (v120 & 1) != 0 )
    NtfsReleaseVcb(v5, v4);
}
