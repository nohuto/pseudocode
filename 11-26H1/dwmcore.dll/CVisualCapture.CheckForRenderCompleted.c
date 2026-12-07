/*
 * XREFs of ?CheckForRenderCompleted@CVisualCapture@@IEAAXXZ
 * Callers:
 *     ?CheckOcclusionState@CVisualCapture@@UEAAJ_N@Z
 *     ?RenderTargetDirty@CVisualCapture@@MEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 */

void __fastcall CVisualCapture::CheckForRenderCompleted(CVisualCapture *this)
{
  if ( *((_DWORD *)this + 604) == 2 )
  {
    if ( WaitForSingleObject(*((HANDLE *)this + 301), 0) )
    {
      CComposition::ScheduleCompositionPass(*((_QWORD *)this + 3), 0, 0x400u);
    }
    else
    {
      CVisualCapture::SendCaptureCompleted(this);
    }
  }
}
