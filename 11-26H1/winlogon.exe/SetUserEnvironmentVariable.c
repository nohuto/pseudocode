/*
 * XREFs of ?SetUserEnvironmentVariable@@YAHPEAPEAXPEBG1H@Z
 * Callers:
 *     ?LoadUserEnvironmentFromRegistry@CUser@@AEAAKPEBGW4_ENV_PASS@1@PEAPEAX@Z
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 *     ?UpdateEnvironment@@YAKPEAPEAX@Z
 *     ?UpdateUserEnvironment@CUser@@AEAAKPEAPEAX@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

_BOOL8 __fastcall SetUserEnvironmentVariable(PWSTR *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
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
  {
    return 0LL;
  }
  v7 = *a1;
  Value.Buffer = SourceString;
  *(_DWORD *)&Value.Length = 0x20000000;
  RtlQueryEnvironmentVariable_U(v7, &DestinationString, &Value);
  if ( a3 && *a3 )
  {
    if ( CompareStringW(0x7Fu, 1u, a2, -1, L"TEMP", -1) == 2 || CompareStringW(0x7Fu, 1u, a2, -1, L"TMP", -1) == 2 )
    {
      if ( !GetShortPathNameW(a3, SourceString, 0x1000u) )
      {
        StringCchCopyW(SourceString, 0x1000uLL, a3);
      }
    }
    else
    {
      v8 = 2147483646LL;
      v9 = SourceString;
      v10 = 4096LL;
      do
      {
        if ( !v8 )
        {
          break;
        }
        if ( !*a3 )
        {
          break;
        }
        *v9++ = *a3++;
        --v8;
        --v10;
      }
      while ( v10 );
      v11 = v9 - 1;
      if ( v10 )
      {
        v11 = v9;
      }
      *v11 = 0;
    }
    if ( RtlInitUnicodeStringEx(&Value, SourceString) < 0 )
    {
      return 0LL;
    }
    p_Value = &Value;
  }
  else
  {
    p_Value = 0LL;
  }
  return RtlSetEnvironmentVariable(a1, &DestinationString, p_Value) >= 0;
}
