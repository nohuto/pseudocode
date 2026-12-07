/*
 * XREFs of ??0SYSMM_LOG_ENTRY_MAPPING@@QEAA@_KPEB_K00_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBXJ@Z
 * Callers:
 *     ?SmmMapPagesToIommu@@YAJPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     ?SmmUnmapPagesFromIommu@@YAXPEAUSYSMM_IOMMU@@_KPEB_K1_NW4SYSMM_MAPPING_OBJECT_TYPE@@PEBX@Z
 *     SmmMapContiguousRangeToIommu
 *     SmmUnmapContiguousRangeFromIommu
 * Callees:
 *     <none>
 */

__int64 __fastcall SYSMM_LOG_ENTRY_MAPPING::SYSMM_LOG_ENTRY_MAPPING(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int8 a6,
        char a7,
        __int64 a8,
        int a9)
{
  unsigned int v10; // eax
  int v11; // ecx
  unsigned int v12; // edx

  *(_QWORD *)a1 = a8;
  *(_QWORD *)(a1 + 8) = a2;
  v10 = (a6 | *(_DWORD *)(a1 + 24) & 0xFFFFFFFE) ^ ((a6 | *(_BYTE *)(a1 + 24) & 0xFE) ^ (unsigned __int8)(4 * a7)) & 0x3C;
  *(_DWORD *)(a1 + 24) = v10;
  v11 = (dword_14016B790 & 0x1F) << 6;
  *(_DWORD *)(a1 + 28) = a5;
  if ( a3 )
  {
    *(_QWORD *)(a1 + 16) = a3;
    v12 = ((a9 >= 0) << 11) | v10 & 0xFFFFF03D | v11 & 0xFFFFF7FD;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = a4;
    v12 = ((a9 >= 0) << 11) | v10 & 0xFFFFF03F | v11 & 0xFFFFF7FF | 2;
  }
  *(_DWORD *)(a1 + 24) = v12;
  if ( v11 )
  {
    RtlCaptureStackBackTrace(1u, (v12 >> 6) & 0x1F, (PVOID *)(a1 + 32), 0LL);
  }
  return a1;
}
