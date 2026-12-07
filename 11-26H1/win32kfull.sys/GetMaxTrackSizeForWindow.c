/*
 * XREFs of GetMaxTrackSizeForWindow
 * Callers:
 *     xxxInitSendValidateMinMaxInfoEx
 * Callees:
 *     ?ComputeMaxTrackSize@@YA?AUtagSIZE@@UtagRECT@@G@Z
 *     ?GetWindowCompositedDpi@@YAGPEBUtagWND@@@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     GetScreenRectForDpi
 */

struct tagSIZE __fastcall GetMaxTrackSizeForWindow(struct tagWND *a1)
{
  unsigned __int16 WindowCompositedDpi; // bx
  unsigned int WindowCompositedDpiContext; // eax
  struct tagRECT v5; // [rsp+20h] [rbp-18h] BYREF

  WindowCompositedDpi = GetWindowCompositedDpi(a1);
  WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
  GetScreenRectForDpi((__m128i *)&v5, (WindowCompositedDpiContext >> 8) & 0x1FF);
  if ( !WindowCompositedDpi )
  {
    WindowCompositedDpi = *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) + 272LL);
  }
  return ComputeMaxTrackSize(&v5, WindowCompositedDpi);
}
