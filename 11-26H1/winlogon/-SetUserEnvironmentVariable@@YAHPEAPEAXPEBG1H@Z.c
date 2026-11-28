/*
 * XREFs of ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z @ 0x140004990
 * Callers:
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z @ 0x140003EE0 (-UpdateEnvironment@@YAKPEAPEAX@Z.c)
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z @ 0x1400043F0 (-LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z.c)
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z @ 0x140004D70 (-SetupBasicEnvironment@@YAKPEAPEAX@Z.c)
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z @ 0x1400402A0 (-UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1400AA2F0 (_alloca_probe.c)
 */

_BOOL8 __fastcall SetUserEnvironmentVariable(PWSTR *a1, const WCHAR *a2, WCHAR *a3)
{
  bool v3; // zf
  WCHAR *v7; // rcx
  __int64 v8; // rax
  WCHAR *v9; // rdx
  __int64 v10; // rdi
  WCHAR *v11; // rcx
  _UNICODE_STRING *p_Value; // r8
  _UNICODE_STRING Value; // [rsp+30h] [rbp-2048h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-2038h] BYREF
  WCHAR SourceString[4096]; // [rsp+50h] [rbp-2028h] BYREF

  v3 = *a1 == 0LL;
  DestinationString = 0LL;
  Value = 0LL;
  if ( v3 || !a2 || !*a2 || RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0LL;
  v7 = *a1;
  Value.Buffer = SourceString;
  *(_DWORD *)&Value.Length = 0x20000000;
  RtlQueryEnvironmentVariable_U(v7, &DestinationString, &Value);
  if ( a3 && *a3 )
  {
    if ( CompareStringW(0x7Fu, 1u, a2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, a2, -1, L"TMP", -1) == 2 )
    {
      if ( !GetShortPathNameW(a3, SourceString, 0x1000u) )
        StringCchCopyW((unsigned __int16 *)SourceString, 0x1000uLL, (const unsigned __int16 *)a3);
    }
    else
    {
      v8 = 2147483646LL;
      v9 = SourceString;
      v10 = 4096LL;
      do
      {
        if ( !v8 )
          break;
        if ( !*a3 )
          break;
        *v9++ = *a3++;
        --v8;
        --v10;
      }
      while ( v10 );
      v11 = v9 - 1;
      if ( v10 )
        v11 = v9;
      *v11 = 0;
    }
    if ( RtlInitUnicodeStringEx(&Value, SourceString) < 0 )
      return 0LL;
    p_Value = &Value;
  }
  else
  {
    p_Value = 0LL;
  }
  return RtlSetEnvironmentVariable(a1, &DestinationString, p_Value) >= 0;
}
