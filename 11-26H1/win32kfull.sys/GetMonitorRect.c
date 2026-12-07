/*
 * XREFs of GetMonitorRect
 * Callers:
 *     ?_GetOwnerTransformedMonitorRect@@YAXPEAUtagWND@@PEAUtagMONITOR@@HPEAUtagRECT@@@Z
 *     ?PreventInterMonitorBlts@@YAXPEAUtagCVR@@@Z
 *     GetPrimaryMonitorRect
 *     UserGetHipDeviceInfo
 *     xxxCreateWindowEx
 *     xxxSetInternalWindowPos
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     GetMonitorRectForDpi
 */

__m128i *__fastcall GetMonitorRect(__m128i *a1, __int64 a2)
{
  unsigned int CurrentThreadCompositedDpiContext; // eax

  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorRectForDpi(a1, a2, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  return a1;
}
