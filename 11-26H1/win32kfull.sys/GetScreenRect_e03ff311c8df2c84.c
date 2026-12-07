/*
 * XREFs of GetScreenRect
 * Callers:
 *     ?SaveScreen@@YA_KPEAUtagWND@@K_KHHHH@Z
 *     ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 *     NtUserGetHimetricScaleFactorFromPixelLocation
 *     xxxInjectTouchInput
 * Callees:
 *     GetCurrentThreadCompositedDpi
 *     GetScreenRectForDpi
 */

__m128i *__fastcall GetScreenRect(__m128i *a1)
{
  unsigned __int16 CurrentThreadCompositedDpi; // ax

  CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
  GetScreenRectForDpi(a1, CurrentThreadCompositedDpi);
  return a1;
}
