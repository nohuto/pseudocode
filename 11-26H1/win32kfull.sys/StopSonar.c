/*
 * XREFs of StopSonar
 * Callers:
 *     EditionHandleSonarKeyEvent
 *     EditionStopSonar
 *     zzzStartSonar
 * Callees:
 *     ?SonarStop@Mouse@InputTraceLogging@@SAXXZ
 *     StopFade
 */

__int64 StopSonar()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  int v4; // edx
  int v5; // ecx
  __int64 v6; // r8
  __int64 result; // rax

  InputTraceLogging::Mouse::SonarStop();
  StopFade(v1, v0, v2, v3);
  result = W32GetUserSessionState(v5, v4, v6);
  *(_DWORD *)(result + 17332) = -1;
  return result;
}
