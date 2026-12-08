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
  struct tagRECT BugCheckParameter3; // [rsp+30h] [rbp-58h] BYREF
  __int128 *v16; // [rsp+40h] [rbp-48h]
  __int128 v17; // [rsp+50h] [rbp-38h] BYREF

  if ( !WindowHandle )
  {
    return 1;
  }
  v17 = 0LL;
  v7 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( Rect )
  {
    v17 = *UmpDetail::ReadFromUser<tagRECT>(&BugCheckParameter3, (volatile void *)Rect);
    v7 = (int *)&v17;
    v16 = &v17;
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v9);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v8, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v17, (__int64)&v17, 0LL, (__int64)v8);
    }
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(&BugCheckParameter3, (__int64)v8);
  v11 = xxxInvalidateRect(v8, v7, Erase);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)&BugCheckParameter3.left, v12);
  UserSessionSwitchLeaveCrit(v14, v13);
  return v11;
}
