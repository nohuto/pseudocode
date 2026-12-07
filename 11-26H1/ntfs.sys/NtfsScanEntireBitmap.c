/*
 * XREFs of NtfsScanEntireBitmap
 * Callers:
 *     NtfsAllocateClustersPriv
 *     NtfsBackgroundBitmapScanWorker
 *     NtfsChangeVolumeSize
 *     NtfsDeallocateClusters
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsGetVolumeData
 *     NtfsInitializeClusterAllocation
 *     NtfsSetDaxAllocAlignmentHint
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     McTemplateU0pd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedVcb
 *     NtfsAddTPUnMappedClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCallStorageDriver
 *     NtfsHasResourceWaiters
 *     NtfsInsertCachedRunInTier
 *     NtfsLimitCachedRunsBinTarget
 *     NtfsPerformPrefetch
 *     NtfsPositionCachedLcnByLength
 *     NtfsPostScanBitmapEvent
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeCachedRunsInTier
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRestoreCachedRunsOnKsr
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSetOrClearBitsUsingBaseMcb
 *     NtfsSetTPMap
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsScanEntireBitmap(__int64 **a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // r15
  __int64 **v5; // rsi
  __int64 v6; // r12
  PVOID v7; // rbx
  char v8; // r14
  bool v9; // al
  char v10; // dl
  char v11; // dl
  char v12; // al
  char v13; // di
  LARGE_INTEGER v14; // r9
  unsigned __int16 v15; // bx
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
  __int64 **v27; // r10
  __int64 *v28; // r8
  char v29; // di
  __int64 *i; // rbx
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
  __int64 **v59; // rbx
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
  __int64 **v76; // rcx
  __int64 v77; // rcx
  __int64 **v78; // rbx
  __int64 *n; // rbx
  __int64 v80; // rax
  ULONG v81; // ebx
  ULONG SetBits; // eax
  __int64 v83; // rdi
  ULONG ClearBits; // eax
  unsigned int v85; // r15d
  unsigned __int64 v86; // r9
  unsigned __int64 v87; // r8
  ULONG v88; // r10d
  unsigned __int64 v89; // rax
  unsigned int v90; // eax
  __int64 **v91; // rsi
  int v92; // eax
  char v93; // dl
  __int64 v94; // r9
  __int64 v95; // rbx
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rax
  signed __int64 v99; // rcx
  signed __int64 v100; // rax
  signed __int64 v101; // rcx
  signed __int64 v102; // rax
  PVOID v103; // rcx
  __int64 *v104; // rax
  signed __int64 v105; // rdx
  signed __int64 v106; // rcx
  signed __int64 v107; // rax
  signed __int64 v108; // rcx
  signed __int64 v109; // rax
  signed __int64 v110; // rdx
  signed __int64 v111; // rcx
  signed __int64 v112; // rax
  signed __int64 v113; // rcx
  signed __int64 v114; // rax
  BOOLEAN v115; // al
  PVOID OutputBuffer; // [rsp+78h] [rbp-3B8h]
  ULONG Buffer; // [rsp+80h] [rbp-3B0h]
  char v118; // [rsp+ACh] [rbp-384h]
  char v119; // [rsp+ADh] [rbp-383h]
  char v120; // [rsp+AEh] [rbp-382h]
  int v121; // [rsp+B0h] [rbp-380h]
  int v122; // [rsp+B0h] [rbp-380h]
  unsigned __int16 v123[2]; // [rsp+B8h] [rbp-378h] BYREF
  char v124; // [rsp+BCh] [rbp-374h]
  __int64 **v125; // [rsp+C0h] [rbp-370h]
  RTL_BITMAP BitMapHeader; // [rsp+C8h] [rbp-368h] BYREF
  bool v127; // [rsp+D8h] [rbp-358h]
  bool v128; // [rsp+D9h] [rbp-357h]
  PVOID P; // [rsp+E0h] [rbp-350h]
  unsigned int v130; // [rsp+E8h] [rbp-348h]
  PVOID Bcb; // [rsp+F0h] [rbp-340h] BYREF
  __int64 v132; // [rsp+F8h] [rbp-338h]
  __int64 v133; // [rsp+100h] [rbp-330h]
  signed __int64 v134; // [rsp+108h] [rbp-328h] BYREF
  NTSTATUS v135; // [rsp+110h] [rbp-320h] BYREF
  NTSTATUS v136; // [rsp+114h] [rbp-31Ch]
  ULONG v137; // [rsp+118h] [rbp-318h]
  int v138; // [rsp+11Ch] [rbp-314h]
  __int64 v139; // [rsp+120h] [rbp-310h]
  size_t Size; // [rsp+128h] [rbp-308h]
  _QWORD *v141; // [rsp+130h] [rbp-300h]
  _QWORD *v142; // [rsp+138h] [rbp-2F8h]
  __int64 **v143; // [rsp+140h] [rbp-2F0h]
  ULONG v144; // [rsp+148h] [rbp-2E8h]
  RTL_BITMAP v145; // [rsp+150h] [rbp-2E0h] BYREF
  PVOID v146; // [rsp+160h] [rbp-2D0h] BYREF
  __int64 v147; // [rsp+168h] [rbp-2C8h]
  __int64 v148; // [rsp+170h] [rbp-2C0h]
  __int64 v149; // [rsp+178h] [rbp-2B8h]
  LARGE_INTEGER PerformanceCounter; // [rsp+180h] [rbp-2B0h]
  __int64 v151; // [rsp+188h] [rbp-2A8h]
  LARGE_INTEGER FileOffset; // [rsp+190h] [rbp-2A0h] BYREF
  _KEVENT Event; // [rsp+198h] [rbp-298h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1B0h] [rbp-280h] BYREF
  __int64 v155; // [rsp+1C0h] [rbp-270h]
  __int64 v156; // [rsp+1C8h] [rbp-268h]
  __int128 InputBuffer; // [rsp+1D0h] [rbp-260h] BYREF
  RTL_BITMAP_RUN RunArray[62]; // [rsp+1E8h] [rbp-248h] BYREF
  int v159; // [rsp+448h] [rbp+18h]

  v159 = a3;
  v4 = a2;
  v133 = a2;
  v5 = a1;
  v125 = a1;
  v143 = a1;
  v151 = a2;
  v6 = a2;
  v139 = a2;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  Bcb = 0LL;
  Size = 0LL;
  v137 = 0;
  v7 = 0LL;
  P = 0LL;
  v134 = 0LL;
  v8 = 0;
  v120 = 0;
  v121 = 0;
  v9 = 0;
  if ( (*(_DWORD *)(a2 + 5524) & 1) != 0 && (a3 & 1) == 0 )
  {
    v115 = KeAreAllApcsDisabled();
    LOBYTE(a3) = v159;
    if ( !v115 )
    {
      v9 = 1;
    }
  }
  if ( (a3 & 4) != 0 && *(_QWORD *)(v4 + 8144) && ((*(_DWORD *)(v4 + 8164) & 2) != 0 || *(_DWORD *)(v4 + 8136) == 1) )
  {
    v10 = 4;
  }
  else
  {
    v10 = 0;
  }
  v11 = v9 | a3 & 2 | v10;
  if ( !(v11 & 8 | ~(_BYTE)a3 & 8) || (v11 & 2) != 0 )
  {
    v12 = 0;
  }
  else
  {
    v12 = 32;
  }
  v13 = v12 | v11 | a3 & 0x10 | ~(_BYTE)a3 & 8;
  v118 = v13;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( a4 == 7 )
  {
    if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    {
      v122 = 1;
      v13 |= 0x40u;
      v119 = 0;
      goto LABEL_238;
    }
    NtfsAcquireSharedVcb((__int64)v5, v4, 1);
    v119 = 1;
    if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
    {
      v122 = 1;
      v13 |= 0x40u;
      goto LABEL_238;
    }
  }
  else
  {
    v119 = 0;
  }
  if ( (v13 & 8) != 0 )
  {
    NtfsAcquireExclusiveScbEx(v5, *(_QWORD *)(v4 + 72), 0);
    v13 |= 0x80u;
    v118 = v13;
  }
  if ( a4 == 7 )
  {
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 144000000000LL < *(_QWORD *)(v4 + 1376) )
    {
      v122 = 128;
      v13 |= 0x40u;
      goto LABEL_238;
    }
    if ( (*(_DWORD *)(v4 + 4) & 0x80u) != 0 )
    {
      v13 = v13 & 0xDD | 2;
      v118 = v13;
      v121 = 64;
    }
  }
  *(_DWORD *)(v4 + 5524) |= 4u;
  if ( (v13 & 0x16) != 0 || (v123[0] = 0, *(__int64 *)(v4 + 1504) >= 1024) )
  {
LABEL_14:
    if ( (v13 & 0x20) == 0 )
    {
      *(_QWORD *)(v4 + 1360) = (qword_140099E58 + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488);
      *(_QWORD *)(v4 + 1368) = 0LL;
      v15 = word_140099E70;
      v16 = *(_QWORD *)(v4 + 528);
      if ( v16 )
      {
        NtfsReinitializeCachedRunsInTier((__int64)v5, v16, word_140099E70);
      }
      v17 = *(_QWORD *)(v4 + 536);
      if ( v17 )
      {
        NtfsReinitializeCachedRunsInTier((__int64)v5, v17, v15);
      }
      if ( NtfsRestoreCachedRunsOnKsr((__int64)v5, v4, &v134) )
      {
        v122 = v121 | 2;
        v7 = P;
        goto LABEL_238;
      }
      LOBYTE(v18) = 0;
      if ( a4 == 1 )
      {
        switch ( dword_140099E78 )
        {
          case 2:
            v80 = *(_QWORD *)(v4 + 248);
            v18 = *(_DWORD *)(*(_QWORD *)(v80 + 16) + 48LL) >> 22;
            LOBYTE(v18) = (*(_DWORD *)(*(_QWORD *)(v80 + 16) + 48LL) & 0x400000) != 0;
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
          v120 = 1;
          NtfsLimitCachedRunsBinTarget(v18, v4, word_140099E7C);
        }
      }
    }
    v134 = 0LL;
    v5[2] = (__int64 *)((unsigned __int64)v5[2] | 0x800);
    *((_DWORD *)v5 + 1) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v20 = 0LL;
    v132 = 0LL;
    while ( 1 )
    {
      if ( v20 >= *(_QWORD *)(v4 + 296) )
      {
        v122 = v121 | 0x10;
        v6 = v139;
        goto LABEL_179;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v20 % (SizeOfBitMap << 8)) && NtfsAcquirePagingShared((__int64)v5, *(_QWORD *)(v4 + 72), 0, 0LL) )
      {
        NtfsPerformPrefetch(
          *(PFILE_OBJECT *)(*(_QWORD *)(v4 + 72) + 280LL),
          (v20 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        NtfsReleasePagingResourcePriv(v77, *(_QWORD *)(v4 + 72));
      }
      v146 = 0LL;
      v21 = v20 & 0xFFFFFFFFFFFF8000uLL;
      v22 = *(_QWORD *)(v4 + 296) - (v20 & 0xFFFFFFFFFFFF8000uLL);
      if ( v22 >= 0x8000 )
      {
        LODWORD(v22) = 0x8000;
      }
      v23 = (unsigned int)(v22 + 7) >> 3;
      v24 = *(_QWORD *)(v139 + 72);
      FileOffset.QuadPart = v21 >> 3;
      if ( v21 >> 3 < 0 || (v21 >> 3) + v23 > *(_QWORD *)(v24 + 24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)v5,
          2,
          0x620005051CLL,
          v14.QuadPart,
          (_DWORD *)(*(_QWORD *)(v24 + 184) + 8LL),
          *(_QWORD *)(v24 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)v5, 256, 0LL, 0x620005051CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v5, 0xC0000102, 0x5051Cu);
        }
        NtfsRaiseStatusInternal((__int64)v5, -1073741566, *(_QWORD *)(v24 + 184) + 8, *(_QWORD *)(v24 + 184), 328988LL);
      }
      if ( !CcMapData(*(PFILE_OBJECT *)(v24 + 280), &FileOffset, v23, 1u, &Bcb, &v146) )
      {
        NtfsRaiseStatusInternal((__int64)v5, -1073741608, 0, 0, 329015LL);
      }
      RtlInitializeBitMap(&BitMapHeader, (PULONG)v146, v22);
      if ( (v118 & 2) != 0 )
      {
        v26 = RtlNumberOfClearBits(&BitMapHeader);
        v134 += v26;
      }
      if ( (v118 & 4) != 0 )
      {
        v81 = 0;
        do
        {
          SetBits = RtlFindSetBits(&BitMapHeader, 1u, v81);
          v83 = SetBits;
          if ( SetBits == -1 || SetBits < v81 )
          {
            break;
          }
          ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
          v81 = ClearBits;
          if ( ClearBits == -1 || ClearBits < (unsigned int)v83 )
          {
            v81 = BitMapHeader.SizeOfBitMap;
          }
          v85 = v81 - v83;
          v86 = (v21 + v83) << *(_BYTE *)(v133 + 488);
          v87 = *(_QWORD *)(v133 + 8184);
          v88 = v86 < v87
              ? 0
              : (*(_QWORD *)(v133 + 8184) != 0LL) + (unsigned int)((v86 - v87) / *(_QWORD *)(v133 + 8152));
          v89 = v86 + v85 * (unsigned __int64)*(unsigned int *)(v133 + 356) - 1;
          v90 = v89 < v87
              ? 0
              : (*(_QWORD *)(v133 + 8184) != 0LL) + (unsigned int)((v89 - v87) / *(_QWORD *)(v133 + 8152));
          if ( RtlAreBitsSet((PRTL_BITMAP)(v133 + 8136), v88, v90 - v88 + 1) )
          {
            v4 = v133;
          }
          else
          {
            v91 = v125;
            v92 = NtfsSetTPMap((__int64)v125, v21 + v83, v85, 1);
            if ( v92 >= 0 )
            {
              v93 = 1;
            }
            else
            {
              v93 = 0;
              if ( v92 == -1073741697 )
              {
                v121 |= 8u;
                v118 &= ~4u;
              }
              else
              {
                v121 |= 4u;
              }
            }
            v94 = v83 - 1 + v21 + v85;
            LOBYTE(OutputBuffer) = v93;
            v4 = v133;
            NtfsSendTPMapBitNotSetEvent((__int64)v91, v133, v21 + v83, v94, OutputBuffer);
          }
        }
        while ( v81 < BitMapHeader.SizeOfBitMap );
        v20 = v132;
      }
      v27 = v125;
      v28 = v125[13];
      if ( NtfsTrimListLengthThreshold )
      {
        v75 = *((_DWORD *)v28 + 378);
        if ( v75 > NtfsTrimListLengthThreshold && (*((_BYTE *)v125 + 32) != 13 || *((_BYTE *)v125 + 33) == 2) )
        {
          if ( ((_DWORD)v125[2] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v25, &delnotify_c2947, (__int64)v28, v75);
            v27 = v125;
          }
          v76 = v27;
          if ( v27 != (__int64 **)v27[18] )
          {
            v76 = (__int64 **)v27[18];
          }
          v76[2] = (__int64 *)((unsigned __int64)v76[2] | 0x20000);
          NtfsRaiseStatusInternal((__int64)v27, -1073741608, 0, 0, 3738522LL);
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
        v27 = v125;
      }
      if ( *((char *)v27 + 16) < 0 )
      {
        v95 = v21 + BitMapHeader.SizeOfBitMap - 1;
        if ( v29 )
        {
          NtfsAddTPUnMappedClusters((__int64)v27, &BitMapHeader, v21, v95);
        }
        else if ( NtfsAddTPUnMappedClusters((__int64)v27, 0LL, v21, v95) )
        {
          memmove(*(void **)(v4 + 5656), BitMapHeader.Buffer, (unsigned __int64)(BitMapHeader.SizeOfBitMap + 7) >> 3);
          BitMapHeader.Buffer = *(PULONG *)(v4 + 5656);
          NtfsAddTPUnMappedClusters((__int64)v125, &BitMapHeader, v21, v95);
        }
        v27 = v125;
      }
      for ( i = *(__int64 **)(v4 + 1608); i != (__int64 *)(v4 + 1608); i = (__int64 *)*i )
      {
        if ( i[6] )
        {
          NtfsSetOrClearBitsUsingBaseMcb((__int64)v27, v4, v21, &BitMapHeader, (PBASE_MCB)(i + 2), Buffer);
          v27 = v125;
        }
      }
      if ( *(_QWORD *)(v4 + 1888) )
      {
        NtfsSetOrClearBitsUsingBaseMcb((__int64)v27, v4, v21, &BitMapHeader, (PBASE_MCB)(v4 + 1864), Buffer);
      }
      v13 = v118;
      if ( (v118 & 1) == 0 )
      {
LABEL_44:
        v5 = v125;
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
        {
          goto LABEL_81;
        }
        ExFreePoolWithTag(P, 0);
        P = 0LL;
      }
      v52 = 4 * ((BitMapHeader.SizeOfBitMap + 31) >> 5);
      Size = v52;
      v137 = 4 * ((BitMapHeader.SizeOfBitMap + 31) >> 5);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v52, 'BVtN');
      P = PoolWithTag;
LABEL_81:
      if ( !PoolWithTag )
      {
        goto LABEL_44;
      }
      v136 = 0;
      memset(PoolWithTag, 0, (unsigned int)v52);
      v53 = *(_DEVICE_OBJECT **)(v4 + 224);
      memset(&Event, 0, sizeof(Event));
      IoStatusBlock = 0LL;
      v135 = 0;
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
        v59 = v125;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v125, 0xC000009A, 0x121346u);
        }
        NtfsRaiseStatusInternal((__int64)v59, -1073741670, 0, 0, 1184582LL);
      }
      v54->Tail.Overlay.CurrentStackLocation[-1].Flags = v54->Tail.Overlay.CurrentStackLocation[-1].Flags;
      v5 = v125;
      v56 = NtfsCallStorageDriver((__int64)v125, v53, v54, (__int64)v125[13], 0LL, 0LL, &v135);
      v57 = v56;
      if ( v56 < 0 )
      {
        v55->IoStatus.Status = v56;
        IofCompleteRequest(v55, 1);
        if ( NtfsStatusDebugFlags
          && v57 < 0xFFFFFFED
          && v57 != -1073741802
          && v57 != -1073741807
          && v57 + 2147483643 > 1
          && v57 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v5, v57, 0x121363u);
        }
        NtfsRaiseStatusInternal((__int64)v5, v57, 0, 0, 1184611LL);
      }
      Status = v135;
      if ( v135 == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status
        && NtfsStatusDebugFlags
        && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_CANT_WAIT
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && Status != STATUS_END_OF_FILE
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_PENDING )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v5, Status, 0x121375u);
      }
      v136 = Status;
      v13 = v118;
      if ( Status < 0 )
      {
        v13 = v118 & 0xFE;
        v118 &= ~1u;
        *(_DWORD *)(v4 + 5524) &= ~1u;
      }
      else
      {
        *(&v145.SizeOfBitMap + 1) = 0;
        v130 = 0;
        v60 = BitMapHeader.SizeOfBitMap >> 5;
        v145.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        v61 = (PULONG)PoolWithTag;
        v145.Buffer = (PULONG)PoolWithTag;
        for ( j = 0; ; ++j )
        {
          v130 = j;
          if ( j >= v60 )
          {
            break;
          }
          v61[j] |= BitMapHeader.Buffer[j];
          v61 = v145.Buffer;
        }
        for ( k = 32 * v60; ; ++k )
        {
          v130 = k;
          if ( k >= BitMapHeader.SizeOfBitMap )
          {
            break;
          }
          if ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, k) )
          {
            RtlSetBit(&v145, k);
          }
        }
        BitMapHeader.Buffer = (PULONG)PoolWithTag;
      }
LABEL_45:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      v144 = ClearRuns;
      if ( ClearRuns )
      {
        v14.QuadPart = 0LL;
        v138 = 0;
        v32 = 0;
        if ( v120 )
        {
          v32 = 4;
        }
        v138 = v32;
        for ( m = 0; ; ++m )
        {
          v123[0] = m;
          if ( m >= ClearRuns )
          {
            break;
          }
          NumberOfBits = RunArray[m].NumberOfBits;
          StartingIndex = RunArray[m].StartingIndex;
          v124 = 0;
          v142 = 0LL;
          v149 = 0LL;
          v36 = NumberOfBits * *(unsigned int *)(v4 + 356);
          *(_QWORD *)&InputBuffer = v36;
          v37 = v132 + StartingIndex;
          if ( v37 )
          {
            v38 = *(_QWORD *)(v4 + 5368);
            if ( v38 >= *(_QWORD *)(v4 + 296) )
            {
              v38 = *(_QWORD *)(v4 + 296);
            }
            if ( v37 < v38 )
            {
              if ( v37 + NumberOfBits > v38 )
              {
                NumberOfBits = v38 - v37;
              }
              v39 = (v32 & 4) != 0;
              v141 = 0LL;
              v147 = 0LL;
              v148 = 0LL;
              if ( NumberOfBits )
              {
                v40 = *(_QWORD **)(v4 + 512);
LABEL_58:
                if ( v40 != (_QWORD *)(v4 + 512) )
                {
                  v41 = v40 - 1;
                  v42 = 0LL;
                  v141 = 0LL;
                  while ( 1 )
                  {
                    v43 = v37 + NumberOfBits - 1;
                    v44 = 0;
                    v127 = 0;
                    v155 = 0LL;
                    v45 = -1LL;
                    v147 = -1LL;
                    v46 = 0LL;
                    v148 = 0LL;
                    if ( v40 != (_QWORD *)8 && v41[4] )
                    {
                      v47 = v42;
                      if ( !v42 )
                      {
                        v47 = v41 + 9;
                      }
                      while ( 1 )
                      {
                        v47 = (_QWORD *)*v47;
                        if ( v47 == v41 + 9 )
                        {
                          break;
                        }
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
                                v127 = v43 > v49;
                              }
                              v45 = v37;
                              if ( v37 < v48 )
                              {
                                v45 = v48;
                              }
                              v50 = v37 + NumberOfBits - 1;
                              if ( v43 > v49 )
                              {
                                v50 = v49;
                              }
                              v147 = v45;
                              v46 = v50 - v45 + 1;
                              v148 = v46;
                              v141 = v47;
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
                      v14.QuadPart = 0LL;
                      v4 = v133;
                      goto LABEL_58;
                    }
                    if ( !NtfsInsertCachedRunInTier(v125, (__int64)(v40 - 1), v45, v46, v39) )
                    {
                      break;
                    }
                    if ( !v44 )
                    {
                      goto LABEL_78;
                    }
                  }
                  v14.QuadPart = 0LL;
                  v4 = v133;
                }
                v36 = InputBuffer;
              }
            }
            v64 = 0;
            v124 = 0;
            v65 = *(_QWORD **)(v4 + 512);
            while ( v65 != (_QWORD *)(v4 + 512) )
            {
              v66 = v65 - 1;
              v67 = 0LL;
              v142 = 0LL;
              do
              {
                v68 = v37 + v36 - 1;
                v69 = 0;
                v128 = 0;
                v156 = 0LL;
                v70 = -1LL;
                v149 = -1LL;
                if ( v65 != (_QWORD *)8 && v66[4] && v36 )
                {
                  v71 = v67;
                  if ( !v67 )
                  {
                    v71 = v66 + 9;
                  }
                  while ( 1 )
                  {
                    v71 = (_QWORD *)*v71;
                    if ( v71 == v66 + 9 )
                    {
                      break;
                    }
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
                            v128 = v68 > v73;
                          }
                          v70 = v37;
                          if ( v37 < v72 )
                          {
                            v70 = v72;
                          }
                          v149 = v70;
                          v142 = v71;
                          v67 = v71;
                          break;
                        }
                      }
                    }
                  }
                  v36 = InputBuffer;
                  v14.QuadPart = 0LL;
                }
                if ( v70 == -1 )
                {
                  break;
                }
                v64 |= *((unsigned __int16 *)v66 + 74)
                     + *((unsigned __int16 *)v66 + 76)
                     - *((unsigned __int16 *)v66 + 75) > 0;
                v124 = v64;
              }
              while ( v69 );
              v65 = (_QWORD *)*v65;
              v4 = v133;
            }
            m = v123[0];
            ClearRuns = v144;
            LOBYTE(v32) = v138;
          }
          else
          {
            v78 = v125;
            if ( v125 )
            {
              Size = 0xCE000422F2LL;
              NtfsAttachCorruptionSimple((__int64)v125, 1u, 2050, 0xCE000422F2LL, 0);
              NtfsAttachRepairInfoPriv((__int64)v78, 0, 0LL, 0xCE000422F2LL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((__int64)v78, 0xC0000032, 0x422F2u);
              }
              NtfsRaiseStatusInternal((__int64)v78, -1073741774, 0, 0, 271090LL);
            }
          }
        }
        v20 = v132;
        v5 = v125;
        v13 = v118;
      }
      if ( (v13 & 0x20) != 0
        && (NtfsHasResourceWaiters(*(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL))
         || (v119 & 1) != 0
         && (ExGetExclusiveWaiterCount((PERESOURCE)(v4 + 2160)) || ExGetSharedWaiterCount((PERESOURCE)(v4 + 2160)))) )
      {
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
        v74 = v13 & 0x7F;
        if ( (v119 & 1) != 0 )
        {
          NtfsReleaseVcb((__int64)v5, v4);
          NtfsAcquireSharedVcb((__int64)v5, v4, 1);
          v119 = v119 & 0xFE | 1;
          if ( (*(_DWORD *)(v4 + 4) & 1) == 0 )
          {
            v122 = v121 | 1;
            v13 = v74 | 0x40;
            v8 = v120;
            v6 = v139;
            v7 = P;
            goto LABEL_238;
          }
        }
        NtfsAcquireExclusiveScbEx(v5, *(_QWORD *)(v4 + 72), 0);
        v13 = v74 | 0x80;
        v118 = v13;
        if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 144000000000LL < *(_QWORD *)(v4 + 1376) )
        {
          v122 = v121 | 0x80;
          v13 |= 0x40u;
          v8 = v120;
          v6 = v139;
          v7 = P;
          goto LABEL_238;
        }
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v20 += BitMapHeader.SizeOfBitMap;
      v132 = v20;
      v8 = v120;
    }
  }
  for ( n = *(__int64 **)(v4 + 512); ; n = (__int64 *)*n )
  {
    if ( n == (__int64 *)(v4 + 512) )
    {
      goto LABEL_14;
    }
    if ( (unsigned __int8)NtfsPositionCachedLcnByLength((__int64)(n + 10), n[16], 0LL, 0LL, 1, v123)
      || v123[0] < *((_WORD *)n + 71) && *(_WORD *)(n[12] + 2LL * v123[0]) != 0xFFFF )
    {
      break;
    }
  }
  v122 = v121 | 1;
  v13 |= 0x40u;
LABEL_179:
  v7 = P;
LABEL_238:
  v96 = 1000000
      * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
      / NtfsPerformanceFrequency.QuadPart;
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 )
  {
    NtfsPostScanBitmapEvent((__int64)v5, v96, v159, a4, v122);
  }
  if ( (v13 & 0x40) == 0 )
  {
    *(_QWORD *)(v4 + 1504) = 0LL;
    v97 = *(_QWORD *)(v4 + 536);
    if ( v97 )
    {
      *(_QWORD *)(v97 + 136) = 0LL;
    }
    v98 = *(_QWORD *)(v4 + 528);
    if ( v98 )
    {
      *(_QWORD *)(v98 + 136) = 0LL;
    }
    if ( (v13 & 2) != 0 )
    {
      v99 = v134;
      *(_QWORD *)(v4 + 304) = v134;
      v100 = *(_QWORD *)(v4 + 8296);
      if ( v100 > v99 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8296), v99, v100);
        v105 = *(_QWORD *)(v4 + 304) - (*(__int64 *)(v4 + 328) >> 8) - *(_QWORD *)(v4 + 6368) - *(_QWORD *)(v4 + 328);
        if ( v105 <= 0 )
        {
          v105 = 0LL;
        }
        do
        {
          v106 = *(_QWORD *)(v4 + 8344);
          v107 = v106;
          if ( v105 < v106 )
          {
            v107 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8344), v105, v106);
          }
        }
        while ( v107 != v106 );
        do
        {
          v108 = *(_QWORD *)(v4 + 8352);
          v109 = v108;
          if ( v105 > v108 )
          {
            v109 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8352), v105, v108);
          }
        }
        while ( v109 != v108 );
      }
      v101 = *(_QWORD *)(v4 + 304);
      v102 = *(_QWORD *)(v4 + 8304);
      if ( v102 < v101 )
      {
        _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8304), v101, v102);
        v110 = *(_QWORD *)(v4 + 304) - (*(__int64 *)(v4 + 328) >> 8) - *(_QWORD *)(v4 + 6368) - *(_QWORD *)(v4 + 328);
        if ( v110 <= 0 )
        {
          v110 = 0LL;
        }
        do
        {
          v111 = *(_QWORD *)(v4 + 8344);
          v112 = v111;
          if ( v110 < v111 )
          {
            v112 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8344), v110, v111);
          }
        }
        while ( v112 != v111 );
        do
        {
          v113 = *(_QWORD *)(v4 + 8352);
          v114 = v113;
          if ( v110 > v113 )
          {
            v114 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 8352), v110, v113);
          }
        }
        while ( v114 != v113 );
      }
    }
    ClearFlagInterlocked((unsigned int *)(v4 + 4), 128);
  }
  v103 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  v104 = v5[2];
  if ( ((unsigned __int16)v104 & 0x800) != 0 )
  {
    v5[2] = (__int64 *)((unsigned __int64)v104 & 0xFFFFFFFFFFFFF7FFuLL);
  }
  if ( v8 )
  {
    *(_QWORD *)(v6 + 1376) = 0LL;
    *(_DWORD *)(v4 + 5524) = *(_DWORD *)(v6 + 5524) & 0xFFFFFFF9 | 2;
    NtfsLimitCachedRunsBinTarget((__int64)v103, v4, 0xFFFFu);
  }
  else
  {
    *(_QWORD *)(v6 + 1376) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    *(_DWORD *)(v6 + 5524) &= 0xFFFFFFF9;
  }
  if ( v13 < 0 )
  {
    NtfsReleaseFcbEx((__int64)v5, *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL), 0);
  }
  if ( (v119 & 1) != 0 )
  {
    NtfsReleaseVcb((__int64)v5, v4);
  }
}
