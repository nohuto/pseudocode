/*
 * XREFs of DxgpEnableIommuFromReference
 * Callers:
 *     ?CreateVirtualGpu@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     ?EnableIommuForDrt@ADAPTER_RENDER@@QEAAJPEAUSYSMM_ADAPTER@@@Z
 * Callees:
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 */

__int64 __fastcall DxgpEnableIommuFromReference(__int64 a1, unsigned int a2, __int64 *a3)
{
  __int64 v3; // rbx
  __int64 result; // rax

  v3 = *a3;
  if ( *a3 == -1 )
  {
    return 3221225485LL;
  }
  result = 0LL;
  if ( v3 || (result = SysMmEnableIommu(a1, a2), (int)result >= 0) )
  {
    *a3 = v3 + 1;
  }
  return result;
}
