/*
 * XREFs of ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 * Callers:
 *     ?ConfigureSysMm@ADAPTER_RENDER@@QEAAJPEATSYSMM_IOMMU_STATE@@@Z
 * Callees:
 *     ??0SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@PEAUSYSMM_IOMMU@@@Z
 *     ??1SYSMM_AUTO_DOMAIN_LOCK_SHARED@@QEAA@XZ
 *     ?SmmMapHardwareReservedRangeToIommu@@YAJPEBUSYSMM_HARDWARE_RESERVED_RANGE@@PEAUSYSMM_IOMMU@@@Z
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmCreateHardwareReservedRanges
 */

__int64 __fastcall SysMmFinalizeInitialization(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        __int64 a5,
        unsigned int a6,
        unsigned int a7,
        union SYSMM_IOMMU_STATE *a8)
{
  unsigned int v8; // esi
  __int64 v9; // r13
  __int64 v11; // r12
  int v13; // ebp
  __int64 result; // rax
  int v15; // edx
  unsigned int v16; // ecx
  _BYTE v17[88]; // [rsp+50h] [rbp-58h] BYREF

  v8 = 0;
  v9 = a4;
  v11 = a3;
  v13 = 0;
  *(_DWORD *)a8 = 0;
  if ( !*(_QWORD *)(a1 + 368) && a5 && (dword_14016B780 & 0x100) == 0 )
  {
    result = SmmCreateHardwareReservedRanges(a1, a5, a6);
    v13 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( *(_DWORD *)(a1 + 96) )
    {
      if ( (*(_DWORD *)(a1 + 92) & 1) != 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 969;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pAdapter->Iommu.Flags.DmaRemappingEnabled == 0",
          969LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      SYSMM_AUTO_DOMAIN_LOCK_SHARED::SYSMM_AUTO_DOMAIN_LOCK_SHARED(
        (SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v17,
        (struct SYSMM_IOMMU *)(a1 + 64));
      if ( *(_DWORD *)(a1 + 28) )
      {
        while ( 1 )
        {
          v13 = SmmMapHardwareReservedRangeToIommu(
                  (const struct SYSMM_LOGICAL_BLOCK **)(*(_QWORD *)(a1 + 368) + 24LL * v8),
                  (struct SYSMM_IOMMU *)(a1 + 64));
          if ( v13 < 0 )
          {
            break;
          }
          if ( ++v8 >= *(_DWORD *)(a1 + 28) )
          {
            goto LABEL_11;
          }
        }
        SYSMM_AUTO_DOMAIN_LOCK_SHARED::~SYSMM_AUTO_DOMAIN_LOCK_SHARED((SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v17);
        return (unsigned int)v13;
      }
LABEL_11:
      SYSMM_AUTO_DOMAIN_LOCK_SHARED::~SYSMM_AUTO_DOMAIN_LOCK_SHARED((SYSMM_AUTO_DOMAIN_LOCK_SHARED *)v17);
    }
  }
  v15 = *(_DWORD *)(a1 + 20);
  if ( (v15 & 2) == 0 )
  {
    goto LABEL_25;
  }
  v16 = *(_DWORD *)(a1 + 88) & 0xFFFFFFFE;
  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 88) = (v11 | v16) & 0xFFFFFFF9 | (2 * v9) & 0xFFFFFFFB;
  if ( (v15 & 1) != 0 )
  {
    goto LABEL_16;
  }
  if ( (_BYTE)v9 )
  {
    v13 = SysMmEnableIommu(a1, 0x20u);
    goto LABEL_16;
  }
  if ( !a7 )
  {
LABEL_16:
    if ( v13 < 0 )
    {
LABEL_17:
      WdLogSingleEntry3(2LL, v11, v9, a7);
      WdLogGlobalForLineNumber = 1051;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to enable IOMMU via legacy initialization. IommuSupported=%u, Required=%u, LegacyFlagMode=%u",
        v11,
        v9,
        a7,
        0LL,
        0LL);
      return (unsigned int)v13;
    }
    goto LABEL_25;
  }
  if ( (_BYTE)v11 )
  {
    v13 = SysMmEnableIommu(a1, 8u);
    if ( v13 >= 0 )
    {
      goto LABEL_25;
    }
  }
  else
  {
    v13 = -1073741823;
  }
  if ( a7 != 1 )
  {
    goto LABEL_17;
  }
LABEL_25:
  SysMmQueryIommuState((const struct SYSMM_ADAPTER *)a1, a8);
  return 0LL;
}
