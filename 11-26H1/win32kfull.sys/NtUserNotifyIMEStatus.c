/*
 * XREFs of NtUserNotifyIMEStatus
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxNotifyIMEStatus@@YAXPEAUtagWND@@KK@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserNotifyIMEStatus(__int64 a1, int a2, unsigned int a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdi
  struct tagWND *v11; // rsi
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = 0LL;
  v11 = (struct tagWND *)v7;
  if ( v7 )
  {
    Win32HM_LockIntoThread<0>(v6, v7, BugCheckParameter3);
    if ( (**(_DWORD **)(W32GetUserSessionState(v14, v13, v15) + 21040) & 4) != 0 )
    {
      xxxNotifyIMEStatus(v11, a2, a3);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
      v10 = 1LL;
    }
    else
    {
      UserSetLastError(120);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
