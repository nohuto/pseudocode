/*
 * XREFs of SmmUnmapNonPagedObjectFromIommu
 * Callers:
 *     ?SmmUnmapObjectFromIommu@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmUnmapPagesFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     DxgkLogInternalTriageEvent
 *     SmmUnmapContiguousRangeFromIommu
 */

void __fastcall SmmUnmapNonPagedObjectFromIommu(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 LogicalAddress; // rax
  __int64 v8; // rsi
  int v9; // edx
  PHYSICAL_ADDRESS v10; // r8

  v3 = 1;
  if ( (*(_DWORD *)(a1 + 44) & 1) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1521;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPhysicalObject->Flags.NonPaged == 1",
      1521LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  LogicalAddress = SmmGetLogicalAddress(*(const struct SYSMM_LOGICAL_BLOCK **)(a2 + 24));
  v8 = LogicalAddress;
  if ( (*(_DWORD *)(a1 + 44) & 0x200) == 0 && (dword_14016B780 & 4) == 0 )
  {
    v3 = 0;
  }
  v9 = *(_DWORD *)(a1 + 44) & 0x1E;
  switch ( v9 )
  {
    case 4:
      SmmUnmapPagesFromIommu(
        a3,
        LogicalAddress,
        *(_QWORD *)(a1 + 8) + 48LL,
        (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 8) + 40LL) >> 12,
        v3,
        0,
        a1);
      return;
    case 10:
      v10.QuadPart = (unsigned __int64)MmGetPhysicalAddress(*(PVOID *)(a1 + 8)).QuadPart >> 12;
      break;
    case 6:
      v10.QuadPart = *(_QWORD *)(a1 + 8) >> 12;
      break;
    default:
      return;
  }
  SmmUnmapContiguousRangeFromIommu(a3, v8, v10.QuadPart, *(_QWORD *)a1, v3, 0, a1);
}
