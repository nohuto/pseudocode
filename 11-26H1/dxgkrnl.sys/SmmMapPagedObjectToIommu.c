/*
 * XREFs of SmmMapPagedObjectToIommu
 * Callers:
 *     ?SmmMapObjectToIommu@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmMapPagesToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmMapPagedObjectToIommu(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // bl
  __int64 result; // rax
  __int64 LogicalAddress; // rdx

  v3 = 1;
  if ( (*(_DWORD *)(a1 + 44) & 1) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1417;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPhysicalObject->Flags.NonPaged == 0",
      1417LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  result = 0LL;
  if ( *(_DWORD *)(a1 + 48) )
  {
    LogicalAddress = SmmGetLogicalAddress(*(const struct SYSMM_LOGICAL_BLOCK **)(a2 + 24));
    if ( (*(_DWORD *)(a1 + 44) & 0x200) == 0 && (dword_14016B780 & 4) == 0 )
    {
      v3 = 0;
    }
    return SmmMapPagesToIommu(
             a3,
             LogicalAddress,
             *(_QWORD *)(a1 + 56) + 48LL,
             (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 56) + 40LL) >> 12,
             v3,
             0,
             a1);
  }
  return result;
}
