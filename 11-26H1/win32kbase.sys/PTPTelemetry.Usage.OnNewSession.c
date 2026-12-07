/*
 * XREFs of ?OnNewSession@Usage@PTPTelemetry@@SAX_J@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     <none>
 */

void __fastcall PTPTelemetry::Usage::OnNewSession(LARGE_INTEGER a1, __int64 a2, __int64 a3)
{
  LARGE_INTEGER *v4; // rax
  LARGE_INTEGER *v5; // rdi

  v4 = (LARGE_INTEGER *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
                          (LARGE_INTEGER)a1.QuadPart,
                          a2,
                          a3);
  v5 = v4;
  if ( v4[1655].QuadPart < a1.QuadPart )
  {
    v4[1655] = KeQueryPerformanceCounter(0LL);
  }
  else
  {
    v4[1658] = KeQueryPerformanceCounter(0LL);
    v5[1660].HighPart = 0;
  }
}
