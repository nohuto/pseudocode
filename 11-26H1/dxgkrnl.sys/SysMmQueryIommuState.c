/*
 * XREFs of ?SysMmQueryIommuState@@YAXPEBUSYSMM_ADAPTER@@PEATSYSMM_IOMMU_STATE@@@Z
 * Callers:
 *     ?IsGpuVaIoMmuGlobalSupported@DXGADAPTER@@QEBAEXZ
 *     ?IsGpuVaIoMmuSupported@DXGADAPTER@@QEBAEXZ
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 *     DxgkEscape
 * Callees:
 *     <none>
 */

void __fastcall SysMmQueryIommuState(const struct SYSMM_ADAPTER *a1, union SYSMM_IOMMU_STATE *a2)
{
  BOOL v3; // eax
  int v4; // edx
  int v5; // r8d

  *(_DWORD *)a2 = 0;
  v3 = (dword_14016B780 & 0x100) == 0 && *((_DWORD *)a1 + 24) != 0;
  *(_DWORD *)a2 = v3;
  v4 = *((_DWORD *)a1 + 23) & 1;
  *(_DWORD *)a2 = v3 | (2 * v4);
  v5 = v4 | *((_DWORD *)a1 + 23) & 2;
  *(_DWORD *)a2 = v3 | (2 * v5);
  *(_DWORD *)a2 = v3 | (2 * (v5 | *((_DWORD *)a1 + 23) & 4));
}
