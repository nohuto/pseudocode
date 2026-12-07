/*
 * XREFs of CKeyboardSensor_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CKeyboardSensor@@SAJPEAPEAV1@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CKeyboardSensor_CreateInstance(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v4 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 13936) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 375);
  }
  UserSessionState = W32GetUserSessionState(v3, v2);
  if ( (int)CKeyboardSensor::CreateInstance((struct CKeyboardSensor **)(UserSessionState + 13936)) >= 0 )
  {
    return *(_QWORD *)(W32GetUserSessionState(v7, v6) + 13936);
  }
  return v4;
}
