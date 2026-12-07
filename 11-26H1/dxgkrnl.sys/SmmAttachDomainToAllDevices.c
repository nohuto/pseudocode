/*
 * XREFs of SmmAttachDomainToAllDevices
 * Callers:
 *     SmmSwapDomains
 * Callees:
 *     ?SysMmIommuAttach@@YAJPEAU_DEVICE_OBJECT@@PEAU_IOMMU_DMA_DOMAIN@@PEAU_IOMMU_DMA_DEVICE@@@Z
 *     ?SysMmIommuDetach@@YAXPEAU_IOMMU_DMA_DEVICE@@@Z
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall SmmAttachDomainToAllDevices(__int64 a1, struct _IOMMU_DMA_DOMAIN *a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v6; // rbp
  struct _IOMMU_DMA_DOMAIN *v7; // r12
  int v8; // eax
  struct _IOMMU_DMA_DEVICE *v9; // r8
  int v10; // eax
  __int64 i; // rsi

  LODWORD(v2) = 0;
  v3 = 0LL;
  if ( !*(_DWORD *)(a1 + 24) )
  {
    return (unsigned int)v2;
  }
  while ( 1 )
  {
    v6 = *(_QWORD *)(a1 + 360);
    if ( !*(_QWORD *)(v6 + 48 * v3 + 24) )
    {
      goto LABEL_10;
    }
    v7 = a2;
    if ( (unsigned int)Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline()
      && (*(_DWORD *)(a1 + 88) & 8) != 0
      && (*(_BYTE *)(v6 + 48 * v3 + 16) & 8) == 0 )
    {
      v7 = (struct _IOMMU_DMA_DOMAIN *)qword_14016B778;
    }
    v8 = SysMmIommuAttach(
           *(struct _DEVICE_OBJECT **)(v6 + 48 * v3 + 40),
           v7,
           *(struct _IOMMU_DMA_DEVICE **)(v6 + 48 * v3 + 24));
    v2 = v8;
    if ( v8 < 0 )
    {
      break;
    }
    v9 = *(struct _IOMMU_DMA_DEVICE **)(v6 + 48 * v3 + 32);
    if ( v9 )
    {
      v10 = SysMmIommuAttach(*(struct _DEVICE_OBJECT **)(v6 + 48 * v3 + 40), v7, v9);
      v2 = v10;
      if ( v10 < 0 )
      {
        SysMmIommuDetach(*(struct _IOMMU_DMA_DEVICE **)(v6 + 48 * v3 + 24));
        WdLogSingleEntry2(3LL, (unsigned int)v3, v2);
        WdLogGlobalForLineNumber = 2150;
        return (unsigned int)v2;
      }
    }
LABEL_10:
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 24) )
    {
      return (unsigned int)v2;
    }
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v3; i = (unsigned int)(i + 1) )
  {
    SysMmIommuDetach(*(struct _IOMMU_DMA_DEVICE **)(*(_QWORD *)(a1 + 360) + 48 * i + 24));
  }
  WdLogSingleEntry2(3LL, (unsigned int)v3, v2);
  WdLogGlobalForLineNumber = 2141;
  return (unsigned int)v2;
}
