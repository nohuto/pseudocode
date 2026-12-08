/*
 * XREFs of _lambda_c159622c0858c1e7b970e0609b51316b_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WakeDTForMMCSS@Win32k@InputTraceLogging@@SAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxClientEnableMMCSS
 */

__int64 lambda_c159622c0858c1e7b970e0609b51316b_::_lambda_invoker_cdecl_()
{
  struct tagTHREADINFO *v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  v0 = PtiCurrent();
  if ( v0 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v2, v1) + 69840) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1049);
  }
  InputTraceLogging::Win32k::WakeDTForMMCSS();
  UserSessionState = W32GetUserSessionState(v4, v3);
  return xxxClientEnableMMCSS((**(_DWORD **)(UserSessionState + 21040) >> 12) & 1);
}
