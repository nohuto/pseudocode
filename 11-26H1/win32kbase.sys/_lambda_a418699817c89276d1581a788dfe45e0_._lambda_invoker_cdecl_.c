/*
 * XREFs of _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ReadPointerDeviceSettings
 *     SendCrosshairEnabledStatusChanged
 *     SendCrosshairPropertiesChanged
 *     SendPositionChanged
 */

__int64 __fastcall lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax
  int v7; // [rsp+40h] [rbp+18h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  SendPositionChanged((_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 4960LL), 1);
  v5 = W32GetUserSessionState(v4, v3);
  SendCrosshairEnabledStatusChanged(*(_DWORD *)(v5 + 68592) != 0);
  v7 = 0;
  result = ReadPointerDeviceSettings(178LL, &v7);
  if ( (_DWORD)result )
  {
    return SendCrosshairPropertiesChanged(v7);
  }
  return result;
}
