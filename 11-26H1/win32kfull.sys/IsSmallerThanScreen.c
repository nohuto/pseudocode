/*
 * XREFs of IsSmallerThanScreen
 * Callers:
 *     ?FixupMonitorRgn@@YAXPEAUtagWND@@_N@Z
 *     xxxSetSysMenu
 * Callees:
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     GetMonitorWorkRectForDpi
 */

_BOOL8 __fastcall IsSmallerThanScreen(struct tagWND *a1)
{
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v3; // r9
  _DWORD *v4; // r9
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  _MonitorFromWindowInternal(a1, 1u, 0);
  WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
  GetMonitorWorkRectForDpi(&v6, v3, (WindowCompositedDpiContext >> 8) & 0x1FF);
  v4 = (_DWORD *)*((_QWORD *)a1 + 5);
  return v4[24] - v4[22] < v6.m128i_i32[2] - v6.m128i_i32[0] || v4[25] - v4[23] < v6.m128i_i32[3] - v6.m128i_i32[1];
}
