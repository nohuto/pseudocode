/*
 * XREFs of NtUserSetSensorPresence
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetSensorPresence(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9

  EnterCrit(0LL, 0LL);
  if ( (unsigned int)DispBrokerGetCurrentMode() != 3 )
  {
    v12 = *(_QWORD *)(W32GetUserGdiSessionState(v3) + 40);
    if ( PsGetCurrentProcess(v14, v13, v15, v16) == v12 )
    {
      goto LABEL_3;
    }
LABEL_6:
    UserSetLastError(5);
    goto LABEL_4;
  }
  if ( !(unsigned int)UserUnsafeIsCurrentProcessDwm(v3, v2, v4) )
  {
    goto LABEL_6;
  }
LABEL_3:
  UserSessionState = W32GetUserSessionState(v6, v5, v7);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(UserSessionState + 67200) + 40LL))(
    *(_QWORD *)(UserSessionState + 67200),
    a1);
LABEL_4:
  UserSessionSwitchLeaveCrit(v10, v9);
  return 1LL;
}
