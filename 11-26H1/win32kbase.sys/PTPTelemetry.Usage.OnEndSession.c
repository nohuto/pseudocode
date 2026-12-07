/*
 * XREFs of ?OnEndSession@Usage@PTPTelemetry@@SAX_J@Z
 * Callers:
 *     ?OnTelemetryOutput@CPTPProcessor@@UEAAXPEBUPTPTelemetryOutput@@@Z
 * Callees:
 *     ?HandlePTPTelemetry@Usage@PTPTelemetry@@SAXXZ
 */

void __fastcall PTPTelemetry::Usage::OnEndSession(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  LARGE_INTEGER *v7; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdi
  __int64 v12; // r8
  unsigned __int64 v13; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v7 = (LARGE_INTEGER *)UserSessionState;
  if ( *(__int64 *)(UserSessionState + 13248) > 0 )
  {
    if ( *(_QWORD *)(UserSessionState + 13256) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v7[1657] = PerformanceCounter;
    }
    v7[1659] = PerformanceCounter;
  }
  v9 = 1000 * a1 / gliQpcFreq.QuadPart;
  v11 = W32GetUserSessionState(v5, 1000 * a1 % gliQpcFreq.QuadPart, v6);
  v13 = v9 - *(_QWORD *)(v11 + 13080);
  if ( v13 > 0xEA60 )
  {
    PTPTelemetry::Usage::HandlePTPTelemetry(v13, v10, v12);
    *(_QWORD *)(v11 + 13080) = v9;
  }
}
