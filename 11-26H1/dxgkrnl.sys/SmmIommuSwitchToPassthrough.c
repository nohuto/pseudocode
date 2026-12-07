/*
 * XREFs of ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmDisableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     SmmAssignDomain
 *     SmmClearPageManager
 *     SmmIommuDeleteDomain
 *     SmmSwapDomains
 */

__int64 __fastcall SmmIommuSwitchToPassthrough(struct _IOMMU_DMA_DOMAIN **a1)
{
  int v2; // edi
  __int64 v3; // rsi

  if ( (dword_14016B7B0 & 2) != 0 )
  {
    v2 = -1073741823;
LABEL_4:
    WdLogSingleEntry2(3LL, (__int64)a1, v2);
    WdLogGlobalForLineNumber = 2704;
    return (unsigned int)v2;
  }
  v2 = SmmSwapDomains((__int64)a1, (struct _IOMMU_DMA_DOMAIN *)qword_14016B778, a1[14]);
  if ( v2 < 0 )
  {
    goto LABEL_4;
  }
  if ( (dword_14016B780 & 0x100) == 0 && a1[42] )
  {
    ((void (__fastcall *)(struct _IOMMU_DMA_DOMAIN **))a1[37])(a1);
  }
  SmmClearPageManager((__int64)(a1 + 16));
  v3 = (__int64)a1[14];
  SmmAssignDomain((__int64)a1, qword_14016B778, 1);
  if ( v3 )
  {
    SmmIommuDeleteDomain(v3);
  }
  return (unsigned int)v2;
}
