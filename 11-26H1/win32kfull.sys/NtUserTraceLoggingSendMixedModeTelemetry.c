/*
 * XREFs of NtUserTraceLoggingSendMixedModeTelemetry
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingSendMixedModeTelemetry@@YAHXZ
 */

__int64 NtUserTraceLoggingSendMixedModeTelemetry()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = (int)TraceLoggingSendMixedModeTelemetry(v1, v0, v2, v3);
  UserSessionSwitchLeaveCrit(v6, v5);
  return v4;
}
