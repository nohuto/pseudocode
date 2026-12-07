/*
 * XREFs of SmmUnmapPagedObjectFromIommu
 * Callers:
 *     ?SmmUnmapObjectFromIommu@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmUnmapPagesFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     DxgkLogInternalTriageEvent
 */

int __fastcall SmmUnmapPagedObjectFromIommu(__int64 a1, __int64 a2, __int64 a3)
{
  int result; // eax
  char v4; // bl
  __int64 LogicalAddress; // rax

  result = *(_DWORD *)(a1 + 44);
  v4 = 1;
  if ( (result & 1) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1606;
    result = DxgkLogInternalTriageEvent(
               0LL,
               262146LL,
               0xFFFFFFFFLL,
               L"pPhysicalObject->Flags.NonPaged == 0",
               1606LL,
               0LL,
               0LL,
               0LL,
               0LL);
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    LogicalAddress = SmmGetLogicalAddress(*(const struct SYSMM_LOGICAL_BLOCK **)(a2 + 24));
    if ( (*(_DWORD *)(a1 + 44) & 0x200) == 0 && (dword_14016B780 & 4) == 0 )
    {
      v4 = 0;
    }
    return SmmUnmapPagesFromIommu(
             a3,
             LogicalAddress,
             *(_QWORD *)(a1 + 56) + 48LL,
             (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 56) + 40LL) >> 12,
             v4,
             0,
             a1);
  }
  return result;
}
