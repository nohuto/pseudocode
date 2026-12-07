/*
 * XREFs of SmmIommuDeleteDomain
 * Callers:
 *     ?SmmDeinitializeIommu@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SmmIommuSwitchToPassthrough@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     SmmIommuSwitchToGpuVaIoMmu
 *     SmmIommuSwitchToTranslation
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 SmmIommuDeleteDomain()
{
  return ((__int64 (*)(void))SmmGlobal.V1.DeleteDomain)();
}
