/*
 * XREFs of SetPerSessionEnvironmentVariables
 * Callers:
 *     RegenerateUserEnvironment
 * Callees:
 *     __security_check_cookie
 *     SetEnvironmentVariables
 *     StringCchPrintfW
 */

HRESULT __fastcall SetPerSessionEnvironmentVariables(PWSTR *Environment)
{
  HRESULT result; // eax
  wchar_t pszDest[40]; // [rsp+20h] [rbp-68h] BYREF

  result = StringCchPrintfW(pszDest, 0x21uLL, L"Volatile Environment\\%lu", NtCurrentPeb()->SessionId);
  if ( result >= 0 )
  {
    return SetEnvironmentVariables(Environment, pszDest);
  }
  return result;
}
