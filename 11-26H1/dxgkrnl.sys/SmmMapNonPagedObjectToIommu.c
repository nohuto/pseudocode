/*
 * XREFs of SmmMapNonPagedObjectToIommu
 * Callers:
 *     ?SmmMapObjectToIommu@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@PEAUSYSMM_IOMMU@@@Z
 * Callees:
 *     ?SmmGetLogicalAddress@@YA_KPEBUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmMapPagesToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     DxgkLogInternalTriageEvent
 *     SmmMapContiguousRangeToIommu
 */

__int64 __fastcall SmmMapNonPagedObjectToIommu(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 LogicalAddress; // rax
  __int64 v8; // rbp
  int v9; // edx
  int v10; // eax
  PHYSICAL_ADDRESS v11; // r8
  int v12; // edi

  v3 = 1;
  if ( (*(_DWORD *)(a1 + 44) & 1) == 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1239;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPhysicalObject->Flags.NonPaged == 1",
      1239LL,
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
      v10 = SmmMapPagesToIommu(
              a3,
              LogicalAddress,
              *(_QWORD *)(a1 + 8) + 48LL,
              (unsigned __int64)*(unsigned int *)(*(_QWORD *)(a1 + 8) + 40LL) >> 12,
              v3,
              0,
              a1);
      goto LABEL_13;
    case 10:
      v11.QuadPart = (unsigned __int64)MmGetPhysicalAddress(*(PVOID *)(a1 + 8)).QuadPart >> 12;
LABEL_12:
      v10 = SmmMapContiguousRangeToIommu(a3, v8, v11.QuadPart, *(_QWORD *)a1, v3, 0, a1);
LABEL_13:
      v12 = v10;
      if ( v10 >= 0 )
      {
        return (unsigned int)v12;
      }
      goto LABEL_16;
    case 6:
      v11.QuadPart = *(_QWORD *)(a1 + 8) >> 12;
      goto LABEL_12;
  }
  v12 = -1073741811;
LABEL_16:
  WdLogSingleEntry2(2LL, a2, v12);
  WdLogGlobalForLineNumber = 1293;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to map SysMm adapter object 0x%.16I64x to IOMMU. Status=0x%.8x",
    a2,
    v12,
    0LL,
    0LL,
    0LL);
  return (unsigned int)v12;
}
