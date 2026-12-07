/*
 * XREFs of IopLiveDumpCaptureDumpStart
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpCaptureDumpStart()
{
  char result; // al
  __int64 v1; // rcx
  _QWORD v2[4]; // [rsp+20h] [rbp-38h] BYREF

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v2[1] = 4LL;
    v2[0] = v1 + 24;
    v2[3] = 4LL;
    v2[2] = v1 + 28;
    return IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_CAPTURE_API_START, 2LL, (__int64)v2);
  }
  return result;
}
