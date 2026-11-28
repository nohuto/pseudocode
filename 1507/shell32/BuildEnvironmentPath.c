/*
 * XREFs of BuildEnvironmentPath @ 0x180150854
 * Callers:
 *     SetEnvironmentVariables @ 0x1800A9F00 (SetEnvironmentVariables.c)
 *     AppendNTPathWithAutoexecPath @ 0x1800AA820 (AppendNTPathWithAutoexecPath.c)
 * Callees:
 *     StringCchCopyW @ 0x1800AAA78 (StringCchCopyW.c)
 *     StringCchCatW @ 0x1801509CC (StringCchCatW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const wchar_t *a3)
{
  unsigned int v3; // ebx
  _WORD *v6; // rdi
  WCHAR *v7; // rcx
  NTSTATUS v8; // r15d
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF

  v3 = 0;
  if ( !*Environment )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0LL;
  v6 = LocalAlloc(0x40u, 0x2000uLL);
  if ( !v6 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer )
  {
    LocalFree(v6);
    return 0LL;
  }
  v7 = *Environment;
  *(_DWORD *)&Value.Length = 536879104;
  v8 = RtlQueryEnvironmentVariable_U(v7, &DestinationString, &Value);
  if ( v8 < 0 )
  {
    LocalFree(Value.Buffer);
    Value.Length = 0;
    *v6 = 0;
  }
  v9 = -1LL;
  if ( Value.Length )
  {
    StringCchCopyW(v6, 0x1000uLL, Value.Buffer);
    v10 = -1LL;
    do
      ++v10;
    while ( v6[v10] );
    if ( v6[v10 - 1] != 59 )
      StringCchCatW(v6, 0x1000uLL, L";");
    LocalFree(Value.Buffer);
  }
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( v6[v11] );
    do
      ++v9;
    while ( a3[v9] );
    if ( (unsigned __int64)(v9 + v11 + 1) < 0x1000 )
    {
      StringCchCatW(v6, 0x1000uLL, a3);
      RtlInitUnicodeString(&Value, v6);
      v8 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
    }
  }
  LocalFree(v6);
  LOBYTE(v3) = v8 >= 0;
  return v3;
}
