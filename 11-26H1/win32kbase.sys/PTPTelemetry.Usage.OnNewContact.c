/*
 * XREFs of ?OnNewContact@Usage@PTPTelemetry@@SAX_J@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     <none>
 */

void __fastcall PTPTelemetry::Usage::OnNewContact(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  if ( *(_QWORD *)(UserSessionState + 13248) < *(_QWORD *)(W32GetUserSessionState(v6, v5, v7) + 3296) )
  {
    *(_QWORD *)(UserSessionState + 13248) = a1;
  }
}
