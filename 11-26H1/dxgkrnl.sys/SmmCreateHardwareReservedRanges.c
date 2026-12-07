/*
 * XREFs of SmmCreateHardwareReservedRanges
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIQEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmValidateHardwareReservedRanges
 */

__int64 __fastcall SmmCreateHardwareReservedRanges(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  PVOID Pool2; // rax
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rdx

  v3 = a3;
  if ( !a3 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(a1 + 368) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 409;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAdapter->HardwareReservedRanges == nullptr",
      409LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 410;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAdapter->HardwareReservedRangeCount == 0",
      410LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  result = SmmValidateHardwareReservedRanges(a2, v3);
  if ( (int)result >= 0 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v3, '8sxD');
    *(_QWORD *)(a1 + 368) = Pool2;
    if ( !Pool2 )
    {
      _InterlockedIncrement(&dword_14016B7D8);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 421;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate SYSMM_HARDWARE_RESERVED_RANGE array",
        421LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v8 = 0;
    do
    {
      v9 = v8;
      v10 = v8++;
      *(_OWORD *)(*(_QWORD *)(a1 + 368) + 24 * v9) = *(_OWORD *)(a2 + 16 * v10);
    }
    while ( v8 < (unsigned int)v3 );
    *(_DWORD *)(a1 + 28) = v3;
    return 0LL;
  }
  return result;
}
