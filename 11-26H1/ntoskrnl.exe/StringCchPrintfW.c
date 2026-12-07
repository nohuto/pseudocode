/*
 * XREFs of StringCchPrintfW
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildGuidString
 *     AdtpBuildHexInt64String
 *     AdtpBuildIPv4Strings
 *     AdtpBuildIPv6Strings
 *     AdtpBuildMessageString
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     PfVerifyScenarioBuffer
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     _vsnwprintf
 */

HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v4; // rbx
  int v5; // eax
  HRESULT v6; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( !cchDest )
  {
    return -2147024809;
  }
  if ( cchDest > 0x7FFFFFFF )
  {
    v6 = -2147024809;
    *pszDest = 0;
  }
  else
  {
    v4 = cchDest - 1;
    v5 = vsnwprintf(pszDest, cchDest - 1, pszFormat, va);
    if ( v5 < 0 || v5 > v4 )
    {
      v6 = -2147024774;
      pszDest[v4] = 0;
    }
    else
    {
      v6 = 0;
      if ( v5 == v4 )
      {
        pszDest[v4] = 0;
      }
    }
  }
  return v6;
}
