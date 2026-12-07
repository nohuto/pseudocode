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
  int v12; // edx
  int v13; // ecx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 UserSessionState; // rax
  __int64 v17; // r9
  int *Prop; // rax
  int v19; // edx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // ecx
  int v23; // edx
  __int64 v24; // r8
  int v25; // edx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v29; // [rsp+40h] [rbp-38h] BYREF
  volatile void *v30; // [rsp+88h] [rbp+10h] BYREF

  v30 = a2;
  v29 = 0LL;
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
        v4 = xxxSendMinRectMessages(v9, (__int64)&v29);
      }
      else
      {
        UserSessionState = W32GetUserSessionState(v13, v12, v14);
        Prop = (int *)GetProp((__int64)v9, *(unsigned __int16 *)(UserSessionState + 42518), 1LL, v17);
        if ( Prop && (Prop[4] & 0x10) != 0 )
        {
          v22 = *Prop;
          *(_QWORD *)&v29 = *(_QWORD *)Prop;
        }
        else
        {
          ParkIcon((const struct tagWND *)v9, (LONG *)&v29, v20, v21);
        }
        v23 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v22, v19, v20) + 21040) + 2124LL);
        DWORD2(v29) = v23 + v29;
        v25 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v23 + (int)v29, v23, v24) + 21040) + 2128LL);
        v15 = (unsigned int)(v25 + DWORD1(v29));
        HIDWORD(v29) = v25 + DWORD1(v29);
      }
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v15);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v9, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v29, (__int64)&v29, 0LL, (__int64)v9);
      }
      if ( v4 )
      {
        UserModePointer<tagRECT>::Write<tagRECT>(&v30, &v29);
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
