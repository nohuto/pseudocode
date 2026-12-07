/*
 * XREFs of ?DestroySurfacesResourcesGlobal@DXGSWAPCHAIN@@AEAAXPEAUSWAPCHAIN_SURF_INFO@1@@Z
 * Callers:
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVDXGDEVICE@@HPEAXPEAI@Z
 *     ?ConsumerCheckForSurfacesToFree@DXGSWAPCHAIN@@AEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@@Z
 *     ?DestroySwapchainGlobal@DXGSWAPCHAIN@@QEAAXXZ
 *     ?RemoveSurface@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_REMOVESURFACEFROMSWAPCHAIN@@@Z
 * Callees:
 *     ??_GAUTOEXPANDALLOCATION@@QEAAPEAXI@Z
 */

void __fastcall DXGSWAPCHAIN::DestroySurfacesResourcesGlobal(
        DXGSWAPCHAIN *this,
        struct DXGSWAPCHAIN::SWAPCHAIN_SURF_INFO *a2)
{
  AUTOEXPANDALLOCATION *v2; // rcx

  v2 = (AUTOEXPANDALLOCATION *)*((_QWORD *)a2 + 2);
  if ( v2 )
  {
    AUTOEXPANDALLOCATION::`scalar deleting destructor'(v2);
    *((_QWORD *)a2 + 2) = 0LL;
  }
}
