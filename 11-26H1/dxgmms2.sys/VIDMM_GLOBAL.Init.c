/*
 * XREFs of ?Init@VIDMM_GLOBAL@@QEAAJPEAVADAPTER_RENDER@@KI@Z
 * Callers:
 *     ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 * Callees:
 *     ??0CVirtualAddressAllocator@@QEAA@XZ
 *     ??0DXGAUTOEXPUSHLOCKEXCLUSIVE@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??0VIDMM_PHYSICAL_ADAPTER@@QEAA@PEAVVIDMM_GLOBAL@@GPEBUDXGK_PHYSICALADAPTERINFO@@PEBUDXGADAPTER_GPUMMUCAPS@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateVaAllocator@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?CreateWorkerThread@VIDMM_GLOBAL@@QEAAJXZ
 *     ?DdiIntelligentCarveoutQueryPreferences2@ADAPTER_RENDER@@QEAAXPEAU_DXGKARG_FEATURE_INTELLIGENT_CARVEOUT_QUERY_PREFERENCES_2@@@Z
 *     ?DestroyPagingProcess@VIDMM_PAGING_PROCESS@@QEAAXXZ
 *     ?EnsureAdapter_Legacy@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?GetGpuMmuCaps@ADAPTER_RENDER@@QEBAPEBUDXGADAPTER_GPUMMUCAPS@@I@Z
 *     ?Init@VIDMM_LOCKED_PAGE_HISTORY@@QEAAJK@Z
 *     ?Initialize@DXGK_LOG@@QEAAJIW4DXGK_POOL_FLAGS@@_K1@Z
 *     ?InitializeForwardProgressMdl@VIDMM_GLOBAL@@QEAAJXZ
 *     ?InitializePagingHistory@VIDMM_GLOBAL@@QEAAXK@Z
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?SysMmIterateHardwareReservedRanges@@YAXPEAUSYSMM_ADAPTER@@P6AJ_K1PEAX@Z2@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     ?VidMmInitializePhysicalAdapter@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@@Z
 *     ?VidMmOpenAdapterOnAllResourcePools@@YAJPEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmRequestIntelligentCarveoutSize@@YAJ_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkpIsDrtEnabled
 *     Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline
 *     ValidateIntelligentCarveoutPreferences2
 */

__int64 __fastcall VIDMM_GLOBAL::Init(VIDMM_GLOBAL *this, struct ADAPTER_RENDER *a2, unsigned int a3, char a4)
{
  __int64 v5; // rax
  unsigned int v7; // r12d
  bool v8; // cl
  __int64 v9; // rbx
  char IsDrtEnabled; // al
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // al
  unsigned __int8 v14; // cl
  bool v15; // zf
  char v16; // cl
  char v17; // al
  char v18; // dl
  unsigned int v19; // eax
  __int64 v20; // rcx
  unsigned __int64 v22; // r13
  unsigned int v23; // ecx
  char v24; // al
  char v25; // cl
  bool IsGpuVaIoMmuGlobalSupported; // al
  char v27; // cl
  int v28; // ecx
  char v29; // al
  __int64 v30; // rcx
  __int64 v31; // r8
  unsigned int v32; // ecx
  unsigned __int16 v33; // bx
  POOL_FLAGS v34; // r8
  SIZE_T v35; // rax
  PVOID v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  const wchar_t *v40; // r9
  __int64 v41; // rsi
  SIZE_T v42; // rax
  PVOID v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r8
  const wchar_t *v46; // r9
  __int64 v47; // rax
  unsigned __int16 v48; // r14
  __int64 v49; // r15
  const struct DXGADAPTER_GPUMMUCAPS *GpuMmuCaps; // r13
  VIDMM_PHYSICAL_ADAPTER *v51; // rax
  VIDMM_PHYSICAL_ADAPTER *v52; // rbx
  VIDMM_PHYSICAL_ADAPTER *v53; // rax
  int v54; // eax
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // r8
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  bool v62; // al
  int v63; // eax
  CVirtualAddressAllocator *v64; // rax
  CVirtualAddressAllocator *v65; // rax
  int (*v66)(unsigned __int64, unsigned __int64, void *); // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rax
  const wchar_t *v70; // r9
  __int64 v71; // rcx
  unsigned __int64 v72; // rax
  __int64 v73; // rax
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // r8
  struct _RTL_BALANCED_NODE *v77; // rax
  VIDMM_PARTITION *v78; // r14
  int v79; // eax
  VIDMM_PARTITION **v80; // rcx
  VIDMM_PARTITION *v81; // rax
  VIDMM_PARTITION *i; // rcx
  unsigned __int16 LocalNumaNode; // ax
  __int64 v84; // rcx
  __int64 v85; // r8
  _QWORD *v86; // rax
  _QWORD *v87; // rdi
  unsigned __int16 v88; // [rsp+50h] [rbp-19h]
  int v89; // [rsp+54h] [rbp-15h] BYREF
  unsigned int v90; // [rsp+58h] [rbp-11h]
  ADAPTER_RENDER *v91; // [rsp+60h] [rbp-9h]
  unsigned __int64 v92[3]; // [rsp+68h] [rbp-1h] BYREF

  *((_QWORD *)this + 2) = a2;
  v5 = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 3) = v5;
  *((_DWORD *)this + 10) = a3;
  v7 = a3;
  v90 = a3;
  v8 = (*(_DWORD *)(v5 + 444) & 0x200) != 0;
  v91 = a2;
  byte_14008C67C |= v8;
  v9 = *((_QWORD *)this + 3);
  if ( a3 >= 0x6000 )
  {
    *((_BYTE *)this + 41081) |= 2u;
  }
  IsDrtEnabled = DxgkpIsDrtEnabled();
  v12 = *((_QWORD *)this + 3);
  v13 = *((_BYTE *)this + 41081) ^ (*((_BYTE *)this + 41081) ^ (IsDrtEnabled << 6)) & 0x40;
  *((_BYTE *)this + 41081) = v13;
  v14 = v13 ^ (v13 ^ (32 * *(_BYTE *)(v12 + 5152))) & 0x20;
  v15 = !g_Feature_IntelligentCarveout;
  *((_BYTE *)this + 41081) = v14 ^ (v14 ^ (v14 >> 1)) & 0x10;
  if ( !v15 )
  {
    v16 = *((_BYTE *)this + 41082) ^ (*(_BYTE *)(v12 + 5176) ^ *((_BYTE *)this + 41082)) & 1;
    *((_BYTE *)this + 41082) = v16;
    v17 = v16 ^ (v16 ^ (2 * *(_BYTE *)(v12 + 5180))) & 2;
    *((_BYTE *)this + 41082) = v17;
    v18 = v17 ^ (v17 ^ (4 * *(_BYTE *)(v12 + 5184))) & 4;
    *((_BYTE *)this + 41082) = v18;
    *((_BYTE *)this + 41082) = v18 ^ (v18 ^ (8 * *(_BYTE *)(v12 + 5188))) & 8;
  }
  v19 = *(_DWORD *)(v12 + 296);
  *((_DWORD *)this + 1738) = v19;
  if ( v19 > 0x40 )
  {
    WdLogSingleEntry1(1LL, 64LL);
    WdLogGlobalForLineNumber = 1624;
    DxgkLogInternalTriageEvent(
      v20,
      0x40000LL,
      64LL,
      (__int64)L"Total number of engine on logical adapter can't exceed %I64d",
      64LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v22 = *((unsigned __int16 *)this + 3476);
  v23 = *(_DWORD *)(v9 + 2580);
  v88 = *((_WORD *)this + 3476);
  if ( (v23 & 0x20) != 0 )
  {
    v24 = *((_BYTE *)this + 41080) & 0xFD;
    v89 = 0;
    v25 = v24 | (v23 >> 5) & 2;
    *((_BYTE *)this + 41080) = v25;
    *((_BYTE *)this + 41080) = v25 & 0xDF | (*(_DWORD *)(v9 + 2580) >> 2) & 0x20;
    SysMmQueryIommuState(*(const struct SYSMM_ADAPTER **)(v12 + 224), (union SYSMM_IOMMU_STATE *)&v89);
    *((_BYTE *)this + 41080) = *((_BYTE *)this + 41080) & 0xFB | (4 * ((v89 & 4) != 0));
    IsGpuVaIoMmuGlobalSupported = DXGADAPTER::IsGpuVaIoMmuGlobalSupported(*((DXGADAPTER **)this + 3));
    v27 = *((_BYTE *)this + 41080) & 0xE7 | (IsGpuVaIoMmuGlobalSupported ? 8 : 0);
    LOBYTE(v11) = v27 | ((*((_BYTE *)this + 41080) & 6 | (IsGpuVaIoMmuGlobalSupported ? 8 : 0)) != 0 ? 0x10 : 0);
    *((_BYTE *)this + 41080) = v11;
    if ( (v27 & 0x20) != 0 )
    {
      if ( (VIDMM_GLOBAL::_Config & 0x20) != 0
        || (v28 = *(_DWORD *)(*((_QWORD *)this + 3) + 444LL), (v28 & 4) != 0)
        || (v28 & 8) != 0 )
      {
        v29 = 0;
      }
      else
      {
        v29 = 64;
      }
      *((_BYTE *)this + 41080) = v29 | v11 & 0xBF;
    }
    if ( v7 >= 0x5017 || (VIDMM_GLOBAL::_Config & 0x100) != 0 )
    {
      *((_BYTE *)this + 41081) |= 1u;
    }
  }
  LOBYTE(v11) = *((_BYTE *)this + 41080);
  if ( (v11 & 0xC) == 0 )
  {
    if ( (a4 & 1) != 0 )
    {
      *((_BYTE *)this + 40098) = 1;
      *((_BYTE *)this + 40100) = 1;
      *((_BYTE *)this + 40144) = 1;
    }
    if ( (a4 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v9 + 2580) & 0x4000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1674;
        DxgkLogInternalTriageEvent(
          v30,
          0x40000LL,
          v31,
          (__int64)L"DMA remapping requires the driver to support the MapAperture2 paging buffer command",
          1674LL,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      *((_BYTE *)this + 40099) = 1;
    }
  }
  *((_BYTE *)this + 4576) = (*(_DWORD *)(v9 + 2576) & 0x20) == 0;
  v32 = *(_DWORD *)(v9 + 2580);
  v33 = 0;
  *((_BYTE *)this + 41081) ^= (*((_BYTE *)this + 41081) ^ (8 * (v32 >> 14))) & 8;
  if ( (v11 & 0x10) != 0 && dword_14008C52C )
  {
    v34 = POOL_FLAG_PAGED;
    if ( (unsigned int)dword_14008C52C <= 0x10000 )
    {
      v34 = POOL_FLAG_NON_PAGED;
    }
    DXGK_LOG::Initialize((__int64)this + 41184, v11, v34, (unsigned int)dword_14008C52C, (unsigned int)dword_14008C530);
    v35 = 48LL * (unsigned int)dword_14008C534;
    if ( !is_mul_ok((unsigned int)dword_14008C534, 0x30uLL) )
    {
      v35 = -1LL;
    }
    v36 = operator new[](v35, 0x32356956u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 5152) = v36;
    if ( !v36 )
    {
      _InterlockedAdd(&dword_14008C930, 1u);
      WdLogSingleEntry0(6LL);
      v39 = 1709LL;
      v40 = L"Failed to allocate _PageMappingHistoryEntry";
LABEL_34:
      WdLogGlobalForLineNumber = v39;
      DxgkLogInternalTriageEvent(v37, 262145LL, v38, (__int64)v40, v39, 0LL, 0LL, 0LL);
      LODWORD(v41) = -1073741801;
      goto LABEL_111;
    }
  }
  v42 = 8 * v22;
  if ( !is_mul_ok(v22, 8uLL) )
  {
    v42 = -1LL;
  }
  v43 = operator new[](v42, 0x30356956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 5041) = v43;
  if ( v43 )
  {
    v48 = 0;
    if ( (_WORD)v22 )
    {
      while ( 1 )
      {
        v49 = *(_QWORD *)(*((_QWORD *)this + 3) + 3104LL) + 352LL * v48;
        GpuMmuCaps = ADAPTER_RENDER::GetGpuMmuCaps(*((ADAPTER_RENDER **)this + 2), v48);
        if ( (*((_BYTE *)this + 41081) & 0x20) != 0 )
        {
          v51 = (VIDMM_PHYSICAL_ADAPTER *)operator new(0x7D0uLL, 0x30356956u, POOL_FLAG_NON_PAGED);
          v52 = v51;
          if ( v51 )
          {
            VIDMM_PHYSICAL_ADAPTER::VIDMM_PHYSICAL_ADAPTER(
              v51,
              this,
              v48,
              (const struct DXGK_PHYSICALADAPTERINFO *)v49,
              GpuMmuCaps);
            *((_BYTE *)v52 + 572) &= ~1u;
            *(_QWORD *)v52 = &VIDMM_PHYSICAL_ADAPTER_PBMM::`vftable';
          }
          else
          {
            v52 = 0LL;
          }
          if ( !v52 )
          {
LABEL_46:
            _InterlockedAdd(&dword_14008C918, 1u);
            WdLogSingleEntry0(6LL);
            v46 = L"Couldn't allocate VIDMM_PHYSICAL_ADAPTER.\n";
            v47 = 1752LL;
            goto LABEL_39;
          }
        }
        else
        {
          v53 = (VIDMM_PHYSICAL_ADAPTER *)operator new(0x778uLL, 0x30356956u, POOL_FLAG_NON_PAGED);
          v52 = v53;
          if ( !v53 )
          {
            goto LABEL_46;
          }
          VIDMM_PHYSICAL_ADAPTER::VIDMM_PHYSICAL_ADAPTER(
            v53,
            this,
            v48,
            (const struct DXGK_PHYSICALADAPTERINFO *)v49,
            GpuMmuCaps);
          *((_BYTE *)v52 + 572) |= 1u;
          *(_QWORD *)v52 = &VIDMM_PHYSICAL_ADAPTER_LEGACY::`vftable';
          *((_QWORD *)v52 + 238) = (char *)v52 + 1896;
          *((_QWORD *)v52 + 237) = (char *)v52 + 1896;
        }
        *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * v48) = v52;
        v54 = VidMmInitializePhysicalAdapter(v52);
        LODWORD(v41) = v54;
        if ( v54 < 0 )
        {
          break;
        }
        *((_DWORD *)this + 928) += *((_DWORD *)v52 + 37);
        if ( GpuMmuCaps )
        {
          *((_BYTE *)this + 40096) &= (*((_BYTE *)GpuMmuCaps + 20) & 1) == 0;
        }
        LOWORD(v22) = v88;
        *((_BYTE *)this + 41081) = *((_BYTE *)this + 41081) & 0xFB ^ (*((_BYTE *)this + 41081) | (4
                                                                                                * (*(_DWORD *)(v49 + 16) >> 5))) & 4;
        ++v48;
        *((_BYTE *)v52 + 574) = *((_BYTE *)v52 + 574) & 0xEF | (*(_BYTE *)(v49 + 50) != 0 ? 0x10 : 0);
        if ( v48 >= v88 )
        {
          v7 = v90;
          v33 = 0;
          goto LABEL_54;
        }
      }
      WdLogSingleEntry2(3LL, v48, v54);
      WdLogGlobalForLineNumber = 1764;
      goto LABEL_111;
    }
LABEL_54:
    if ( g_Feature_IntelligentCarveout && (*((_BYTE *)this + 41082) & 1) != 0 )
    {
      v55 = *((_QWORD *)this + 3);
      *(_OWORD *)v92 = 0LL;
      if ( *(_WORD *)(v55 + 5174) >= 2u )
      {
        ADAPTER_RENDER::DdiIntelligentCarveoutQueryPreferences2(
          v91,
          (struct _DXGKARG_FEATURE_INTELLIGENT_CARVEOUT_QUERY_PREFERENCES_2 *)v92);
        if ( !ValidateIntelligentCarveoutPreferences2(v56, (__int64)v92) )
        {
          LODWORD(v41) = -1073741811;
          goto LABEL_111;
        }
        if ( (unsigned int)Feature_GraphicsKernel_Ic2609DFixes__private_IsEnabledDeviceUsageNoInline() )
        {
          *(_OWORD *)((char *)this + 41064) = *(_OWORD *)v92;
        }
      }
      if ( !qword_14008C6F0 && !byte_14008C700 && (int)VidMmRequestIntelligentCarveoutSize(v92[0]) < 0 )
      {
        WdLogSingleEntry1(1LL, v92[0] >> 20);
        WdLogGlobalForLineNumber = 1843;
        DxgkLogInternalTriageEvent(
          v57,
          0x40000LL,
          v58,
          (__int64)L"Failed to resize accelerator carveout to driver recommended size (%I64uMB)",
          v92[0] >> 20,
          0LL,
          0LL,
          0LL);
      }
    }
    v59 = VIDMM_GLOBAL::InitializeForwardProgressMdl(this);
    LODWORD(v41) = v59;
    if ( v59 < 0 )
    {
      WdLogSingleEntry1(3LL, v59);
      WdLogGlobalForLineNumber = 1860;
      goto LABEL_111;
    }
    if ( dword_14008C4E0 == 2 )
    {
      v60 = 7104LL;
      v61 = (__int64)this;
      v62 = (*(_DWORD *)(*((_QWORD *)this + 3) + 2564LL) & 4) != 0;
    }
    else
    {
      v60 = (__int64)this;
      v61 = 7104LL;
      v62 = dword_14008C4E0 == 1;
    }
    *(_BYTE *)(v61 + v60) = v62;
    *((_QWORD *)this + 5644) = qword_14008C5F0;
    VIDMM_GLOBAL::InitializePagingHistory(this, dword_14008C49C);
    if ( (*((_BYTE *)this + 41080) & 0x10) != 0 )
    {
      v63 = v7 >= 0x5023 ? dword_14008C538 : 4096 << *((_DWORD *)this + 10265);
      *((_DWORD *)this + 10289) = v63;
      LODWORD(v41) = VIDMM_PAGING_PROCESS::CreateVaAllocator((VIDMM_GLOBAL *)((char *)this + 40512), this);
      if ( (int)v41 < 0 )
      {
        goto LABEL_111;
      }
    }
    if ( DXGADAPTER::IsGpuVaIoMmuGlobalSupported(*((DXGADAPTER **)this + 3)) )
    {
      v64 = (CVirtualAddressAllocator *)operator new(0xA0uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v64 )
      {
        v65 = CVirtualAddressAllocator::CVirtualAddressAllocator(v64);
      }
      else
      {
        v65 = 0LL;
      }
      *((_QWORD *)this + 5617) = v65;
      if ( !v65 )
      {
        _InterlockedAdd(&dword_14008C928, 1u);
        WdLogSingleEntry0(6LL);
        v39 = 1941LL;
        v40 = L"Failed to allocate CVirtualAddressAllocator";
        goto LABEL_34;
      }
      LODWORD(v41) = CVirtualAddressAllocator::InitializeVaAllocator(
                       v65,
                       1LL << *((_DWORD *)this + 10264),
                       *((_DWORD *)this + 10289),
                       this,
                       0LL);
      if ( (int)v41 < 0 )
      {
        WdLogSingleEntry1(1LL, *((_QWORD *)this + 5617));
        v69 = *((_QWORD *)this + 5617);
        v70 = L"Failed to initialize CVirtualAddressAllocator for GpuVaIoMmuGlobal, _pGpuVaIoMmuAllocator=0x%p";
        WdLogGlobalForLineNumber = 1949;
        goto LABEL_84;
      }
      v71 = *((_QWORD *)this + 3);
      v72 = *((_QWORD *)this + 5617);
      v92[1] = 0LL;
      v92[0] = v72;
      SysMmIterateHardwareReservedRanges(*(struct SYSMM_ADAPTER **)(v71 + 224), v66, v92);
      LODWORD(v41) = v92[1];
      if ( SLODWORD(v92[1]) < 0 )
      {
        WdLogSingleEntry1(1LL, *(_QWORD *)(*((_QWORD *)this + 3) + 224LL));
        v73 = *((_QWORD *)this + 3);
        v70 = L"Failed to initialize hardware reserved ranges for GpuVaIoMmuGlobal. SysMmAdapter=0x%p";
        WdLogGlobalForLineNumber = 1965;
        v69 = *(_QWORD *)(v73 + 224);
        goto LABEL_84;
      }
    }
    KeInitializeTimer((PKTIMER)((char *)this + 45320));
    KeInitializeThreadedDpc((PRKDPC)((char *)this + 45392), VidMmDelayedEvictionDpc, this);
    LODWORD(v41) = VIDMM_GLOBAL::CreateWorkerThread(this);
    if ( (int)v41 >= 0 )
    {
      if ( g_Feature_IntelligentCarveout )
      {
        v74 = VidMmOpenAdapterOnAllResourcePools(this);
        v41 = v74;
        if ( v74 >= 0 )
        {
LABEL_106:
          *((_BYTE *)this + 44713) = *(_QWORD *)(*((_QWORD *)this + 3) + 1768LL) != 0LL;
          *((_QWORD *)this + 983) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *((_QWORD *)this + 984) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          VIDMM_LOCKED_PAGE_HISTORY::Init((VIDMM_GLOBAL *)((char *)this + 45272), dword_14008C384);
          if ( KeQueryHighestNodeNumber() )
          {
            if ( (_WORD)v22 )
            {
              do
              {
                LocalNumaNode = DpiGetLocalNumaNode(*(_QWORD *)(*((_QWORD *)this + 3) + 216LL), v33);
                if ( v33 )
                {
                  if ( LocalNumaNode != *((_DWORD *)this + 11328) )
                  {
                    goto LABEL_115;
                  }
                }
                else
                {
                  *((_DWORD *)this + 11328) = LocalNumaNode;
                }
                ++v33;
              }
              while ( v33 < (unsigned __int16)v22 );
            }
          }
          else
          {
LABEL_115:
            *((_DWORD *)this + 11328) = 0;
          }
          DXGAUTOEXPUSHLOCKEXCLUSIVE::DXGAUTOEXPUSHLOCKEXCLUSIVE(
            (DXGAUTOEXPUSHLOCKEXCLUSIVE *)v92,
            (struct _EX_PUSH_LOCK *const)&VIDMM_GLOBAL::_AdapterListLock);
          v86 = (_QWORD *)qword_14008C710;
          v87 = (_QWORD *)((char *)this + 45256);
          if ( *(PVOID **)qword_14008C710 != &VIDMM_GLOBAL::_AdapterListHead )
          {
            __fastfail(3u);
          }
          *v87 = &VIDMM_GLOBAL::_AdapterListHead;
          v87[1] = v86;
          *v86 = v87;
          qword_14008C710 = (__int64)v87;
          DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v92);
          return (unsigned int)v41;
        }
        WdLogSingleEntry2(1LL, (__int64)this, v74);
        WdLogGlobalForLineNumber = 1995;
        DxgkLogInternalTriageEvent(
          v75,
          0x40000LL,
          v76,
          (__int64)L"Failed to initialize adapter info for partitions. VidMmGlobal=0x%p, Status=0x%.8x",
          (__int64)this,
          v41,
          0LL,
          0LL);
      }
      else
      {
        DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
          (DXGAUTOEXPUSHLOCKSHARED *)v92,
          (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
        v77 = VIDMM_PARTITION::_PartitionTree;
        v78 = 0LL;
        while ( v77 )
        {
          v78 = (VIDMM_PARTITION *)v77;
          v77 = v77->Children[0];
        }
        while ( 1 )
        {
          if ( !v78 )
          {
            DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v92);
            goto LABEL_106;
          }
          v79 = VIDMM_PARTITION::EnsureAdapter_Legacy(v78, (unsigned int **)this);
          v41 = v79;
          if ( v79 < 0 )
          {
            break;
          }
          v80 = (VIDMM_PARTITION **)*((_QWORD *)v78 + 1);
          v81 = v78;
          if ( v80 )
          {
            v78 = (VIDMM_PARTITION *)*((_QWORD *)v78 + 1);
            for ( i = *v80; i; i = *(VIDMM_PARTITION **)i )
            {
              v78 = i;
            }
          }
          else
          {
            while ( 1 )
            {
              v78 = (VIDMM_PARTITION *)(*((_QWORD *)v78 + 2) & 0xFFFFFFFFFFFFFFFCuLL);
              if ( !v78 || *(VIDMM_PARTITION **)v78 == v81 )
              {
                break;
              }
              v81 = v78;
            }
          }
        }
        WdLogSingleEntry3(1LL, (__int64)this, (__int64)v78, v79);
        WdLogGlobalForLineNumber = 2017;
        DxgkLogInternalTriageEvent(
          v84,
          0x40000LL,
          v85,
          (__int64)L"Failed to initialize adapter info for partition. VidMmGlobal=0x%p, VidMmPartition=0x%p, Status=0x%.8x",
          (__int64)this,
          (__int64)v78,
          v41,
          0LL);
        DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v92);
      }
LABEL_111:
      VIDMM_PAGING_PROCESS::DestroyPagingProcess((VIDMM_GLOBAL *)((char *)this + 40512));
      return (unsigned int)v41;
    }
    WdLogSingleEntry0(1LL);
    v69 = 1982LL;
    v70 = L"Failed to start the worker thread";
    WdLogGlobalForLineNumber = 1982;
LABEL_84:
    DxgkLogInternalTriageEvent(v67, 0x40000LL, v68, (__int64)v70, v69, 0LL, 0LL, 0LL);
    goto LABEL_111;
  }
  _InterlockedAdd(&dword_14008C914, 1u);
  WdLogSingleEntry0(6LL);
  v46 = L"Couldn't allocate VIDMM_PHYSICAL_ADAPTER array.\n";
  v47 = 1719LL;
LABEL_39:
  WdLogGlobalForLineNumber = v47;
  DxgkLogInternalTriageEvent(v44, 262145LL, v45, (__int64)v46, v47, 0LL, 0LL, 0LL);
  return 3221225495LL;
}
