/*
 * XREFs of ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 *     SmmAddBlockToPool
 *     SmmAllocateBlock
 *     SmmGetLogicalPool
 *     SmmGetLowerOrderFromPageCount
 *     SmmGetOrderBlockSizeInPages
 *     SmmInitializeLogicalAllocator
 *     SmmInitializeLogicalBlock
 */

__int64 __fastcall SmmCreateLogicalAllocator(unsigned __int64 a1, struct SYSMM_LOGICAL_ALLOCATOR **a2)
{
  __int64 result; // rax
  PVOID v5; // rax
  __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  __int64 v9; // r15
  __int64 LowerOrderFromPageCount; // rbp
  PVOID Block; // rax
  __int64 *v12; // rcx
  __int64 **v13; // rax
  _DWORD *LogicalPool; // rax
  __int64 v15; // r10
  int IsEnabledDeviceUsageNoInline; // eax
  int LogicalAddressAt; // esi
  __int64 v18; // r14
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rsi

  if ( (unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a1 < 0x201000 )
    {
      WdLogSingleEntry1(3LL, 2101248LL);
      WdLogGlobalForLineNumber = 1688;
      return 3221225485LL;
    }
  }
  else if ( a1 < 0x11000 )
  {
    WdLogSingleEntry1(3LL, 69632LL);
    WdLogGlobalForLineNumber = 1697;
    return 3221225485LL;
  }
  v5 = operator new(0x548uLL, 0x35737844u, POOL_FLAG_NON_PAGED);
  v6 = (__int64)v5;
  if ( !v5 )
  {
    _InterlockedAdd(&dword_14016B818, 1u);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 1713;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate logical allocator",
      1713LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
  SmmInitializeLogicalAllocator((__int64)v5, v7);
  if ( v7 >> 12 )
  {
    v8 = v7 >> 12;
    v9 = v6 + 1256;
    while ( 1 )
    {
      LowerOrderFromPageCount = (unsigned __int8)SmmGetLowerOrderFromPageCount(v8);
      Block = SmmAllocateBlock();
      if ( !Block )
      {
        break;
      }
      SmmInitializeLogicalBlock((__int64)Block, (v7 >> 12) - v8, LowerOrderFromPageCount);
      v13 = *(__int64 ***)(v6 + 1264);
      if ( *v13 != (__int64 *)v9 )
      {
        __fastfail(3u);
      }
      v12[1] = (__int64)v13;
      *v12 = v9;
      *v13 = v12;
      *(_QWORD *)(v6 + 1264) = v12;
      LogicalPool = (_DWORD *)SmmGetLogicalPool(v6, LowerOrderFromPageCount);
      SmmAddBlockToPool(LogicalPool, v15);
      v8 -= SmmGetOrderBlockSizeInPages(LowerOrderFromPageCount);
      if ( !v8 )
      {
        goto LABEL_14;
      }
    }
    WdLogSingleEntry1(3LL, LowerOrderFromPageCount);
    WdLogGlobalForLineNumber = 1753;
    LogicalAddressAt = -1073741801;
    goto LABEL_38;
  }
LABEL_14:
  IsEnabledDeviceUsageNoInline = Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline();
  LogicalAddressAt = SmmAllocateLogicalAddressAt(
                       (struct SYSMM_LOGICAL_ALLOCATOR *)v6,
                       0LL,
                       IsEnabledDeviceUsageNoInline != 0 ? 0x200000LL : 0x10000LL,
                       (const void *)0xFFFFFFFFFFFFFFFFLL,
                       (struct SYSMM_LOGICAL_BLOCK **)(v6 + (IsEnabledDeviceUsageNoInline != 0 ? 1280LL : 1272LL)));
  if ( LogicalAddressAt >= 0 )
  {
    if ( (unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_QWORD *)(*(_QWORD *)(v6 + 1280) + 32LL) |= 0x800000000000000uLL;
      if ( v7 > 0xFEE00000 )
      {
        if ( v7 < 0xFEF00000 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1820;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"AddressSpaceSize >= SYSMM_MSI_RANGE_END",
            1820LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        LogicalAddressAt = SmmAllocateLogicalAddressAt(
                             (struct SYSMM_LOGICAL_ALLOCATOR *)v6,
                             4276092928LL,
                             0x100000LL,
                             (const void *)0xFFFFFFFFFFFFFFFFLL,
                             (struct SYSMM_LOGICAL_BLOCK **)(v6 + 1288));
        if ( LogicalAddressAt < 0 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1841;
          goto LABEL_38;
        }
        *(_QWORD *)(*(_QWORD *)(v6 + 1288) + 32LL) |= 0x800000000000000uLL;
      }
      if ( qword_14016B798 )
      {
        if ( !qword_14016B7A0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1851;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"SmmGlobal.Config.ReservedTestRangeSize != 0ULL",
            1851LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v18 = qword_14016B798;
        v19 = qword_14016B7A0 + qword_14016B798;
        if ( qword_14016B798 < v7 )
        {
          if ( v19 >= v7 )
          {
            v19 = v7;
          }
          v20 = v19 - qword_14016B798;
          if ( v20 > qword_14016B7A0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1879;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"ReservedRangeSize <= SmmGlobal.Config.ReservedTestRangeSize",
              1879LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          LogicalAddressAt = SmmAllocateLogicalAddressAt(
                               (struct SYSMM_LOGICAL_ALLOCATOR *)v6,
                               v18,
                               v20,
                               (const void *)0xFFFFFFFFFFFFFFFFLL,
                               (struct SYSMM_LOGICAL_BLOCK **)(v6 + 1296));
          if ( LogicalAddressAt < 0 )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 1889;
            goto LABEL_38;
          }
        }
        else
        {
          WdLogSingleEntry3(3LL, v7, qword_14016B798, qword_14016B7A0 + qword_14016B798);
          WdLogGlobalForLineNumber = 1867;
        }
      }
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(v6 + 1272) + 32LL) |= 0x800000000000000uLL;
    }
    *(_DWORD *)(v6 + 1344) ^= (*(_DWORD *)(v6 + 1344) ^ ((unsigned int)dword_14016B780 >> 6)) & 1;
    result = 0LL;
    *a2 = (struct SYSMM_LOGICAL_ALLOCATOR *)v6;
    return result;
  }
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 1800;
LABEL_38:
  SmmDestroyLogicalAllocator((struct SYSMM_LOGICAL_ALLOCATOR *)v6);
  return (unsigned int)LogicalAddressAt;
}
