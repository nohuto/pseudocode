/*
 * XREFs of ??1CVisualCapture@@UEAA@XZ
 * Callers:
 *     ??_GCVisualCapture@@UEAAPEAXI@Z
 * Callees:
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 *     ?UnRegisterNotifiers@CVisualCapture@@UEAAXXZ
 */

void __fastcall CVisualCapture::~CVisualCapture(CVisualCapture *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CVisualCapture::`vftable'{for `CNotificationResource'};
  *((_QWORD *)this + 10) = &CRemoteAppRenderTarget::`vftable'{for `IPixelFormat'};
  *((_QWORD *)this + 11) = &CIndirectSwapchainRenderTarget::`vftable'{for `IVisualTreeClient'};
  *((_QWORD *)this + 12) = &CVisualCapture::`vftable'{for `IRenderTarget'};
  CVisualCapture::UnRegisterNotifiers((struct CResource **)this);
  v2 = (void *)*((_QWORD *)this + 301);
  if ( v2 )
  {
    CloseHandle(v2);
  }
  CVisualCapture::SendCaptureCompleted(this);
  COffScreenRenderTarget::~COffScreenRenderTarget(this);
}
