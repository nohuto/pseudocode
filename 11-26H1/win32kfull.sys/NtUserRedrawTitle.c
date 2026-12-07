/*
 * XREFs of NtUserRedrawTitle
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     xxxRedrawTitle
 */

LOGICAL NtUserRedrawTitle(HWND hwnd, ULONG Flags)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  LOGICAL v8; // edi
  HWND v9; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 1LL);
  v5 = ValidateHwnd((__int64)hwnd);
  v8 = 0;
  v9 = (HWND)v5;
  if ( v5 )
  {
    Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
    v8 = xxxRedrawTitle(v9, Flags, v11, v12);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v13);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
