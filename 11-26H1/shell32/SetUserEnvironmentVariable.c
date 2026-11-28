/*
 * XREFs of SetUserEnvironmentVariable @ 0x180097020
 * Callers:
 *     RegenerateUserEnvironment @ 0x180096420 (RegenerateUserEnvironment.c)
 *     CopyVariableToUserEnvironment @ 0x1800968C8 (CopyVariableToUserEnvironment.c)
 *     SetSystemEnvironmentVariables @ 0x180096950 (SetSystemEnvironmentVariables.c)
 *     SetEnvironmentVariables @ 0x180096C60 (SetEnvironmentVariables.c)
 *     ProcessCommand @ 0x1802BBC94 (ProcessCommand.c)
 * Callees:
 *     StringCchCopyW @ 0x180097230 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall SetUserEnvironmentVariable(PWSTR *Environment, LPCWSTR pszStr1, STRSAFE_LPCWSTR pszSrc, int a4)
{
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  _UNICODE_STRING *p_Value; // r8
  NTSTATUS v11; // ebx
  WCHAR *v13; // rcx
  NTSTATUS v14; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF

  DestinationString = 0LL;
  Value = 0LL;
  if ( !*Environment )
    return 0LL;
  if ( !pszStr1 )
    return 0LL;
  if ( !*pszStr1 )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, pszStr1) < 0 )
    return 0LL;
  v8 = (wchar_t *)LocalAlloc(0x40u, 0x2000uLL);
  v9 = v8;
  if ( !v8 )
    return 0LL;
  *v8 = 0;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer
    || (v13 = *Environment,
        *(_DWORD *)&Value.Length = 0x20000000,
        v14 = RtlQueryEnvironmentVariable_U(v13, &DestinationString, &Value),
        LocalFree(Value.Buffer),
        v14 < 0)
    || a4 )
  {
    if ( pszSrc && *pszSrc )
    {
      if ( StrCmpICW(pszStr1, L"TEMP") && StrCmpICW(pszStr1, L"TMP") || !GetShortPathNameW(pszSrc, v9, 0x1000u) )
        StringCchCopyW(v9, 0x1000uLL, pszSrc);
      RtlInitUnicodeString(&Value, v9);
      p_Value = &Value;
    }
    else
    {
      p_Value = 0LL;
    }
    v11 = RtlSetEnvironmentVariable(Environment, &DestinationString, p_Value);
    LocalFree(v9);
    return v11 >= 0;
  }
  else
  {
    LocalFree(v9);
    return 1LL;
  }
}
