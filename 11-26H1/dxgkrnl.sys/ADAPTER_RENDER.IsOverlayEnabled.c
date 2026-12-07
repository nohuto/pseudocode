/*
 * XREFs of ?IsOverlayEnabled@ADAPTER_RENDER@@QEBAEXZ
 * Callers:
 *     ?CreateDriverAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEAVDXGRESOURCE@@PEAPEAX5PEAXPEBU_D3DKM_CREATESTANDARDALLOCATION@@HPEAU_D3DKMT_CREATESTANDARDALLOCATION@@@Z
 * Callees:
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 */

bool __fastcall ADAPTER_RENDER::IsOverlayEnabled(DXGADAPTER **this)
{
  __int64 v1; // rcx

  return DXGADAPTER::IsFullWDDMAdapter(this[2])
      && *(__int64 (__fastcall **)(void *const, struct _DXGKARG_CREATEOVERLAY *))(v1 + 704) != ADAPTER_RENDER::DefaultDdiCreateOverlay
      && *(__int64 (__fastcall **)(void *const))(v1 + 768) != ADAPTER_RENDER::DefaultDdiDestroyOverlay
      && *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_FLIPOVERLAY *))(v1 + 760) != ADAPTER_RENDER::DefaultDdiFlipOverlay
      && *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_UPDATEOVERLAY *))(v1 + 752) != ADAPTER_RENDER::DefaultDdiUpdateOverlay;
}
