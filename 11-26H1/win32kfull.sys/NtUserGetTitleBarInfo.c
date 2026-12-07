/*
 * XREFs of NtUserGetTitleBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     __security_check_cookie
 *     SetLastNtError
 *     UserSetLastError
 */

BOOL NtUserGetTitleBarInfo(HWND WindowHandle, PTITLEBARINFO pti)
{
  BOOL v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagWND *v9; // rdi
  __int64 CurrentProcessWow64Process; // rax
  __int64 v11; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-60h] BYREF
  tagTITLEBARINFO v17; // [rsp+58h] [rbp-50h] BYREF

  memset(&v17, 0, sizeof(v17));
  v4 = 1;
  v5 = EnterCrit(0LL, 1LL);
  v6 = ValidateHwnd((__int64)WindowHandle);
  v9 = (struct tagWND *)v6;
  if ( v6 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v5, v6);
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(pti, 0x2CuLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v17.cbSize = pti->cbSize;
    if ( v17.cbSize == 44 )
    {
      memset(v17.rgstate, 0, sizeof(v17.rgstate));
      xxxCommonGetTitleBarInfo(v9, &v17);
    }
    else
    {
      UserSetLastError(87);
      v4 = 0;
    }
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v11);
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v9, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v17.rcTitleBar, (__int64)&v17.rcTitleBar, 0LL, (__int64)v9);
    }
    if ( v4 )
    {
      *pti = v17;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
  }
  else
  {
    v4 = 0;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
