/*
 * XREFs of NtUserShowWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     UserSetLastError
 */

BOOL NtUserShowWindow(HWND WindowHandle, LONG CmdShow)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const struct tagWND *v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v17; // rcx
  __int64 v18; // rdx
  __int64 v20; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = (const struct tagWND *)v5;
  if ( !v5 || (v7 = *(_QWORD *)(v5 + 40), v9 = *(_WORD *)(v7 + 42) & 0x2FFF, v9 == 671) || v9 == 669 )
  {
    v13 = 0;
  }
  else
  {
    BugCheckParameter3[0] = *(_QWORD *)(v4 + 448);
    *(_QWORD *)(v4 + 448) = BugCheckParameter3;
    BugCheckParameter3[1] = (ULONG_PTR)v8;
    HMLockObject((__int64)v8);
    if ( (unsigned int)CmdShow > 0xB || *(char *)(*((_QWORD *)v8 + 5) + 20LL) < 0 )
    {
      UserSetLastError(87);
      v13 = 0;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v11, v10);
      v13 = xxxShowWindowEx(v8, CmdShow, CmdShow & 0x10000 | *(_DWORD *)(UserSessionState + 68144) & 0x10000u);
      CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v15, v14);
      if ( CurrentThreadWin32Thread )
      {
        v17 = *CurrentThreadWin32Thread;
      }
      else
      {
        v17 = 0LL;
      }
      v18 = *(_QWORD *)(v17 + 448);
      if ( (ULONG_PTR *)v18 != BugCheckParameter3 )
      {
        KeBugCheckEx(0x164u, 0x3BuLL, v17, (ULONG_PTR)BugCheckParameter3, 0LL);
      }
      *(_QWORD *)(v17 + 448) = *(_QWORD *)v18;
      HMUnlockObject(*(_QWORD *)(v18 + 8));
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v13;
}
