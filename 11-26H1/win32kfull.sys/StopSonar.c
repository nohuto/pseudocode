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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 result; // rax

  InputTraceLogging::Mouse::SonarStop();
  StopFade(v1, v0);
  result = W32GetUserSessionState(v3, v2);
  *(_DWORD *)(result + 17332) = -1;
  return result;
}
