/*
 * XREFs of GetCurrentThreadCompositedDpi
 * Callers:
 *     _GetMouseMovePointsEx
 *     _GetPointerDeviceRects
 *     GetHimetricScaleForMonitor
 *     GetScreenRect
 *     RemapHimetricPointsForMultiMonDigitizers
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 GetCurrentThreadCompositedDpi()
{
  unsigned __int16 v0; // bx

  v0 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
  if ( v0
    && (!*((_QWORD *)PtiCurrent() + 61)
     || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL) + 64LL) & 1) == 0) )
  {
    return 0;
  }
  return v0;
}
