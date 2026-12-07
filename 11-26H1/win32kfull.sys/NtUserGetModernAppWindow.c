/*
 * XREFs of NtUserGetModernAppWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     UserSetLastError
 */

HWND NtUserGetModernAppWindow(HWND ShellFrame)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  HWND v6; // rdi
  ULONG_PTR v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  HWND *v11; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd((__int64)ShellFrame);
  v6 = 0LL;
  v7 = v3;
  if ( v3 )
  {
    BugCheckParameter3[0] = *(_QWORD *)(v2 + 448);
    *(_QWORD *)(v2 + 448) = BugCheckParameter3;
    BugCheckParameter3[1] = v3;
    HMLockObject(v3);
    v9 = *(_QWORD *)(v7 + 16);
    if ( v9 && *(_QWORD *)(v9 + 1640) == v7 )
    {
      v11 = *(HWND **)(v9 + 1648);
      if ( v11 )
      {
        v6 = *v11;
      }
    }
    else
    {
      UserSetLastError(87);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
