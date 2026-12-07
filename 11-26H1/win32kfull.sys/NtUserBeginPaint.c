/*
 * XREFs of NtUserBeginPaint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyToUser
 *     SetLastNtError
 *     xxxBeginPaint
 *     xxxEndPaint
 */

HDC NtUserBeginPaint(HWND WindowHandle, LPPAINTSTRUCT lpPaint)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  unsigned int **v6; // r14
  HDC v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE Source[68]; // [rsp+50h] [rbp-68h] BYREF
  int v14; // [rsp+94h] [rbp-24h]

  memset_0(Source, 0, 0x48uLL);
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v6 = (unsigned int **)v5;
  v7 = 0LL;
  if ( v5 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
    v7 = (HDC)xxxBeginPaint(v6, (__int64)Source, v8, v9);
    v14 = 0;
    RtlCopyToUser(lpPaint, Source, 0x48uLL);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
  }
  UserSessionSwitchLeaveCrit();
  return v7;
}
