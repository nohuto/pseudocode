/*
 * XREFs of NtUserSetFocus
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 */

HWND NtUserSetFocus(HWND WindowHandle)
{
  HWND v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagWND *v5; // rdi
  struct tagTHREADINFO *v6; // rax
  HWND *v7; // rax
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  if ( WindowHandle )
  {
    v5 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v5 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = PtiCurrent();
  BugCheckParameter3[0] = *((_QWORD *)v6 + 56);
  *((_QWORD *)v6 + 56) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v5;
  if ( v5 )
  {
    HMLockObject((__int64)v5);
  }
  v7 = (HWND *)xxxSetFocus(v5);
  if ( v7 )
  {
    v2 = *v7;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v8);
LABEL_8:
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
