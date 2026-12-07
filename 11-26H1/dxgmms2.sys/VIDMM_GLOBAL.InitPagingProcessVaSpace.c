/*
 * XREFs of ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 * Callers:
 *     ?NotifyMemorySegmentActive@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?RestoreFromPurge@VIDMM_GLOBAL@@QEAAXXZ
 *     ?VidMmInitializePagingProcess@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ??0VIDMM_MAPPED_VA_RANGE@@QEAA@PEAVCVirtualAddressAllocator@@PEAUVIDMM_VAD@@_K2IPEAX2W4VIDMM_VAD_OWNER_TYPE@@U_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@222K@Z
 *     ??2VIDMM_MAPPED_VA_RANGE@@SAPEAX_K@Z
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 *     ?ComputeMaxPageTableSizeForPagingProcess@@YAIPEAUVIDMM_PHYSICAL_ADAPTER@@I@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?EvictRootPageTable@CVirtualAddressAllocator@@QEAAXIE@Z
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetPageDirectoryData@CVirtualAddressAllocator@@QEBAXIPEA_KPEAI10@Z
 *     ?MapGpuVA@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTablesToVaSpace@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     ?MapPagingQueueGpuVAs@VIDMM_DEVICE@@QEAAJI@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?QueryPagingProcessInfo@VIDMM_GLOBAL@@QEAAXPEA_KPEA_N1PEAI2@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     ?RecommitSystemFenceGpuVA@VIDMM_GLOBAL@@QEAAJI@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmGetFullPfnArray@@YAPEB_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiInitializeAdlForPfnArray@@YAXPEAU_DXGK_ADL@@PEB_KI_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 *     memset
 *     VidSchCreateHwQueue
 *     VidSchGetSchedulingLogSize
 *     VidSchRecommitSchedulingLogs
 *     VidSchSetHwQueueProgressFenceObject
 *     VidSchSetPagingNodePageDirectory
 */

__int64 __fastcall VIDMM_GLOBAL::InitPagingProcessVaSpace(VIDMM_GLOBAL *this, unsigned int a2, char a3)
{
  __int64 v3; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r15
  DXGADAPTER *v7; // rcx
  char v8; // cl
  __int64 v9; // rcx
  __int64 v10; // r8
  int HwQueue; // esi
  __int64 v13; // rax
  __int64 v14; // r14
  bool v15; // zf
  unsigned __int64 v16; // rdx
  CVirtualAddressAllocator *v17; // r13
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rsi
  unsigned __int64 v21; // rdx
  __int64 v22; // rsi
  unsigned __int64 v23; // rsi
  __int64 v24; // rax
  unsigned __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // r8
  PVOID v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // rsi
  int v40; // eax
  __int64 *v41; // r9
  __int64 v42; // rdx
  PVOID v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r9
  VIDMM_MAPPED_VA_RANGE *v46; // r14
  __int64 v47; // rcx
  __int64 v48; // r8
  struct VIDMM_ALLOC *v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  unsigned int v52; // edx
  unsigned __int64 v53; // r9
  int v54; // r8d
  __int64 *v55; // rcx
  __int64 v56; // r15
  __int64 v57; // rcx
  __int64 v58; // r8
  unsigned __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // r15
  __int64 v62; // rsi
  __int64 LogicalAddress; // rax
  const struct VIDMM_GLOBAL_ALLOC *v64; // rcx
  unsigned __int64 v65; // r14
  __int64 v66; // rsi
  const unsigned __int64 *FullPfnArray; // rax
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rcx
  __int64 v71; // r8
  const wchar_t *v72; // r9
  unsigned __int64 *v73; // r9
  int v74; // eax
  unsigned __int64 v75; // rdi
  int v76; // eax
  __int64 v77; // r14
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // [rsp+20h] [rbp-E0h]
  unsigned int *v81; // [rsp+20h] [rbp-E0h]
  unsigned int *v82; // [rsp+28h] [rbp-D8h]
  unsigned __int64 v83; // [rsp+58h] [rbp-A8h]
  unsigned int v84[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v85; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v86[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v87; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v88; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v89; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v90; // [rsp+B0h] [rbp-50h] BYREF
  VIDMM_MAPPED_VA_RANGE *v91; // [rsp+B8h] [rbp-48h]
  struct _DXGKARG_QUERYADAPTERINFO v92[2]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v93[5]; // [rsp+120h] [rbp+20h] BYREF
  struct VIDMM_ALLOC *v94; // [rsp+180h] [rbp+80h] BYREF
  unsigned int v95; // [rsp+188h] [rbp+88h] BYREF
  char v96; // [rsp+190h] [rbp+90h]
  __int64 v97; // [rsp+198h] [rbp+98h] BYREF

  v96 = a3;
  v95 = a2;
  v3 = *((_QWORD *)this + 5041);
  v5 = 0LL;
  v85 = 0LL;
  v6 = *(_QWORD *)(v3 + 8LL * a2);
  v90 = v6;
  v87 = 0;
  Feature_NotifyResidency2__private_ReportDeviceUsage();
  v7 = (DXGADAPTER *)*((_QWORD *)this + 3);
  v92[0].pInputData = &v95;
  *(_QWORD *)&v92[0].Type = 48LL;
  v92[0].pOutputData = &v87;
  *(_QWORD *)&v92[0].InputDataSize = 4LL;
  v92[0].hKmdProcessHandle = 0LL;
  *(_QWORD *)&v92[0].OutputDataSize = 4LL;
  if ( (int)DXGADAPTER::DdiQueryAdapterInfo(v7, v92) >= 0 )
  {
    v5 = (unsigned __int64)v87 << 20;
    v85 = v5;
  }
  v8 = *(_BYTE *)(v6 + 572);
  if ( v8 >= 0 || (*(_BYTE *)(v6 + 573) & 1) == 0 )
  {
    if ( *(_BYTE *)(*((_QWORD *)this + 3) + 3151LL) && (v8 & 4) != 0 )
    {
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v6 + 560) != 1 && !v5 && !*(_BYTE *)(*((_QWORD *)this + 2) + 1880LL) )
    {
      return 0LL;
    }
  }
  if ( (v8 & 4) == 0 )
  {
    goto LABEL_15;
  }
LABEL_11:
  if ( (*(_BYTE *)(v6 + 573) & 4) == 0 )
  {
    return 0LL;
  }
  if ( (unsigned int)(dword_14008C528 - 1) > 0x3D )
  {
    WdLogSingleEntry1(1LL, (unsigned int)dword_14008C528);
    WdLogGlobalForLineNumber = 9310;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Invalid _Config.PagingProcessVaSpaceBitCount",
      (unsigned int)dword_14008C528,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
LABEL_15:
  HwQueue = 0;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
  {
    memset(&v92[0].pInputData, 0, 0x50uLL);
    *((_DWORD *)&v92[0].Type + 1) = v95;
    v92[0].Type = DXGKQAITYPE_HARDWARERESERVEDRANGES|0x60;
    v76 = VIDMM_GLOBAL::QueueSystemCommandAndWait(this, (struct _VIDMM_SYSTEM_COMMAND *)v92, 1);
    v77 = v76;
    if ( v76 < 0 )
    {
      WdLogSingleEntry1(1LL, v76);
      WdLogGlobalForLineNumber = 9326;
      DxgkLogInternalTriageEvent(
        v78,
        0x40000LL,
        v79,
        (__int64)L"Failed to initialize paging process VA space. Status=0x%.8x",
        v77,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v77;
    }
    return 0LL;
  }
  v13 = *((_QWORD *)this + 2);
  v14 = v95;
  *((_BYTE *)this + 41085) = 1;
  v15 = (*(_BYTE *)(v6 + 572) & 4) == 0;
  v16 = *(_QWORD *)(v13 + 744);
  v17 = (CVirtualAddressAllocator *)*((_QWORD *)this + v14 + 5068);
  v88 = v16;
  v91 = 0LL;
  if ( !v15 )
  {
    if ( v96 )
    {
      CVirtualAddressAllocator::EvictRootPageTable(v17, v14, 0);
      LODWORD(v14) = v95;
    }
    if ( !*((_QWORD *)this + 5138) )
    {
      v89 = 0LL;
      LOBYTE(v94) = 0;
      LOBYTE(v97) = 0;
      v86[0] = 0;
      v84[0] = 0;
      VIDMM_GLOBAL::QueryPagingProcessInfo(this, &v89, (bool *)&v94, (bool *)&v97, v86, v84);
      if ( v86[0] )
      {
        v23 = (unsigned __int64)v86[0] << 20;
      }
      else
      {
        v19 = *((_QWORD *)this + 2);
        v20 = 0x800000LL;
        if ( *(_BYTE *)(v19 + 1880) )
        {
          v20 = (unsigned int)VidSchGetSchedulingLogSize(*(_QWORD *)(v19 + 744)) + 0x800000LL;
        }
        if ( (_BYTE)v97 )
        {
          v20 += v84[0];
        }
        v21 = v20 + (v89 >> 2);
        v22 = 1LL << dword_14008C528;
        if ( v21 < 1LL << dword_14008C528 )
        {
          v22 = v21;
        }
        v23 = (v22 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
      }
      if ( (_BYTE)v94 )
      {
        v24 = (*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * (unsigned int)v14) + 312LL) << 12) - 1LL;
        v23 = ~v24 & (v24 + v23);
        v25 = 2 * v23;
      }
      else
      {
        v25 = v23;
      }
      if ( v85 )
      {
        v25 = v85;
      }
      if ( v25 > *((_QWORD *)v17 + 2) )
      {
        *((_BYTE *)this + 41085) = 0;
        WdLogSingleEntry1(1LL, v25);
        WdLogGlobalForLineNumber = 9437;
        DxgkLogInternalTriageEvent(
          v26,
          0x40000LL,
          v27,
          (__int64)L"The paging process virtual address space size is too big: 0x%I64x",
          v25,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      *((_QWORD *)this + 5141) = v25;
      if ( (_BYTE)v97 )
      {
        v85 = 0LL;
        LODWORD(v97) = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                         (struct _KTHREAD **)v17,
                         v84[0],
                         v18,
                         0LL,
                         0LL,
                         0x1000u,
                         &v85);
        if ( (int)v97 < 0 )
        {
          v28 = v84[0];
          WdLogSingleEntry1(1LL, v84[0]);
          WdLogGlobalForLineNumber = 9455;
          DxgkLogInternalTriageEvent(
            v29,
            0x40000LL,
            v30,
            (__int64)L"Failed to reserve a range for updating page tables: 0x%I64x",
            v28,
            0LL,
            0LL,
            0LL);
LABEL_46:
          HwQueue = v97;
          goto LABEL_56;
        }
        v31 = VIDMM_MAPPED_VA_RANGE::operator new();
        if ( v31 )
        {
          v33 = VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                  (__int64)v31,
                  v32,
                  0LL,
                  v85,
                  v85 + v84[0],
                  0,
                  0LL,
                  0LL,
                  0,
                  1LL,
                  0LL,
                  0LL,
                  0LL,
                  0);
        }
        else
        {
          v33 = 0LL;
        }
        *((_QWORD *)this + 5143) = v33;
        if ( !v33 )
        {
          WdLogSingleEntry1(1LL, *(unsigned int *)(v6 + 1736));
          v80 = *(unsigned int *)(v6 + 1736);
          WdLogGlobalForLineNumber = 9479;
          DxgkLogInternalTriageEvent(
            v34,
            0x40000LL,
            v35,
            (__int64)L"Failed to reserve a range for updating page tables: 0x%I64x",
            v80,
            0LL,
            0LL,
            0LL);
          HwQueue = -1073741823;
          goto LABEL_56;
        }
      }
      LODWORD(v97) = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
                       (struct _KTHREAD **)v17,
                       v25,
                       v18,
                       0LL,
                       0LL,
                       (_BYTE)v94 != 0 ? 0x10000 : 4096,
                       (unsigned __int64 *)this + 5137);
      if ( (int)v97 < 0 )
      {
        WdLogSingleEntry1(1LL, v25);
        WdLogGlobalForLineNumber = 9491;
        DxgkLogInternalTriageEvent(
          v36,
          0x40000LL,
          v37,
          (__int64)L"Failed to allocate a range for the paging process VA space: 0x%I64x",
          v25,
          0LL,
          0LL,
          0LL);
        goto LABEL_46;
      }
      CVirtualAddressAllocator::FreeVirtualAddressRange((struct _KTHREAD **)v17, *((_RTL_BALANCED_NODE **)this + 5137));
      v38 = v23 + *((_QWORD *)this + 5137);
      *((_QWORD *)this + 5138) = v38;
      *((_QWORD *)this + 5142) = v38;
      if ( (_BYTE)v94 )
      {
        *((_QWORD *)this + 5139) = v38;
        *((_QWORD *)this + 5140) = v38 + v23;
        *((_QWORD *)this + 5142) = v38 + v23;
      }
      v39 = v23 >> 2;
      if ( v39 > 0xFFFEFFFF )
      {
        LODWORD(v39) = -65537;
      }
      *((_DWORD *)this + 10288) = (v39 + 0xFFFF) & 0xFFFF0000;
    }
    if ( *(_DWORD *)(v6 + 564) == 1 )
    {
      v40 = ComputeMaxPageTableSizeForPagingProcess((struct VIDMM_PHYSICAL_ADAPTER *)v6, *((_DWORD *)this + 10282));
    }
    else
    {
      v40 = *(_DWORD *)(v6 + 1736);
    }
    *(_DWORD *)(v6 + 1740) = v40;
    HwQueue = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)v6 + 344LL))(v6);
    if ( HwQueue < 0 )
    {
      goto LABEL_56;
    }
    LODWORD(v14) = v95;
    v16 = v88;
  }
  if ( *(_BYTE *)(v16 + 63) )
  {
    v41 = (__int64 *)(*(_QWORD *)(v16 + 344) + 8LL * (unsigned int)v14);
    if ( !*v41 )
    {
      v42 = *(_QWORD *)(v16 + 336);
      memset(v92, 0, 48);
      HwQueue = VidSchCreateHwQueue(0LL, *(_QWORD *)(v42 + 8LL * (unsigned int)v14), (__int64)v92, v41, 0LL);
      if ( HwQueue < 0 )
      {
        goto LABEL_56;
      }
      VidSchSetHwQueueProgressFenceObject(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL) + 344LL) + 8LL * v95),
        *((_QWORD *)this + v95 + 741),
        0,
        v95);
      LODWORD(v14) = v95;
    }
  }
  v15 = (*(_BYTE *)(v6 + 572) & 4) == 0;
  LOBYTE(v94) = *(_BYTE *)(v6 + 573) & 0x40;
  if ( !v15 )
  {
    v43 = VIDMM_MAPPED_VA_RANGE::operator new();
    if ( !v43
      || ((v44 = *((_QWORD *)this + 5143)) == 0 ? (v45 = *((_QWORD *)this + 5137)) : (v45 = *(_QWORD *)(v44 + 104)),
          v91 = (VIDMM_MAPPED_VA_RANGE *)VIDMM_MAPPED_VA_RANGE::VIDMM_MAPPED_VA_RANGE(
                                           (__int64)v43,
                                           (__int64)v43,
                                           0LL,
                                           v45,
                                           *((_QWORD *)this + 5138),
                                           v95,
                                           0LL,
                                           0LL,
                                           0,
                                           0LL,
                                           0LL,
                                           0LL,
                                           0LL,
                                           0),
          (v46 = v91) == 0LL) )
    {
      _InterlockedAdd(&dword_14008C8A0, 1u);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 9599;
      DxgkLogInternalTriageEvent(
        v57,
        262145LL,
        v58,
        (__int64)L"Failed to allocate temporary VIDMM_MAPPED_VA_RANGE",
        9599LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_56;
    }
    v83 = *((_QWORD *)this + 5140) >> 12;
    *(_QWORD *)v86 = 0LL;
    HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                (__int64)v17,
                (__int64)v91,
                v95,
                -1,
                0LL,
                (struct _DXGK_ADL *)&xmmword_140062AB8,
                0,
                (struct VIDMM_ALLOC **)v86,
                0LL,
                0,
                0,
                v83);
    if ( HwQueue < 0 )
    {
      WdLogSingleEntry2(1LL, (__int64)v17, *(__int64 *)v86);
      v49 = *(struct VIDMM_ALLOC **)v86;
      WdLogGlobalForLineNumber = 9628;
LABEL_70:
      DxgkLogInternalTriageEvent(
        v47,
        0x40000LL,
        v48,
        (__int64)L"Failed to commit VA space for the paging process. pVaAllocator=0x%p, pFailedAlloc=0x%p",
        (__int64)v17,
        (__int64)v49,
        0LL,
        0LL);
      goto LABEL_109;
    }
    if ( (_BYTE)v94 )
    {
      *((_QWORD *)v46 + 13) = *((_QWORD *)this + 5139);
      *((_QWORD *)v46 + 14) = *((_QWORD *)this + 5140);
      v94 = 0LL;
      HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                  (__int64)v17,
                  (__int64)v46,
                  v95,
                  -3,
                  0LL,
                  (struct _DXGK_ADL *)&xmmword_140062AB8,
                  0,
                  &v94,
                  0LL,
                  0,
                  0,
                  0LL);
      if ( HwQueue < 0 )
      {
        WdLogSingleEntry2(1LL, (__int64)v17, (__int64)v94);
        v49 = v94;
        WdLogGlobalForLineNumber = 9653;
        goto LABEL_70;
      }
    }
    HwQueue = VIDMM_PAGE_DIRECTORY::MapPageTablesToVaSpace(
                *(VIDMM_PAGE_DIRECTORY **)(32LL * v95 + *((_QWORD *)v17 + 16)),
                v17);
    if ( HwQueue < 0 )
    {
      WdLogSingleEntry1(1LL, (__int64)v17);
      WdLogGlobalForLineNumber = 9663;
      DxgkLogInternalTriageEvent(
        v50,
        0x40000LL,
        v51,
        (__int64)L"Failed to map page tables to the VA space of the paging process. pVaAllocator=0x%p",
        (__int64)v17,
        0LL,
        0LL,
        0LL);
      goto LABEL_109;
    }
    LODWORD(v14) = v95;
  }
  v52 = 0;
  LODWORD(v94) = 0;
  v53 = (unsigned __int64)*((unsigned int *)this + (unsigned int)v14 + 31) >> 12;
  v89 = v53;
  do
  {
    v54 = 0;
    v55 = (__int64 *)(*((_QWORD *)this + (unsigned int)v14 + 80) + 88LL);
    v56 = *v55;
    while ( 1 )
    {
      v97 = v56;
      if ( (__int64 *)v56 == v55 )
      {
        break;
      }
      if ( v52 == v54 )
      {
        goto LABEL_84;
      }
      v56 = *(_QWORD *)v56;
      ++v54;
    }
    v56 = 0LL;
    v97 = 0LL;
LABEL_84:
    v59 = *(_QWORD *)(v56 + 56);
    v85 = v59;
    if ( v59 )
    {
      if ( !*(_QWORD *)(v56 + 88) )
      {
        v60 = CVirtualAddressAllocator::MapVirtualAddressRange(
                v17,
                (struct _RTL_AVL_TREE *)v56,
                0LL,
                4,
                v53 << 12,
                0LL,
                *((_QWORD *)this + 5137),
                *((_QWORD *)this + 5138),
                0x1000u,
                (_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE)((*((_DWORD *)this + 10) < 0x6000u) | 2LL),
                0LL,
                v14,
                0LL,
                0,
                0);
        if ( !v60 )
        {
          HwQueue = -1073741823;
          WdLogSingleEntry2(1LL, (__int64)v17, v56);
          v72 = L"Failed to map virtual address for paging buffer. pVaAllocator=0x%p, pDmaBuffer=0x%p";
          v82 = (unsigned int *)v56;
          WdLogGlobalForLineNumber = 9719;
          goto LABEL_95;
        }
        *(_QWORD *)(v56 + 88) = *(_QWORD *)(v60 + 104);
        v59 = v85;
      }
      v61 = *(_QWORD *)(v59 + 648);
      v62 = v97;
      v93[0] = 0LL;
      LogicalAddress = SysMmGetLogicalAddress(*(void *const *)(*(_QWORD *)(v97 + 48) + 368LL));
      v64 = *(const struct VIDMM_GLOBAL_ALLOC **)(v62 + 48);
      v65 = LogicalAddress;
      v66 = *(_QWORD *)(*(_QWORD *)v64 + 16LL) >> 12;
      FullPfnArray = VidMmGetFullPfnArray(v64);
      VidMmiInitializeAdlForPfnArray((struct _DXGK_ADL *)v93, FullPfnArray, v66, v65);
      *(_QWORD *)v84 = 0LL;
      HwQueue = CVirtualAddressAllocator::CommitVirtualAddressRange(
                  (__int64)v17,
                  v61 - 32,
                  v95,
                  0,
                  0LL,
                  (struct _DXGK_ADL *)v93,
                  0,
                  (struct VIDMM_ALLOC **)v84,
                  0LL,
                  0,
                  0,
                  0LL);
      if ( HwQueue >= 0 )
      {
        LODWORD(v14) = v95;
        v52 = (unsigned int)v94;
        v53 = v89;
        goto LABEL_90;
      }
      WdLogSingleEntry2(1LL, (__int64)v17, *(__int64 *)v84);
      v72 = L"Failed to commit virtual address range for paging buffer. pVaAllocator=0x%p, pFailedAlloc=0x%p";
      v82 = *(unsigned int **)v84;
      WdLogGlobalForLineNumber = 9746;
LABEL_95:
      DxgkLogInternalTriageEvent(v70, 0x40000LL, v71, (__int64)v72, (__int64)v17, (__int64)v82, 0LL, 0LL);
      goto LABEL_108;
    }
LABEL_90:
    LODWORD(v94) = ++v52;
  }
  while ( v52 < 2 );
  if ( (**(_DWORD **)(*((_QWORD *)this + 3) + 3120LL) & 0x10000000) != 0 )
  {
    HwQueue = VidSchRecommitSchedulingLogs(*(_QWORD *)(*((_QWORD *)this + 2) + 744LL), v14);
    if ( HwQueue < 0 )
    {
      WdLogSingleEntry2(1LL, *((_QWORD *)this + 2), v95);
      v81 = (unsigned int *)*((_QWORD *)this + 2);
      WdLogGlobalForLineNumber = 9759;
      DxgkLogInternalTriageEvent(
        v68,
        0x40000LL,
        v69,
        (__int64)L"Failed to recommit virtual address range for scheduling logs, ADAPTER_RENDER=0x%p, PhysicalAdapterIndex=%u",
        (__int64)v81,
        v95,
        0LL,
        0LL);
      goto LABEL_108;
    }
    LODWORD(v14) = v95;
  }
  if ( !*(_BYTE *)(v88 + 63) )
  {
    goto LABEL_105;
  }
  v73 = (unsigned __int64 *)((char *)this + 8 * (unsigned int)v14 + 6440);
  if ( !*v73 )
  {
    HwQueue = VIDMM_GLOBAL::MapGpuVA(
                this,
                *((VIDMM_GLOBAL ***)this + 5065),
                (VIDMM_FENCE_STORAGE_PAGE **)(*((_QWORD *)this + (unsigned int)v14 + 741) + 64LL),
                v73,
                1 << v14,
                1);
    if ( HwQueue >= 0 )
    {
      v74 = VIDMM_DEVICE::MapPagingQueueGpuVAs(*((VIDMM_DEVICE **)this + 5065), v95);
      goto LABEL_103;
    }
    goto LABEL_108;
  }
  v74 = VIDMM_GLOBAL::RecommitSystemFenceGpuVA(this, v14);
LABEL_103:
  HwQueue = v74;
  if ( v74 >= 0 )
  {
    LODWORD(v14) = v95;
LABEL_105:
    v75 = v90;
    if ( (*(_BYTE *)(v90 + 572) & 4) != 0 )
    {
      v90 = 0LL;
      LODWORD(v97) = 0;
      LODWORD(v94) = 0;
      v88 = 0LL;
      CVirtualAddressAllocator::GetPageDirectoryData(v17, v14, &v90, (unsigned int *)&v97, (unsigned int *)&v94, &v88);
      VidSchSetPagingNodePageDirectory(*(_QWORD **)(*((_QWORD *)this + 2) + 744LL), v95, v97, (UINT)v94, v88);
    }
    *(_BYTE *)(v75 + 573) &= 0xF3u;
  }
LABEL_108:
  v46 = v91;
  if ( v91 )
  {
LABEL_109:
    VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v46);
  }
LABEL_56:
  *((_BYTE *)this + 41085) = 0;
  return (unsigned int)HwQueue;
}
