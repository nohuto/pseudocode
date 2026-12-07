/*
 * XREFs of ?SyncCaptureBits@CLegacyVisualCaptureRenderTargetProxy@@QEAAJPEBVCVisualProxy@@MHHHH_KPEAW4DXGI_FORMAT@@PEAPEAX@Z
 * Callers:
 *     ?CaptureWindow@CWindowList@@UEAAJPEAUIDwmWindow@@MHHHH_KPEAW4DXGI_FORMAT@@PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLegacyVisualCaptureRenderTargetProxy::SyncCaptureBits(
        CLegacyVisualCaptureRenderTargetProxy *this,
        const struct CVisualProxy *a2,
        float a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 176LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           *((unsigned int *)a2 + 6));
}
