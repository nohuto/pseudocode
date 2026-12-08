/*
 * XREFs of NtUserRegisterPointerDeviceNotifications
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _RegisterPointerDeviceNotifications
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterPointerDeviceNotifications(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdi
  __int64 CurrentProcessWin32Process; // rax
  struct tagTHREADINFO *v10; // rax
  char v11; // al
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // rax
  _DWORD v15[4]; // [rsp+20h] [rbp-28h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v7 = 0;
  v8 = v4;
  if ( v4 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    if ( CurrentProcessWin32Process )
    {
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v5;
    }
    v6 = *(_QWORD *)(v8 + 16);
    if ( *(_QWORD *)(v6 + 456) == CurrentProcessWin32Process )
    {
      if ( !a2
        || (!(unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline()
          ? (v15[0] = 0x2000,
             v15[2] = 0,
             v15[1] = -1,
             v13 = PtiCurrent(),
             v11 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v13 + 57) + 304LL, (__int64)v15, 0LL))
          : (v10 = PtiCurrent(),
             v11 = UIPrivilegeIsolation::MeetsUIPIThreshold(
                     (*((_QWORD *)v10 + 57) + 304LL) & -(__int64)(*((_QWORD *)v10 + 57) != 0LL),
                     0x2000LL)),
            v11) )
      {
        v7 = RegisterPointerDeviceNotifications(v8, a2);
      }
      else
      {
        v12 = PtiCurrent();
        EtwTraceUIPISystemError(*((_QWORD *)v12 + 57), 0LL, 9LL);
        UserSetLastError(5);
      }
    }
    else
    {
      v7 = 5;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
