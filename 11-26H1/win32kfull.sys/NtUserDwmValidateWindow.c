/*
 * XREFs of NtUserDwmValidateWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     GetDesktopView
 *     UserSetLastError
 */

__int64 __fastcall NtUserDwmValidateWindow(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned __int64 ProcessInfo; // rax
  _BYTE v14[8]; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+38h] [rbp-50h]

  v2 = a2;
  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v9 = 0LL;
  v10 = v4;
  if ( v4 )
  {
    if ( (unsigned int)IsCurrentProcessDwm(v6, v5, v7, v8) )
    {
      CLockProcessByPid::CLockProcessByPid((__int64)v14, v2, 0, v11, 1);
      if ( v15 >= 0 && (ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)v14)) != 0 )
      {
        LOBYTE(v9) = GetDesktopView(ProcessInfo, *(_QWORD *)(v10 + 24)) != 0LL;
      }
      else
      {
        UserSetLastError(5);
      }
      CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v14);
    }
    else
    {
      UserSetLastError(5);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v9;
}
