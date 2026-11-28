/*
 * XREFs of NtfsQueryDaxExtentsInternal @ 0x1400D1328
 * Callers:
 *     NtfsQueryDirectAccessExtents @ 0x14028509C (NtfsQueryDirectAccessExtents.c)
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140001EA8 (McTemplateU0pd_EtwWriteTransfer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeIoContext @ 0x14001B920 (NtfsInitializeIoContext.c)
 *     NtfsGetIoAtEof @ 0x14001FB00 (NtfsGetIoAtEof.c)
 *     NtfsUnlockFsRtlHeader @ 0x140020DE0 (NtfsUnlockFsRtlHeader.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002F860 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x14003F140 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0dddi_EtwWriteTransfer @ 0x140045E98 (McTemplateU0dddi_EtwWriteTransfer.c)
 *     McTemplateU0ddi_EtwWriteTransfer @ 0x140045F40 (McTemplateU0ddi_EtwWriteTransfer.c)
 *     McTemplateU0idd_EtwWriteTransfer @ 0x140045FCC (McTemplateU0idd_EtwWriteTransfer.c)
 *     McTemplateU0iiiiiii_EtwWriteTransfer @ 0x140046058 (McTemplateU0iiiiiii_EtwWriteTransfer.c)
 *     McTemplateU0piiiii_EtwWriteTransfer @ 0x140046114 (McTemplateU0piiiii_EtwWriteTransfer.c)
 *     FsLibGetAddressRangesForVolumeExtents @ 0x140059694 (FsLibGetAddressRangesForVolumeExtents.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsLookupAllocation @ 0x14014BEF0 (NtfsLookupAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x140217680 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 */

__int64 __fastcall NtfsQueryDaxExtentsInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        _DWORD *a6,
        __int64 *a7,
        _BYTE *a8)
{
  __int64 v11; // r15
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  _DWORD *PoolWithTag; // r12
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // al
  int v19; // eax
  signed int AddressRangesForVolumeExtents; // ebx
  unsigned int v21; // r8d
  int v22; // edx
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r12
  __int64 v28; // r15
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // r15
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // cl
  __int64 v37; // r13
  __int64 v38; // r14
  __int64 *v39; // rbx
  __int64 v40; // rbx
  int v41; // r9d
  char v42; // r11
  __int64 v43; // r12
  __int64 v44; // r9
  int v45; // ebx
  __int64 v46; // r10
  __int64 v47; // rdx
  __int64 v48; // r14
  __int64 v49; // r13
  __int64 v50; // r10
  _DWORD *v51; // r8
  __int64 v52; // r9
  _DWORD *v53; // rcx
  bool v54; // sf
  _DWORD *v55; // r10
  _DWORD *v56; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  _DWORD *v59; // r8
  __int64 v60; // r12
  __int64 v61; // rcx
  int v62; // r9d
  void *v63; // rdx
  unsigned int v64; // r14d
  __int64 v65; // rcx
  unsigned int v66; // r15d
  unsigned int i; // r14d
  __int64 v68; // r12
  __int64 v69; // r15
  unsigned int v70; // r9d
  __int64 v71; // r8
  unsigned int j; // edx
  __int64 v73; // rcx
  _DWORD *v74; // r14
  __int64 v75; // rcx
  __int64 v76; // [rsp+30h] [rbp-198h]
  __int64 v77; // [rsp+30h] [rbp-198h]
  __int64 v78; // [rsp+38h] [rbp-190h]
  char v79; // [rsp+50h] [rbp-178h]
  char v80; // [rsp+51h] [rbp-177h] BYREF
  char v81; // [rsp+52h] [rbp-176h]
  char v82; // [rsp+53h] [rbp-175h]
  char v83; // [rsp+54h] [rbp-174h]
  char v84; // [rsp+55h] [rbp-173h]
  int IoAtEof; // [rsp+58h] [rbp-170h]
  _BYTE v86[12]; // [rsp+5Ch] [rbp-16Ch] BYREF
  _DWORD *v87; // [rsp+68h] [rbp-160h]
  __int64 v88; // [rsp+70h] [rbp-158h]
  __int64 v89; // [rsp+78h] [rbp-150h]
  int v90; // [rsp+80h] [rbp-148h]
  unsigned int v91; // [rsp+84h] [rbp-144h]
  unsigned int v92; // [rsp+88h] [rbp-140h]
  __int64 v93; // [rsp+90h] [rbp-138h] BYREF
  int v94; // [rsp+98h] [rbp-130h]
  __int64 v95; // [rsp+A0h] [rbp-128h]
  __int64 v96; // [rsp+A8h] [rbp-120h]
  unsigned __int64 v97; // [rsp+B0h] [rbp-118h]
  __int64 v98; // [rsp+B8h] [rbp-110h]
  __int64 v99; // [rsp+C0h] [rbp-108h]
  __int64 v100; // [rsp+C8h] [rbp-100h]
  _QWORD v101[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _OWORD v102[9]; // [rsp+130h] [rbp-98h] BYREF

  v93 = 0LL;
  *(_QWORD *)&v86[4] = 0LL;
  v81 = 0;
  v82 = 0;
  v79 = 0;
  v80 = 0;
  memset(v101, 0, 0x58uLL);
  v83 = 0;
  memset(v102, 0, 0x5CuLL);
  v11 = *(_QWORD *)(a3 + 192);
  v88 = v11;
  v12 = *(_QWORD *)(a3 + 184);
  *(_QWORD *)v86 = (unsigned int)(a5 - 8) >> 4;
  v13 = 16LL * *(_QWORD *)v86 + 56;
  if ( v13 < 0x30 )
    v13 = 48LL;
  v97 = v13;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v13, 0x4446744Eu);
  v87 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC62A6u);
    return 3221225626LL;
  }
  if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 7LL )
  {
    LOBYTE(v17) = 1;
    v18 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, a3, v17);
LABEL_11:
    v81 = v18;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v12 + 8) != 2 )
  {
    LOBYTE(v17) = 1;
    v18 = NtfsAcquirePagingShared(a1, a3, v17, 0LL);
    goto LABEL_11;
  }
LABEL_12:
  v19 = *(_DWORD *)(a3 + 512);
  if ( (v19 & 0x4000000) != 0 )
  {
    AddressRangesForVolumeExtents = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      IoAtEof = AddressRangesForVolumeExtents;
      goto LABEL_167;
    }
    v21 = 811742;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, AddressRangesForVolumeExtents, v21);
    goto LABEL_16;
  }
  if ( (v19 & 0x40) != 0 )
  {
    AddressRangesForVolumeExtents = -1073741533;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 811748;
    goto LABEL_15;
  }
  if ( (v19 & 0x10000) != 0 )
    AddressRangesForVolumeExtents = -1073741202;
  else
    AddressRangesForVolumeExtents = (v19 & 0x1000000) != 0 ? 0xC0000008 : 0;
  IoAtEof = AddressRangesForVolumeExtents;
  if ( AddressRangesForVolumeExtents < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, AddressRangesForVolumeExtents, 0xC62EAu);
    goto LABEL_167;
  }
  v16 = 16639LL;
  if ( (*(_WORD *)(a3 + 460) & 0x40FF) != 0 || (v22 = *(_DWORD *)(a3 + 200), (v22 & 8) != 0) )
  {
    AddressRangesForVolumeExtents = -1073741637;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 811767;
    goto LABEL_15;
  }
  v16 = 4095LL;
  if ( (*(_DWORD *)a4 & 0xFFF) != 0
    || (a4[1] & 0xFFF) != 0
    || (v16 = *a4, *a4 < 0)
    || (v23 = a4[1], v23 < 0)
    || v23 && v16 + v23 < v16 )
  {
    AddressRangesForVolumeExtents = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_16;
    v21 = 811798;
    goto LABEL_15;
  }
  if ( (v22 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a3 + 184), a3, 4);
    v82 = 1;
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      v83 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a3 + 184),
                               (PCUNICODE_STRING)(a3 + 264),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v101) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 811850, v24, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AB000C634ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC634Au);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          811850LL);
      }
      NtfsUpdateScbFromAttribute(a1, a3, v101[0], v24);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v82 = 0;
  }
  FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
  v79 = 1;
  v25 = (unsigned int)*(char *)(v11 + 488);
  v26 = *a4;
  v27 = *a4 >> *(_BYTE *)(v11 + 488);
  v95 = v27;
  v28 = *(_QWORD *)(a3 + 24);
  v29 = v28 >> v25;
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) == 0 )
  {
    v30 = v88;
  }
  else
  {
    McTemplateU0piiiii_EtwWriteTransfer(v25, v25, a3, *(_QWORD *)(a3 + 40), *(_QWORD *)(a3 + 32), v26, v27, a4[1]);
    v28 = *(_QWORD *)(a3 + 24);
    v30 = v88;
    LOBYTE(v25) = *(_BYTE *)(v88 + 488);
  }
  v31 = a4[1];
  v32 = *a4;
  if ( v31 )
  {
    v29 = (v31 + v32 + *(unsigned int *)(v30 + 480)) >> v25;
    v33 = a4[1];
  }
  else
  {
    v33 = v28 - v32;
  }
  v89 = v33;
  if ( *(_DWORD *)(v12 + 8) == 2 )
  {
    v80 = 0;
    IoAtEof = 0;
  }
  else
  {
    IoAtEof = NtfsGetIoAtEof(a1, a3, v32, v33, 1, &v80);
  }
  v34 = *(_QWORD *)(a3 + 24);
  v35 = v88;
  v36 = *(_BYTE *)(v88 + 488);
  v37 = (v34 >> v36) - 1;
  if ( v29 > v34 >> v36 )
  {
    v29 = *(__int64 *)(a3 + 24) >> v36;
    v33 = v34 - *a4;
    v89 = v33;
  }
  v38 = v29 - v27;
  v96 = v29 - v27;
  v16 = a1 + 16;
  if ( a1 && (*(_DWORD *)v16 & 0x100000LL) != 0
    || (v89 = a1 + 16, (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) == 0) )
  {
    v39 = a4;
  }
  else
  {
    v78 = v29 - v27;
    v76 = v29;
    v39 = a4;
    McTemplateU0iiiiiii_EtwWriteTransfer(v16, v34, *a4, a4[1], v33, v27, v76, v78, v37);
    v16 = v89;
    v35 = v88;
  }
  if ( v27 > v37 )
  {
    a6[1] = 0;
    *a7 = 8LL;
    if ( (!a1 || (*(_DWORD *)v16 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v16, &deviosup_c25573);
    }
    AddressRangesForVolumeExtents = 0;
    IoAtEof = 0;
    goto LABEL_166;
  }
  v89 = *(_QWORD *)(a3 + 464);
  v100 = v33 + *v39;
  v40 = v89 >> *(_BYTE *)(v35 + 488);
  FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  v79 = 0;
  if ( v27 < v40 )
    LODWORD(v40) = v27;
  NtfsPreloadAllocationInternal(a1, a3, 0, v40, v37, 0LL);
  v42 = NtfsLookupAllocation(a1, a3, v27, &v93, &v86[4]);
  v84 = v42;
  if ( !v42 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 812078, v41, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AC000C642ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC642Eu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL), *(_QWORD *)(a3 + 184), 812078LL);
  }
  v43 = *(_QWORD *)&v86[4] + v27;
  v95 = v43;
  a6[1] = 0;
  v44 = (__int64)v87;
  *v87 = 28;
  *(_DWORD *)(v44 + 4) = -2147483631;
  *(_QWORD *)(v44 + 8) = 0LL;
  *(_DWORD *)(v44 + 16) = 0;
  *(_DWORD *)(v44 + 20) = 32;
  v45 = 0;
  v90 = 0;
  v46 = v88;
  *(_QWORD *)(v44 + 32) = (unsigned int)(*(_DWORD *)(v88 + 480) & *(_DWORD *)a4) + (v93 << *(_BYTE *)(v88 + 488));
  v47 = *(_QWORD *)&v86[4];
  if ( v38 <= *(__int64 *)&v86[4] )
  {
    if ( v38 < *(__int64 *)&v86[4] )
      *(_QWORD *)&v86[4] = v38;
    *(_QWORD *)(v44 + 40) = v33;
  }
  else
  {
    v47 = (*(_QWORD *)&v86[4] << *(_BYTE *)(v46 + 488)) - (unsigned int)(*(_DWORD *)(v46 + 480) & *(_DWORD *)a4);
    *(_QWORD *)(v44 + 40) = v47;
  }
  v48 = v38 - *(_QWORD *)&v86[4];
  v96 = v48;
  while ( 1 )
  {
    while ( v48 > 0 )
    {
      v94 = v45 + 1;
      v99 = v45 + 1;
      v49 = 4 * v99;
      if ( (unsigned int)v97 < (unsigned __int64)(16 * v99 + 48) )
        break;
      v42 = NtfsLookupAllocation(a1, a3, v43, &v93, &v86[4]);
      v84 = v42;
      if ( !v42 )
        break;
      v43 += *(_QWORD *)&v86[4];
      v95 = v43;
      v45 = v94;
      v90 = v94;
      v50 = v88;
      v47 = v93 << *(_BYTE *)(v88 + 488);
      v51 = v87;
      *(_QWORD *)&v87[4 * v99 + 8] = v47;
      v52 = *(_QWORD *)&v86[4];
      if ( v48 <= *(__int64 *)&v86[4] )
      {
        if ( v48 < *(__int64 *)&v86[4] )
        {
          v52 = v48;
          *(_QWORD *)&v86[4] = v48;
        }
        v47 = *(_DWORD *)(v50 + 480) & (*(_DWORD *)(v50 + 356)
                                      - (*(_DWORD *)(v50 + 480) & (unsigned int)(v33 + *(_DWORD *)a4)));
        v44 = (v52 << *(_BYTE *)(v50 + 488)) - v47;
        *(_QWORD *)&v87[v49 + 10] = v44;
      }
      else
      {
        v44 = *(_QWORD *)&v86[4] << *(_BYTE *)(v50 + 488);
        *(_QWORD *)&v51[v49 + 10] = v44;
      }
      v48 -= *(_QWORD *)&v86[4];
      v96 = v48;
    }
    v53 = v87;
    v87[6] = 16 * (v45 + 1);
    if ( !v42 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 812216, v44, *(_QWORD *)(a3 + 184) + 8LL, *(_QWORD *)(a3 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AD000C64B8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC64B8u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        812216LL);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      McTemplateU0idd_EtwWriteTransfer((__int64)v53, v47, v48, v45, a5);
    }
    *a8 = 1;
    AddressRangesForVolumeExtents = FsLibGetAddressRangesForVolumeExtents(
                                      *(const void **)(v88 + 224),
                                      v47,
                                      v87,
                                      v97,
                                      a6,
                                      a5);
    IoAtEof = AddressRangesForVolumeExtents;
    *a8 = 0;
    LOBYTE(v16) = NtfsStatusDebugFlags;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_97;
    v54 = AddressRangesForVolumeExtents < 0;
    if ( AddressRangesForVolumeExtents )
    {
      if ( AddressRangesForVolumeExtents != 294 )
      {
        v16 = (unsigned int)(AddressRangesForVolumeExtents - 298);
        if ( (unsigned int)v16 > 1
          && (unsigned int)AddressRangesForVolumeExtents < 0xFFFFFFED
          && AddressRangesForVolumeExtents != -1073741802
          && (unsigned int)(AddressRangesForVolumeExtents + 2147483643) > 1
          && AddressRangesForVolumeExtents != -1073741807
          && AddressRangesForVolumeExtents != 259
          && AddressRangesForVolumeExtents != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, AddressRangesForVolumeExtents, 0xC64D2u);
        }
      }
LABEL_97:
      v54 = AddressRangesForVolumeExtents < 0;
    }
    v55 = a6;
    v47 = *(unsigned int *)v86;
    if ( v54 || v48 <= 0 || a6[1] >= *(_DWORD *)v86 )
      break;
    v56 = v87;
    *v87 = 28;
    v56[1] = -2147483631;
    *((_QWORD *)v56 + 1) = 0LL;
    v56[4] = 0;
    v56[5] = 32;
    v45 = -1;
    v90 = -1;
    v42 = v84;
  }
  if ( AddressRangesForVolumeExtents >= 0 )
  {
    v57 = (unsigned int)a6[1];
    if ( (unsigned int)v57 <= *(_DWORD *)v86 )
    {
      *a7 = 16 * v57 + 8;
    }
    else
    {
      v58 = 16LL * *(unsigned int *)v86 + 8;
      *a7 = v58;
      v59 = (_DWORD *)(a1 + 16);
      if ( (!a1 || (*v59 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      {
        McTemplateU0ddi_EtwWriteTransfer(v58, v47, a6[1], v47, 16 * v47 + 8);
        v59 = (_DWORD *)(a1 + 16);
        v55 = a6;
      }
      if ( v48 > 0 )
      {
        v60 = v43 - (*a4 >> *(_BYTE *)(v88 + 488));
        v61 = (unsigned int)v55[1];
        if ( v60 <= 0 )
        {
          v62 = v61 + 8;
          v55[1] = v61 + 8;
          if ( (!a1 || (*v59 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            v63 = &deviosup_c25894;
LABEL_118:
            McTemplateU0pd_EtwWriteTransfer(v61, (__int64)v63, v48, v62);
          }
        }
        else
        {
          v47 = v48 * (unsigned int)v61 % v60;
          v62 = v48 * (unsigned int)v61 / v60 + v61;
          v55[1] = v62;
          if ( (!a1 || (*v59 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            v63 = &deviosup_c25883;
            goto LABEL_118;
          }
        }
      }
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v64 = *(_DWORD *)v86;
    }
    else
    {
      v64 = *(_DWORD *)v86;
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        McTemplateU0dddi_EtwWriteTransfer(*a7, v47, a6[1], *(int *)v86, AddressRangesForVolumeExtents, *a7);
    }
    if ( dword_140096174
      && (unsigned __int8)(byte_140096178 - 1) > 3u
      && (qword_140096160 & 4) != 0
      && (qword_140096168 & 4) == qword_140096168
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v91 = 0;
      v65 = (__int64)a6;
      v66 = v64;
      if ( a6[1] < v64 )
        v66 = a6[1];
      for ( i = 0; ; ++i )
      {
        v91 = i;
        if ( i >= v66 )
          break;
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(
            v65,
            &deviosup_c25939,
            *(_QWORD *)(v65 + 16LL * i + 8),
            *(_QWORD *)(v65 + 16LL * i + 16));
          v65 = (__int64)a6;
        }
      }
    }
    else
    {
      v65 = (__int64)a6;
    }
    v68 = v100;
    v69 = v89;
    if ( v89 < v100 )
    {
      v92 = 0;
      v98 = 0LL;
      v70 = *(_DWORD *)v86;
      if ( *(_DWORD *)(v65 + 4) < *(_DWORD *)v86 )
        v70 = *(_DWORD *)(v65 + 4);
      v71 = 0LL;
      v98 = 0LL;
      for ( j = 0; ; ++j )
      {
        v92 = j;
        if ( j >= v70 )
          break;
        v71 += *(_QWORD *)(v65 + 16LL * j + 16) << 12;
        v98 = v71;
        v65 = (__int64)a6;
      }
      v68 = v71 + *a4;
      if ( v89 < v68 )
      {
        NtfsInitializeIoContext(a1, v102, 0);
        v74 = (_DWORD *)(a1 + 16);
        if ( !a1 || (*v74 & 0x100000LL) == 0 )
        {
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
            McTemplateU0pp_EtwWriteTransfer(v73, &deviosup_c26020, v89, v68);
          v69 = v89;
        }
        v77 = *a4;
        if ( !(unsigned __int8)NtfsZeroData(a1, a3, a2) )
          NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 812494LL);
        if ( (!a1 || (*v74 & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v75, &deviosup_c26082, v69, v68, v68 - v69, a6, v77);
        }
      }
    }
    FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
    if ( *(_QWORD *)(a3 + 464) < v68 && (*(_DWORD *)(a3 + 200) & 0x20000) != 0 )
      *(_QWORD *)(a3 + 464) = v68;
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  }
LABEL_166:
  PoolWithTag = v87;
LABEL_167:
  *(_QWORD *)(a1 + 16) &= ~0x20000000uLL;
  if ( v79 )
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  if ( v80 && *(_QWORD *)(a1 + 64) == a3 )
    NtfsUnlockFsRtlHeader(a1, a3);
  if ( v81 )
    NtfsReleasePagingResourcePriv(v16, a3);
  if ( v83 )
    NtfsCleanupAttributeContext(v16, v101);
  ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)AddressRangesForVolumeExtents;
}
