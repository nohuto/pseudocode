/*
 * XREFs of NtUserShowWindowAsync
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 *     UserSetLastError
 */

BOOL NtUserShowWindowAsync(HWND WindowHandle, LONG CmdShow)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  struct tagWND *v9; // rsi
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = 0;
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v6 = *(_WORD *)(v7 + 42) & 0x2FFF;
    if ( (_DWORD)v6 != 669 && (_DWORD)v6 != 671 )
    {
      Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
      if ( (unsigned int)CmdShow > 0xB )
      {
        UserSetLastError(87);
      }
      else
      {
        v8 = _ShowWindowAsync(v9, 2u, (unsigned int)CmdShow, 0LL);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v10);
    }
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
