/*
 * XREFs of ??0CVisualCapture@@QEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     ??0COffScreenRenderTarget@@IEAA@PEAVCComposition@@AEBVCResourceTag@@W4DirtyRegionMode@0@@Z
 */

CVisualCapture *__fastcall CVisualCapture::CVisualCapture(CVisualCapture *this, struct CComposition *a2)
{
  CVisualCapture *result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  LODWORD(v5) = 32;
  COffScreenRenderTarget::COffScreenRenderTarget(
    (unsigned __int64)this,
    a2,
    (__int64)&v4,
    0,
    (__int64)"DWM Rendertarget (VisualCapture)",
    v5);
  *((_DWORD *)this + 604) = 0;
  *(_QWORD *)this = &CVisualCapture::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CIndirectSwapchainRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CVisualCapture::`vftable'{for `IRenderTarget'};
  result = this;
  *((_DWORD *)this + 38) = 0;
  return result;
}
