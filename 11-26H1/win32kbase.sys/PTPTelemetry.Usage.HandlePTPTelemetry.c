/*
 * XREFs of ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 * Callers:
 *     ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ?TraceLoggingPTPGestureUsageEvent@@YAXPEBUtagTPTELEMSTATE@@@Z
 *     ?TraceLoggingPTPUsageDetailsEvent@@YAXPEBUtagTPTELEMSTATE@@_J@Z
 *     memset
 */

void __fastcall PTPTelemetry::Usage::HandlePTPTelemetry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v7 = UserSessionState + 13088;
  if ( *(_DWORD *)(UserSessionState + 13188) )
  {
    TraceLoggingPTPGestureUsageEvent((const struct tagTPTELEMSTATE *)(UserSessionState + 13088), v4, v5, v6);
    if ( *(__int64 *)(v7 + 104) > 0 || *(__int64 *)(v7 + 128) > 0 || *(_DWORD *)(v7 + 16) || *(_DWORD *)(v7 + 24) )
    {
      TraceLoggingPTPUsageDetailsEvent((const struct tagTPTELEMSTATE *)v7, gliQpcFreq.QuadPart, v8);
    }
    memset((void *)v7, 0, 0x98uLL);
  }
}
