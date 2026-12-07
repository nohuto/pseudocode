/*
 * XREFs of ?CheckAndDismissWindowResizeHighlight@CTouchProcessor@@AEAAXPEAUCPointerCaptureInfo@@@Z
 * Callers:
 *     ?ReleasePointerCapture@CTouchProcessor@@AEAAH_KH@Z
 * Callees:
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     EditionTouchResizeAction
 *     IsTouchResizeActionSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::CheckAndDismissWindowResizeHighlight(PERESOURCE *this, struct CPointerCaptureInfo *a2)
{
  int v3; // edi
  HWND WindowHandle; // rsi
  __int64 v5; // rcx

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3851);
  }
  if ( (*((_DWORD *)a2 + 33) & 1) != 0 )
  {
    v3 = *((_DWORD *)a2 + 32);
    if ( v3 < 10 || v3 > 17 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3857);
    }
    WindowHandle = CInputDest::GetWindowHandle((struct CPointerCaptureInfo *)((char *)a2 + 8));
    if ( (int)IsTouchResizeActionSupported(v5) >= 0 )
    {
      EditionTouchResizeAction((__int64)WindowHandle, v3 - 9, 1u);
    }
    *((_DWORD *)a2 + 33) &= ~1u;
  }
}
