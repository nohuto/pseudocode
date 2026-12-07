/*
 * XREFs of NtUserSwitchToThisWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSwitchToThisWindow@@YAXPEAUtagWND@@W4SwitchToThisWindowOptions@@@Z
 */

LOGICAL NtUserSwitchToThisWindow(HWND hwnd, LOGICAL AltTab)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  LOGICAL v8; // edi
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 1LL);
  v5 = ValidateHwnd((__int64)hwnd);
  v8 = 0;
  v9 = v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    xxxSwitchToThisWindow(v9, (AltTab != 0) + 5, v10);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
    v8 = 1;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
