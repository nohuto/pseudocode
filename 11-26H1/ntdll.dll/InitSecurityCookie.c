/*
 * XREFs of InitSecurityCookie
 * Callers:
 *     LdrpInitialize
 * Callees:
 *     LdrInitSecurityCookie
 *     LdrpGenRandom
 *     ZwDelayExecution
 */

signed __int32 InitSecurityCookie()
{
  signed __int32 result; // eax
  __int64 v1; // rax
  __int64 v2; // r9
  signed __int32 v3[8]; // [rsp+0h] [rbp-38h] BYREF
  LARGE_INTEGER DelayInterval; // [rsp+40h] [rbp+8h] BYREF

  DelayInterval.QuadPart = 0LL;
  result = _InterlockedIncrement(&SecurityCookieInitCount);
  if ( result == 1 )
  {
    v1 = LdrpGenRandom();
    result = LdrInitSecurityCookie(0LL, 0, &_security_cookie, v1 ^ v2, 0LL);
    _InterlockedOr(v3, 0);
    SecurityCookieInitialized = 1;
  }
  else
  {
    DelayInterval.QuadPart = -300000LL;
    while ( !SecurityCookieInitialized )
    {
      result = ZwDelayExecution(0, &DelayInterval);
    }
  }
  return result;
}
