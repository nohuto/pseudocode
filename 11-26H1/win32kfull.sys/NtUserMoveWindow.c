/*
 * XREFs of NtUserMoveWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     xxxSetWindowPos
 */

BOOL NtUserMoveWindow(HWND WindowHandle, LONG X, LONG Y, LONG Width, LONG Height, BOOL Repaint)
{
  __int64 v10; // rbx
  ULONG_PTR v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  BOOL v14; // edi
  struct tagWND *v15; // r13
  LONG v16; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v18; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-30h] BYREF
  LONG v21; // [rsp+50h] [rbp-20h] BYREF
  LONG v22; // [rsp+54h] [rbp-1Ch]
  int v23; // [rsp+58h] [rbp-18h]
  int v24; // [rsp+5Ch] [rbp-14h]

  v10 = EnterCrit(0LL, 0LL);
  v11 = ValidateHwnd((__int64)WindowHandle);
  v14 = 0;
  v15 = (struct tagWND *)v11;
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 40);
    v12 = *(_WORD *)(v13 + 42) & 0x2FFF;
    if ( (_DWORD)v12 != 669 && (_DWORD)v12 != 671 )
    {
      BugCheckParameter3[0] = *(_QWORD *)(v10 + 448);
      *(_QWORD *)(v10 + 448) = BugCheckParameter3;
      BugCheckParameter3[1] = v11;
      HMLockObject(v11);
      if ( X > 0x7FFF )
      {
        X = 0x7FFF;
      }
      else if ( X < -32768 )
      {
        X = -32768;
      }
      if ( Y > 0x7FFF )
      {
        Y = 0x7FFF;
      }
      else if ( Y < -32768 )
      {
        Y = -32768;
      }
      if ( Width < 0 )
      {
        Width = 0;
      }
      else if ( Width > 0x7FFF )
      {
        Width = 0x7FFF;
      }
      v16 = Height;
      if ( Height < 0 )
      {
        v16 = 0;
      }
      else if ( Height > 0x7FFF )
      {
        v16 = 0x7FFF;
      }
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(4294934528LL);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v15, CurrentThreadDpiAwarenessContext) )
      {
        v21 = X;
        v23 = Width + X;
        v22 = Y;
        v24 = Y + v16;
        TransformRectBetweenCoordinateSpaces((__int64)&v21, (__int64)&v21, (__int64)v15, 0LL);
        X = v21;
        Width = v23 - v21;
        Y = v22;
        v16 = v24 - v22;
      }
      v14 = xxxSetWindowPos(v15, 0LL, (unsigned int)X, (unsigned int)Y, Width, v16, Repaint ? 20 : 28);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
    }
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v14;
}
