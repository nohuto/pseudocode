/*
 * XREFs of ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?Initialize@DXGPROCESS_RENDER_ADAPTER_INFO@@QEAAJPEAVDXGPROCESS@@PEAVADAPTER_RENDER@@@Z
 *     ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 *     DxgkReserveGpuVirtualAddressRangeCB
 * Callees:
 *     ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 */

__int64 __fastcall DXGADAPTER::IsGpuVaIoMmuGlobalSupported(DXGADAPTER *this)
{
  const struct SYSMM_ADAPTER *v1; // rcx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (const struct SYSMM_ADAPTER *)*((_QWORD *)this + 28);
  v3 = 0;
  SysMmQueryIommuState(v1, (union SYSMM_IOMMU_STATE *)&v3);
  return (v3 >> 3) & 1;
}
