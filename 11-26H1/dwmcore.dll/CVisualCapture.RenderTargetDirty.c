/*
 * XREFs of ?RenderTargetDirty@CVisualCapture@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckForRenderCompleted@CVisualCapture@@IEAAXXZ
 *     ?EnqueueSetEvent@CVisualCapture@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderTargetDirty@COffScreenRenderTarget@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 */

__int64 __fastcall CVisualCapture::RenderTargetDirty(CVisualCapture *this, struct CDrawingContext *a2, bool *a3)
{
  signed __int32 v4; // eax
  unsigned int v5; // r9d

  v4 = COffScreenRenderTarget::RenderTargetDirty(this, a2, a3);
  if ( v4 < 0 )
  {
    v5 = 178;
    goto LABEL_6;
  }
  v4 = CVisualCapture::EnqueueSetEvent(this);
  if ( v4 < 0 )
  {
    v5 = 180;
LABEL_6:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, v5, 0LL);
    CVisualCapture::SendCaptureCompleted(this);
    return 0LL;
  }
  CVisualCapture::CheckForRenderCompleted(this);
  return 0LL;
}
