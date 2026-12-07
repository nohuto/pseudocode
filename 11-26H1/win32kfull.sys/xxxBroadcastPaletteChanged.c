/*
 * XREFs of xxxBroadcastPaletteChanged
 * Callers:
 *     xxxFlushPalette
 *     xxxRealizePalette
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     _GetDesktopWindow
 *     xxxRealizeDesktop
 *     xxxSendMessageCallback
 */

__int64 __fastcall xxxBroadcastPaletteChanged(__int64 a1)
{
  __int64 DesktopWindow; // rax
  __int64 v2; // rcx
  HWND v3; // rbx
  int v4; // edx
  __int64 v5; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF

  DesktopWindow = GetDesktopWindow(a1);
  v3 = (HWND)DesktopWindow;
  if ( v4 || v2 != DesktopWindow )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, DesktopWindow);
    xxxRealizeDesktop(v3);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v5);
  }
  return xxxSendMessageCallback((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x311u, 0LL, 0, 0, 1, 0);
}
