/*
 * XREFs of NtUserRegisterServicesProcess
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterServicesProcess(int a1)
{
  __int64 v2; // rbx
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx

  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 19323);
  if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 21040) + 2280LL)
    || !(unsigned __int8)HasTcbPrivilege() )
  {
    UserSetLastError(5);
  }
  else
  {
    v2 = 1LL;
    v10 = *(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 21040);
    *(_DWORD *)(v10 + 2280) = a1;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v2;
}
