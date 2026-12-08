/*
 * XREFs of NtUserGetWindowMinimizeRect
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     ParkIcon
 *     SetLastNtError
 *     UserSetLastError
 *     xxxSendMinRectMessages
 */

__int64 __fastcall NtUserGetWindowMinimizeRect(__int64 a1, volatile void *a2)
{
  int v4; // r14d
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rsi
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  unsigned int *Prop; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // edx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v24; // [rsp+40h] [rbp-38h] BYREF
  volatile void *v25; // [rsp+88h] [rbp+10h] BYREF

  v25 = a2;
  v24 = 0LL;
  v4 = 1;
  v5 = EnterCrit(0LL, 1LL);
  v6 = ValidateHwnd(a1);
  v9 = (__int64 *)v6;
  if ( !v6 || (v8 = *(_QWORD *)(v6 + 40), v10 = *(_WORD *)(v8 + 42) & 0x2FFF, v10 == 669) || v10 == 671 )
  {
    v4 = 0;
  }
  else
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v5, (__int64)v9);
    if ( a2 )
    {
      if ( IsTrayWindow(v9, 1) )
      {
        v4 = xxxSendMinRectMessages(v9, (__int64)&v24);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v13, v12);
        Prop = (unsigned int *)GetProp((__int64)v9, *(unsigned __int16 *)(UserSessionState + 42518), 1u);
        if ( Prop && (Prop[4] & 0x10) != 0 )
        {
          v18 = *Prop;
          *(_QWORD *)&v24 = *(_QWORD *)Prop;
        }
        else
        {
          ParkIcon((const struct tagWND *)v9, (LONG *)&v24);
        }
        v19 = *(unsigned int *)(*(_QWORD *)(W32GetUserSessionState(v18, v17) + 21040) + 2124LL);
        DWORD2(v24) = v19 + v24;
        v20 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState((unsigned int)(v19 + v24), v19) + 21040) + 2128LL);
        v14 = (unsigned int)(v20 + DWORD1(v24));
        HIDWORD(v24) = v20 + DWORD1(v24);
      }
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v14);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v9, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v24, (__int64)&v24, 0LL, (__int64)v9);
      }
      if ( v4 )
      {
        UserModePointer<tagRECT>::Write<tagRECT>(&v25, &v24);
      }
    }
    else
    {
      v4 = 0;
      UserSetLastError(87);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v4;
}
