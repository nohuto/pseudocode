/*
 * XREFs of SetPerSessionEnvironmentVariables @ 0x180226CE4
 * Callers:
 *     RegenerateUserEnvironment @ 0x180096420 (RegenerateUserEnvironment.c)
 * Callees:
 *     SetEnvironmentVariables @ 0x180096C60 (SetEnvironmentVariables.c)
 *     StringCchPrintfW @ 0x180226D54 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

HRESULT __fastcall SetPerSessionEnvironmentVariables(PWSTR *Environment)
{
  HRESULT result; // eax
  wchar_t pszDest[40]; // [rsp+20h] [rbp-68h] BYREF

  result = StringCchPrintfW(pszDest, 0x21uLL, L"Volatile Environment\\%lu", NtCurrentPeb()->SessionId);
  if ( result >= 0 )
    return SetEnvironmentVariables(Environment, pszDest);
  return result;
}
