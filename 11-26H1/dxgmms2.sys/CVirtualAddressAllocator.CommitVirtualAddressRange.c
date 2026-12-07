/*
 * XREFs of ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_NUVIDMM_PAGING_PARAMETERS@@W4VIDMM_PAGESIZEUSAGE@@1@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?GetDriverUpdateAddress@VIDMM_PAGE_TABLE_BASE@@QEAAXPEAVCVirtualAddressAllocator@@PEAIPEA_KPEAUVIDMM_SYSTEM_ADDRESS_CONTEXT@@@Z
 *     ?InitPagingProcessVaSpace@VIDMM_GLOBAL@@QEAAJIE@Z
 *     ?MapGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_DEVICE@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@PEA_KI_N@Z
 *     ?MapPageTableToGpuVa@@YAJPEAVCVirtualAddressAllocator@@PEAVVIDMM_PAGE_TABLE_BASE@@I@Z
 *     ?MapScratchAreaVaRange@VIDMM_PAGING_PROCESS@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@I_KPEAUVIDMM_GLOBAL_ALLOC@@0I0PEBU_DXGK_ADL@@PEAE0UVIDMM_PAGING_PARAMETERS@@@Z
 *     ?RecommitSchLog@VIDMM_SCH_LOG@@SAJPEAV1@@Z
 *     ?RecommitSystemGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@I@Z
 *     ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     CommitAllocationVirtualAddressCb
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 *     ?DdiGetRootPageTableSize@ADAPTER_RENDER@@QEAA_KPEAU_DXGKARG_GETROOTPAGETABLESIZE@@@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?GetRenderAdapterInfo@DXGPROCESS@@QEBAPEAUDXGPROCESS_RENDER_ADAPTER_INFO@@I@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 *     ?RecommitVirtualAddressRanges@CVirtualAddressAllocator@@QEAAJ_KPEAPEAUVIDMM_ALLOC@@@Z
 *     ?SuspendResumeProcessGpuMmuContexts@VIDMM_PROCESS@@QEAAXI_N@Z
 *     ?SysMmMapLogicalAddressRange@@YAJPEAUSYSMM_ADAPTER@@IPEAU_IOMMU_DMA_DOMAIN@@_K22PEBU_DXGK_ADL@@_N@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqxx_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall CVirtualAddressAllocator::CommitVirtualAddressRange(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        unsigned __int64 a5,
        struct _DXGK_ADL *a6,
        int a7,
        struct VIDMM_ALLOC **a8,
        _BYTE *a9,
        int a10,
        int a11,
        unsigned __int64 a12)
{
  struct VIDMM_ALLOC **v13; // rdx
  _BYTE *v16; // r9
  unsigned int v17; // ecx
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // r13
  char v22; // al
  struct DXGPROCESS_RENDER_ADAPTER_INFO *RenderAdapterInfo; // rax
  int v24; // eax
  __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // r8
  int v28; // eax
  __int64 result; // rax
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r15
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // r14
  __int64 v35; // rcx
  __int64 v36; // r8
  unsigned __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // eax
  __int64 v41; // r8
  __int64 v42; // r14
  VIDMM_PAGE_DIRECTORY *v43; // r12
  UINT v44; // ebx
  unsigned int v45; // ecx
  __int64 v46; // rcx
  __int64 v47; // r8
  UINT NumberOfPte; // eax
  unsigned int v49; // edx
  __int64 v50; // rcx
  unsigned int RootPageTableSize; // eax
  struct VIDMM_PAGE_DIRECTORY *PageDirectory; // rax
  __int64 v53; // rcx
  __int64 v54; // r8
  int v55; // ebx
  __int64 v56; // r12
  __int64 v57; // rcx
  __int64 v58; // r8
  DXGPUSHLOCK *v59; // rcx
  unsigned __int64 v60; // r12
  __int64 v61; // rcx
  int v62; // r8d
  char v63; // al
  int v64; // r10d
  __int64 v65; // r9
  bool v66; // zf
  _QWORD *VidMmGlobalAllocFromOwner; // rax
  char v68; // r11
  int v69; // ecx
  _DWORD *v70; // r11
  struct _DXGK_ADL *v71; // r13
  __int128 v72; // xmm0
  _QWORD **v73; // r13
  _QWORD *v74; // r8
  __int64 v75; // r9
  __int16 v76; // r11
  unsigned __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rax
  char v80; // al
  int v81; // ecx
  __int64 v82; // rcx
  int v83; // ebx
  __int64 v84; // r8
  unsigned int v85; // r10d
  __int64 v86; // rax
  __int64 v87; // r8
  unsigned __int64 v88; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v89; // [rsp+28h] [rbp-D8h]
  char v90; // [rsp+50h] [rbp-B0h]
  unsigned int v91[2]; // [rsp+60h] [rbp-A0h]
  _DWORD *v92; // [rsp+68h] [rbp-98h]
  unsigned int v93; // [rsp+70h] [rbp-90h]
  UINT v94; // [rsp+74h] [rbp-8Ch]
  int v95; // [rsp+78h] [rbp-88h]
  struct _DXGKARG_GETROOTPAGETABLESIZE v97; // [rsp+90h] [rbp-70h] BYREF
  _BYTE *v98; // [rsp+98h] [rbp-68h]
  unsigned __int64 v99; // [rsp+A0h] [rbp-60h]
  _QWORD **v100; // [rsp+A8h] [rbp-58h]
  __int64 v101; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v102; // [rsp+B8h] [rbp-48h]
  _OWORD v103[7]; // [rsp+C0h] [rbp-40h] BYREF

  v13 = a8;
  v16 = a9;
  v17 = *(_DWORD *)(a2 + 72);
  v18 = *(_QWORD *)(a1 + 96);
  v19 = (v17 >> 4) & 0x3F;
  v20 = *(_QWORD *)(v18 + 40328);
  v98 = a9;
  *(_QWORD *)v91 = v19;
  v21 = *(_QWORD *)(v20 + 8 * v19);
  if ( (v17 & 0x800) != 0 )
  {
    goto LABEL_10;
  }
  v22 = *(_BYTE *)(v21 + 572);
  if ( (v22 & 0x10) != 0 )
  {
    RenderAdapterInfo = DXGPROCESS::GetRenderAdapterInfo(
                          *(DXGPROCESS **)(*(_QWORD *)(a1 + 104) + 72LL),
                          *(_DWORD *)(*(_QWORD *)(v18 + 24) + 240LL));
    v88 = *(_QWORD *)(a2 + 112) - *(_QWORD *)(a2 + 104);
    v24 = SysMmMapLogicalAddressRange(
            *(struct SYSMM_ADAPTER **)(*(_QWORD *)(*((_QWORD *)RenderAdapterInfo + 10) + 16LL) + 224LL),
            v91[0],
            *((struct _IOMMU_DMA_DOMAIN **)RenderAdapterInfo + 5));
    v25 = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry1(1LL, v24);
      WdLogGlobalForLineNumber = 3641;
LABEL_8:
      DxgkLogInternalTriageEvent(
        v26,
        0x40000LL,
        v27,
        (__int64)L"SysMmMapLogicalAddressRange failed: 0x%I64x",
        v25,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v25;
    }
LABEL_9:
    v16 = v98;
    v13 = a8;
    v19 = *(_QWORD *)v91;
    *(_DWORD *)(a2 + 72) |= 0x800u;
    goto LABEL_10;
  }
  if ( (v22 & 0x20) != 0 )
  {
    v88 = *(_QWORD *)(a2 + 112) - *(_QWORD *)(a2 + 104);
    v28 = SysMmMapLogicalAddressRange(*(struct SYSMM_ADAPTER **)(*(_QWORD *)(v18 + 24) + 224LL), (unsigned int)v19, 0LL);
    v25 = v28;
    if ( v28 < 0 )
    {
      WdLogSingleEntry1(1LL, v28);
      WdLogGlobalForLineNumber = 3660;
      goto LABEL_8;
    }
    goto LABEL_9;
  }
LABEL_10:
  if ( (*(_BYTE *)(v21 + 572) & 4) == 0 )
  {
    return 0LL;
  }
  if ( a7 == 2 )
  {
    *v16 = 0;
  }
  v30 = a12;
  *v13 = 0LL;
  v31 = *(_QWORD *)(a2 + 104);
  v32 = *(_QWORD *)(a2 + 112) - v31;
  v99 = v31;
  v33 = v32 >> 12;
  v34 = v31 >> 12;
  if ( !a12 )
  {
    v30 = v34 + v33;
  }
  v95 = *(_DWORD *)(a2 + 72) & 0xF;
  v100 = *(_QWORD ***)(a2 + 64);
  v102 = *(_QWORD *)(a2 + 80);
  if ( v30 <= v34 )
  {
    WdLogSingleEntry2(1LL, v30, v34);
    WdLogGlobalForLineNumber = 3700;
    DxgkLogInternalTriageEvent(
      v35,
      0x40000LL,
      v36,
      (__int64)L"LastPageIndex <= FirstPageIndex (%I64u < %I64u)",
      v30,
      v34,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v37 = *(_QWORD *)(a1 + 16) >> 12;
  if ( v30 > v37 )
  {
    WdLogSingleEntry2(1LL, v30, v37);
    v89 = *(_QWORD *)(a1 + 16) >> 12;
    WdLogGlobalForLineNumber = 3705;
    DxgkLogInternalTriageEvent(
      v38,
      0x40000LL,
      v39,
      (__int64)L"LastPageIndex >= m_VirtualAddressSize (%I64u < %I64u)",
      v30,
      v89,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v40 = -2;
  v41 = *(_QWORD *)(v21 + 576);
  if ( (*(_BYTE *)(a2 + 96) & 4) == 0 )
  {
    v40 = a4;
  }
  v42 = 32 * v19 + *(_QWORD *)(a1 + 128);
  LODWORD(v101) = v40;
  v92 = (_DWORD *)v41;
  v43 = *(VIDMM_PAGE_DIRECTORY **)v42;
  if ( !*(_QWORD *)v42 || (*(_DWORD *)v43 & 8) != 0 )
  {
    v94 = *(_DWORD *)(v42 + 16);
    v44 = (((v30 - 1) & *(_QWORD *)(v21 + 48LL * *(unsigned int *)(v21 + 564) + 240)) >> *(_QWORD *)(v21 + 48LL * *(unsigned int *)(v21 + 564) + 248))
        + 1;
    if ( v44 > v94 || !v43 )
    {
      v45 = *(_DWORD *)(v42 + 20);
      v93 = v45;
      if ( v43 && (*(_DWORD *)(a1 + 152) & 4) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3739;
        DxgkLogInternalTriageEvent(
          v46,
          0x40000LL,
          v47,
          (__int64)L"Cannot grow the root page directory of the paging process",
          3739LL,
          0LL,
          0LL,
          0LL);
        return 3221225473LL;
      }
      NumberOfPte = *(_DWORD *)(v42 + 16);
      v49 = *(_DWORD *)(v42 + 20);
      if ( *(_DWORD *)(v41 + 16) == 2 )
      {
        *(_DWORD *)(v42 + 16) = v44;
        v50 = *(_QWORD *)(a1 + 96);
        v97.NumberOfPte = v44;
        v97.PhysicalAdapterIndex = v19;
        RootPageTableSize = ADAPTER_RENDER::DdiGetRootPageTableSize(*(ADAPTER_RENDER **)(v50 + 16), &v97);
        v45 = v93;
        v49 = RootPageTableSize;
        LODWORD(v19) = v91[0];
        *(_DWORD *)(v42 + 20) = RootPageTableSize;
        NumberOfPte = v97.NumberOfPte;
        *(_DWORD *)(v42 + 16) = v97.NumberOfPte;
      }
      if ( NumberOfPte < v44 || v49 < v45 )
      {
        WdLogSingleEntry1(1LL, NumberOfPte);
        v86 = *(unsigned int *)(v42 + 16);
        WdLogGlobalForLineNumber = 3756;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          v87,
          (__int64)L"The driver returned invalid number of entries from DdiGetRootPageTableSize: 0x%I64x",
          v86,
          0LL,
          0LL,
          0LL);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 72LL, a1, v42, v44);
        WdLogGlobalForLineNumber = 217;
        JUMPOUT(0x1400B026ELL);
      }
      PageDirectory = CreatePageDirectory((struct CVirtualAddressAllocator *)a1, v19, *(_DWORD *)(v21 + 564));
      *(_QWORD *)v42 = PageDirectory;
      if ( !PageDirectory )
      {
        _InterlockedAdd(&dword_14008C8A4, 1u);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 3763;
        DxgkLogInternalTriageEvent(
          v53,
          262145LL,
          v54,
          (__int64)L"Failed to create page directory",
          3763LL,
          0LL,
          0LL,
          0LL);
        *(_DWORD *)(v42 + 16) = v94;
        *(_DWORD *)(v42 + 20) = v93;
        result = 3221225495LL;
        *(_QWORD *)v42 = v43;
        return result;
      }
      if ( (*(_DWORD *)(a1 + 152) & 4) != 0 )
      {
        *(_DWORD *)PageDirectory |= 0x100000u;
      }
      if ( v43 )
      {
        VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
          *(VIDMM_PROCESS **)(a1 + 104),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL) + 240LL),
          1u);
        v55 = *(_DWORD *)(v42 + 16);
        *(_DWORD *)(v42 + 16) = v94;
        VIDMM_PAGE_DIRECTORY::DestroyPageDirectory(v43, (struct CVirtualAddressAllocator *)a1, 0LL);
        *(_DWORD *)(v42 + 16) = v55;
        v56 = (int)CVirtualAddressAllocator::RecommitVirtualAddressRanges(
                     (struct _KTHREAD **)a1,
                     1LL << SLOBYTE(v91[0]),
                     a8);
        CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)a1, v91[0], 0LL, 0LL);
        VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*(VIDMM_GLOBAL **)(a1 + 96), v91[0]);
        VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
          *(VIDMM_PROCESS **)(a1 + 104),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL) + 240LL),
          0);
        if ( (int)v56 < 0 )
        {
          WdLogSingleEntry1(1LL, v56);
          WdLogGlobalForLineNumber = 3813;
          DxgkLogInternalTriageEvent(
            v57,
            0x40000LL,
            v58,
            (__int64)L"RecommitGpuVirtualAddresses failed. Status=0x%.8x",
            v56,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v56;
        }
      }
    }
  }
  v59 = (DXGPUSHLOCK *)(a1 + 64);
  v90 = 0;
  if ( *(struct _KTHREAD **)(a1 + 72) != KeGetCurrentThread() )
  {
    DXGPUSHLOCK::AcquireExclusive(v59);
    v90 = 1;
  }
  v60 = v99;
  if ( byte_14008C2C2 < 0 )
  {
    LODWORD(v88) = v95;
    McTemplateK0pqxx_EtwWriteTransfer((__int64)v59, &CommitVirtualAddressStart, v41, v100, v88, v99, v33);
  }
  memset(v103, 0, 0x68uLL);
  v61 = *(_QWORD *)(a2 + 128);
  if ( v61 )
  {
    *((_QWORD *)&v103[1] + 1) = *(_QWORD *)(a2 + 120) >> 12;
    *((_QWORD *)&v103[5] + 1) = v61;
  }
  v62 = 1;
  v63 = BYTE13(v103[4]);
  if ( (*(_BYTE *)(v21 + 574) & 8) != 0 )
  {
    v63 = 1;
  }
  v64 = v101;
  v65 = *(_QWORD *)&v103[0] | 1LL;
  BYTE13(v103[4]) = v63;
  *(_QWORD *)&v103[1] = *(_QWORD *)(a2 + 88);
  *(_QWORD *)&v103[0] |= 1uLL;
  if ( (_DWORD)v101 == -2 )
  {
    *(_QWORD *)&v103[0] = v65 | 2;
    if ( (_WORD)v60 || (v33 & 0xF) != 0 || (v66 = (*(_BYTE *)(v21 + 574) & 8) == 0, BYTE12(v103[4]) = 1, v66) )
    {
      BYTE12(v103[4]) = 0;
    }
    VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(*(_DWORD *)(a2 + 72) & 0xF, *(_QWORD **)(a2 + 64));
    if ( VidMmGlobalAllocFromOwner )
    {
      v69 = *(_DWORD *)(*VidMmGlobalAllocFromOwner + 32LL);
      if ( !v69 || (_WORD)v69 )
      {
        BYTE12(v103[4]) = v68;
      }
    }
    goto LABEL_58;
  }
  if ( (_DWORD)v101 != -3 )
  {
    if ( (_DWORD)v101 == -1 )
    {
      goto LABEL_58;
    }
    v74 = GetVidMmGlobalAllocFromOwner(*(_DWORD *)(a2 + 72) & 0xF, *(_QWORD **)(a2 + 64));
    if ( a11 != 2 )
    {
      if ( a11 != 1 )
      {
        if ( (_WORD)v60
          || (*(_BYTE *)(v21 + 574) & 0x20) == 0
          || (*(_BYTE *)(a2 + 128) & 0xF) != 0
          || *(_WORD *)(a2 + 120) != v76 )
        {
          goto LABEL_76;
        }
        if ( !v64 )
        {
          if ( (_WORD)a5 || (*(_DWORD *)(a1 + 152) & 4) != 0 || !v74 || (v74[3] & 0x20000000) == 0 )
          {
            goto LABEL_76;
          }
          goto LABEL_75;
        }
        v78 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 40328LL) + 8LL * v91[0]) + 1768LL)
                        + 8LL * (unsigned int)(v64 - 1));
        v79 = v78 + 132;
        if ( !v78 )
        {
          v79 = 124LL;
        }
        if ( *(_DWORD *)v79 == 0x10000 && !(_WORD)a5 )
        {
          v80 = BYTE12(v103[4]);
          if ( (v33 & 0xF) == 0 )
          {
            v80 = 1;
          }
          BYTE12(v103[4]) = v80;
        }
        if ( !v74 )
        {
          goto LABEL_76;
        }
        v81 = *(_DWORD *)(*v74 + 32LL);
        if ( v81 )
        {
          if ( !(_WORD)v81 )
          {
            goto LABEL_76;
          }
        }
      }
      BYTE12(v103[4]) = v76;
LABEL_76:
      v70 = v92;
      v77 = v75 & 0xFFFFFFFFFFFE041FuLL | (32 * (v64 & 0x1F | ((unsigned __int64)(a3 & 0x3F) << 6)));
      *(_QWORD *)&v103[0] = v77;
      if ( (*v92 & 0x40) == 0 || v74 && (*(_DWORD *)v74[49] & 0x80u) != 0 )
      {
        v71 = a6;
      }
      else
      {
        v71 = a6;
        if ( (*(_DWORD *)(a1 + 152) & 4) == 0
          && (*((_DWORD *)a6 + 1) & 1) != 0
          && (v64 || (*v92 & 0x800) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 96) + 40099LL)) )
        {
          LOBYTE(v103[5]) = 1;
        }
      }
      if ( (*v92 & 0x10) != 0 && (v95 == 2 || v95 == 7 || v74 && (*(_DWORD *)v74[49] & 4) != 0) )
      {
        v77 |= 4uLL;
        *(_QWORD *)&v103[0] = v77;
      }
      v62 = 1;
      if ( (*v92 & 1) != 0 && (*(_BYTE *)(a2 + 96) & 1) == 0 )
      {
        v77 |= 8uLL;
        *(_QWORD *)&v103[0] = v77;
      }
      if ( (*v92 & 2) != 0 && (*(_BYTE *)(a2 + 96) & 2) == 0 )
      {
        *(_QWORD *)&v103[0] = v77 | 0x10;
      }
      goto LABEL_59;
    }
LABEL_75:
    BYTE12(v103[4]) = 1;
    goto LABEL_76;
  }
  BYTE12(v103[4]) = 1;
LABEL_58:
  v70 = v92;
  v71 = a6;
LABEL_59:
  v72 = *(_OWORD *)v71;
  v73 = v100;
  v103[2] = v72;
  DWORD2(v103[4]) = v64;
  *(_QWORD *)&v103[3] = v100;
  DWORD2(v103[3]) = v95;
  LODWORD(v103[6]) = g_Feature_IntelligentCarveout ? a10 : 0;
  if ( v95 == 3 )
  {
    *(_QWORD *)&v103[4] = v100;
  }
  else if ( v95 == v62 )
  {
    *(_QWORD *)&v103[4] = **v100;
  }
  if ( (*v70 & 0x80u) != 0 )
  {
    HIWORD(v103[4]) = 257;
  }
  v83 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
          *(VIDMM_PAGE_DIRECTORY **)v42,
          (LARGE_INTEGER **)a1,
          (const struct COMMIT_VA_STATE *)v103,
          v102,
          v60,
          v33,
          a5,
          0,
          a8);
  if ( byte_14008C2C2 < 0 )
  {
    McTemplateK0x_EtwWriteTransfer(v82, &CommitVirtualAddressEnd, v84, v73);
  }
  if ( VIDMM_GLOBAL::MustFlushTlbOnValidTransition(*(VIDMM_GLOBAL **)(a1 + 96), v91[0]) || BYTE4(v103[5]) )
  {
    if ( a7 == 1 )
    {
      CVirtualAddressAllocator::FlushGpuVaTlb((CVirtualAddressAllocator *)a1, v85, v60, v60 + (v33 << 12));
      v85 = v91[0];
    }
    else if ( a7 == 2 )
    {
      *v98 = 1;
    }
  }
  if ( BYTE3(v103[5]) )
  {
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*(VIDMM_GLOBAL **)(a1 + 96), v85);
    VIDMM_PROCESS::SuspendResumeProcessGpuMmuContexts(
      *(VIDMM_PROCESS **)(a1 + 104),
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 24LL) + 240LL),
      0);
  }
  *(_DWORD *)(a2 + 72) |= ((v83 >> 31) & 0xC00) + 1024;
  if ( v90 )
  {
    *(_QWORD *)(a1 + 72) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(a1 + 64), 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v83;
}
