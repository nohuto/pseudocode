/*
 * XREFs of NtUserSetShellWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetShellWindowEx(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct tagWND *v7; // rsi
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v23[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd(a1);
  v6 = 0LL;
  v7 = (struct tagWND *)v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 40);
    v4 = *(_WORD *)(v5 + 42) & 0x2FFF;
    if ( (_DWORD)v4 != 669 && (_DWORD)v4 != 671 )
    {
      Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
      if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
        if ( CurrentProcessWin32Process )
        {
          CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        v10 = UIPrivilegeIsolation::MeetsUIPIThreshold(
                (CurrentProcessWin32Process + 304) & -(__int64)(CurrentProcessWin32Process != 0),
                0x2000LL);
      }
      else
      {
        v23[0] = 0x2000;
        LODWORD(v24) = 0;
        v23[1] = -1;
        v17 = (_QWORD *)PsGetCurrentProcessWin32Process(v8);
        if ( !v17 || !*v17 )
        {
          goto LABEL_12;
        }
        v19 = PsGetCurrentProcessWin32Process(v18);
        if ( v19 )
        {
          v19 &= -(__int64)(*(_QWORD *)v19 != 0LL);
        }
        v10 = UIPrivilegeIsolation::CheckAccess(v19 + 304, (__int64)v23, 0LL);
      }
      if ( v10 )
      {
        v12 = PsGetCurrentProcessWin32Process(v11);
        if ( v12 )
        {
          v13 = -(__int64)(*(_QWORD *)v12 != 0LL);
          v12 &= v13;
        }
        v14 = *((_QWORD *)v7 + 2);
        if ( *(_QWORD *)(v14 + 456) == v12 )
        {
          UserSessionState = W32GetUserSessionState(v14, v13);
          LOBYTE(v23[0]) = 0;
          v24 = 0LL;
          ++*(_DWORD *)(UserSessionState + 71872);
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v23, v21);
          v6 = (unsigned __int8)RegisterShell(v7);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v23);
          zzzEndDeferWinEventNotify();
          goto LABEL_13;
        }
      }
LABEL_12:
      UserSetLastError(5);
LABEL_13:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
