/*
 * XREFs of NtUserGetUpdateRect
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxGetUpdateRect
 */

__int64 __fastcall NtUserGetUpdateRect(__int64 a1, volatile void *a2, int a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rsi
  unsigned int UpdateRect; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v17; // [rsp+40h] [rbp-38h] BYREF
  volatile void *v18; // [rsp+88h] [rbp+10h] BYREF

  v18 = a2;
  v17 = 0LL;
  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = (struct tagWND *)v7;
  if ( v7 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v6, v7);
    UpdateRect = xxxGetUpdateRect(
                   v10,
                   (_OWORD *)((unsigned __int64)&v17 & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)),
                   a3);
    if ( a2 )
    {
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v13);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v10, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v17, (__int64)&v17, 0LL, (__int64)v10);
      }
      UserModePointer<tagRECT>::Write<tagRECT>(&v18, &v17);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
  }
  else
  {
    UpdateRect = 0;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return UpdateRect;
}
