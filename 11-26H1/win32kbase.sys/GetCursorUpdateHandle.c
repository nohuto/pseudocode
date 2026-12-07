/*
 * XREFs of GetCursorUpdateHandle
 * Callers:
 *     NtMITGetCursorUpdateHandle
 * Callees:
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 *     IsInputThread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall GetCursorUpdateHandle(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  CMouseSensor *v10; // rcx

  v3 = -1LL;
  if ( !IsInputThread(a1, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1041);
  }
  UserSessionState = W32GetUserSessionState(v5, v4, v6);
  if ( UserSessionState != -3104 )
  {
    v10 = *(CMouseSensor **)(UserSessionState + 3128);
    if ( v10 )
    {
      return CMouseSensor::GetCursorUpdateHandle(v10, v8, v9);
    }
  }
  return v3;
}
