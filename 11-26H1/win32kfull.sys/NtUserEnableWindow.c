/*
 * XREFs of NtUserEnableWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxEnableWindow
 */

LOGICAL NtUserEnableWindow(HWND hwnd, LOGICAL Enable)
{
  __int64 v4; // rbx
  ULONG_PTR v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  LOGICAL v8; // esi
  struct tagWND *v9; // rdi
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)hwnd);
  v8 = 0;
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v6 = *(_WORD *)(v7 + 42) & 0x2FFF;
    if ( (_DWORD)v6 != 669 && (_DWORD)v6 != 671 )
    {
      BugCheckParameter3[0] = *(_QWORD *)(v4 + 448);
      *(_QWORD *)(v4 + 448) = BugCheckParameter3;
      BugCheckParameter3[1] = v5;
      HMLockObject(v5);
      v8 = xxxEnableWindow(v9, Enable);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
