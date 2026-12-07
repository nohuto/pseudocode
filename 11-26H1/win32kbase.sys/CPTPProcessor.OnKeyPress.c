/*
 * XREFs of ?OnKeyPress@CPTPProcessor@@CAX_N@Z
 * Callers:
 *     ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 * Callees:
 *     ApiSetTraceLoggingPTPAAPKeyPress
 */

void __fastcall CPTPProcessor::OnKeyPress(unsigned __int8 a1)
{
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  volatile __int64 *v6; // rax
  __int64 v7; // r8
  volatile __int64 *v8; // rdx
  __int64 UserSessionState; // rax
  volatile __int64 *v10; // rcx
  volatile __int64 *v11; // rax

  ApiSetTraceLoggingPTPAAPKeyPress(a1);
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = (volatile __int64 *)(W32GetUserSessionState(v4, v3, v5) + 3288);
  v8 = v6 + 1;
  if ( !a1 )
  {
    ++v6;
  }
  UserSessionState = W32GetUserSessionState(_InterlockedExchange64(v6, PerformanceCounter.QuadPart), v8, v7);
  v10 = (volatile __int64 *)(UserSessionState + 17768);
  v11 = (volatile __int64 *)(UserSessionState + 17776);
  if ( !a1 )
  {
    v10 = v11;
  }
  _InterlockedExchange64(v10, PerformanceCounter.QuadPart);
}
