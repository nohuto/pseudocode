/*
 * XREFs of NtUserInheritWindowMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     UserSetLastError
 *     xxxInheritWindowMonitor
 */

__int64 __fastcall NtUserInheritWindowMonitor(__int64 a1, __int64 a2)
{
  int v4; // esi
  struct tagWND *v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rdi
  __int64 v11; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v5 = 0LL;
  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd(a1);
  v10 = (struct tagWND *)v7;
  if ( v7 )
  {
    v9 = *(_WORD *)(*(_QWORD *)(v7 + 40) + 42LL) & 0x2FFF;
    if ( (_DWORD)v9 != 669 && (_DWORD)v9 != 671 )
    {
      Win32HM_LockIntoThread<0>(v6, v7, BugCheckParameter3);
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v11);
      v13 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v13 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      if ( v13 == *(_QWORD *)(*((_QWORD *)v10 + 2) + 456LL) )
      {
        if ( !a2 || (v5 = (struct tagWND *)ValidateHwnd(a2)) != 0LL )
        {
          v4 = xxxInheritWindowMonitor(v10, v5, 1);
        }
      }
      else
      {
        UserSetLastError(5);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v4;
}
