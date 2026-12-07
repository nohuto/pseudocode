/*
 * XREFs of NtUserSetCapture
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     xxxSetCapture
 */

HWND NtUserSetCapture(HWND WindowHandle)
{
  HWND v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdi
  HWND *v6; // rax
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  if ( WindowHandle )
  {
    v5 = ValidateHwnd((__int64)WindowHandle);
    if ( !v5 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, v5);
  v6 = (HWND *)xxxSetCapture(v5);
  if ( v6 )
  {
    v2 = *v6;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v7);
LABEL_6:
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
