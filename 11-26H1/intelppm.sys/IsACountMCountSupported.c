/*
 * XREFs of IsACountMCountSupported
 * Callers:
 *     GetCppcPerfFeedbackHandler
 *     InitDriver
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

bool IsACountMCountSupported()
{
  __int128 v1; // [rsp+20h] [rbp-38h] BYREF
  __int128 v2; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0LL;
  v2 = 0LL;
  GetCpuIdInfo(0, &v1);
  if ( (unsigned int)v1 < 6 )
  {
    return 0;
  }
  GetCpuIdInfo(6u, &v2);
  return (BYTE8(v2) & 1) != 0;
}
