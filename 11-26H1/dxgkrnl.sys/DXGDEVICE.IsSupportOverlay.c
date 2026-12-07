/*
 * XREFs of ?IsSupportOverlay@DXGDEVICE@@QEAAEXZ
 * Callers:
 *     DxgkCreateOverlay
 *     DxgkDestroyOverlay
 *     DxgkFlipOverlay
 *     DxgkGetOverlayState
 *     DxgkUpdateOverlay
 * Callees:
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 */

bool __fastcall DXGDEVICE::IsSupportOverlay(DXGDEVICE *this)
{
  __int64 v1; // rax
  __int64 v2; // rdx

  v1 = *((_QWORD *)this + 2);
  return *(_QWORD *)(v1 + 16) == *((_QWORD *)this + 237)
      && DXGADAPTER::IsFullWDDMAdapter(*(DXGADAPTER **)(v1 + 16))
      && *(__int64 (__fastcall **)(void *const, struct _DXGKARG_CREATEOVERLAY *))(v2 + 704) != ADAPTER_RENDER::DefaultDdiCreateOverlay
      && *(__int64 (__fastcall **)(void *const))(v2 + 768) != ADAPTER_RENDER::DefaultDdiDestroyOverlay
      && *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_FLIPOVERLAY *))(v2 + 760) != ADAPTER_RENDER::DefaultDdiFlipOverlay
      && *(__int64 (__fastcall **)(void *const, const struct _DXGKARG_UPDATEOVERLAY *))(v2 + 752) != ADAPTER_RENDER::DefaultDdiUpdateOverlay;
}
