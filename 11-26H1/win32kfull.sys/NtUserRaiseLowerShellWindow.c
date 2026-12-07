/*
 * XREFs of NtUserRaiseLowerShellWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     SetOrClrWF
 *     UserSetLastError
 *     xxxSetWindowPos
 */

NTSTATUS NtUserRaiseLowerShellWindow(HWND WindowHandle, BOOLEAN SetWithOptions)
{
  int v2; // ebp
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS v8; // edi
  struct tagWND *v9; // rsi
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 CurrentProcessWin32Process; // rax
  int v14; // ecx
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = SetWithOptions;
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = 0;
  v9 = (struct tagWND *)v5;
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 40);
    v10 = *(_WORD *)(v7 + 42) & 0x2FFF;
    if ( v10 != 669 && v10 != 671 )
    {
      Win32HM_LockIntoThread<0>(v4, (__int64)v9, BugCheckParameter3);
      v12 = *(_QWORD *)(v4 + 496);
      if ( !*(_QWORD *)(v12 + 176) )
      {
        goto LABEL_15;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( *(_QWORD *)(v12 + 176) == CurrentProcessWin32Process )
      {
        if ( *(struct tagWND **)(v12 + 168) == v9 )
        {
          if ( v2 )
          {
            SetOrClrWF(0, v9, 0x420u, 1);
            if ( !xxxSetForegroundWindowWithOptions((__int64)v9, 31LL, 4LL, 0LL) )
            {
              goto LABEL_17;
            }
          }
          else
          {
            SetOrClrWF(1, v9, 0x420u, 1);
          }
          v8 = xxxSetWindowPos(v9, v2 == 0, 0LL, 0LL, 0, 0, 19);
LABEL_17:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
          goto LABEL_18;
        }
        v14 = 87;
      }
      else
      {
LABEL_15:
        v14 = 5;
      }
      UserSetLastError(v14);
      goto LABEL_17;
    }
  }
LABEL_18:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
