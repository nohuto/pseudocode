/*
 * XREFs of NtUserInvalidateRect
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxInvalidateRect
 */

BOOL NtUserInvalidateRect(HWND WindowHandle, const RECT *Rect, BOOL Erase)
{
  int *v7; // rsi
  struct tagWND *v8; // rdi
  __int64 v9; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR BugCheckParameter3[4]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v16; // [rsp+50h] [rbp-38h] BYREF

  if ( !WindowHandle )
  {
    return 1;
  }
  v16 = 0LL;
  v7 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( Rect )
  {
    v16 = *UmpDetail::ReadFromUser<tagRECT>(BugCheckParameter3, (volatile void *)Rect);
    v7 = (int *)&v16;
    BugCheckParameter3[2] = (ULONG_PTR)&v16;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v9);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v8, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v16, (__int64)&v16, 0LL, (__int64)v8);
    }
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v8);
  v11 = xxxInvalidateRect(v8, v7, Erase);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
