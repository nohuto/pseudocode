/*
 * XREFs of ?GetMonitorMaxArea@@YA?AUtagRECT@@PEBUtagWND@@PEAUtagMONITOR@@@Z
 * Callers:
 *     ?Update@CHECKPOINT@@AEAAXPEBUtagWND@@AEBUtagRECT@@@Z
 * Callees:
 *     ?_HungWindowFromGhostWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     GetMonitorRectForDpi
 */

__m128i *__fastcall GetMonitorMaxArea(
        __m128i *__return_ptr retstr,
        const struct tagWND *a2,
        struct tagMONITOR *a3,
        __int64 a4)
{
  const struct tagWND *v6; // rbx
  struct tagWND *v7; // rax
  unsigned int WindowCompositedDpiContext; // eax

  v6 = a2;
  v7 = _HungWindowFromGhostWindow(a2, (__int64)a2, (__int64)a3, a4);
  if ( v7 )
  {
    v6 = v7;
  }
  WindowCompositedDpiContext = GetWindowCompositedDpiContext(v6);
  GetMonitorRectForDpi(retstr, (__int64)a3, (WindowCompositedDpiContext >> 8) & 0x1FF);
  return retstr;
}
