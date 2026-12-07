/*
 * XREFs of AppendNTPathWithAutoexecPath
 * Callers:
 *     RegenerateUserEnvironment
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     BuildEnvironmentPath
 *     memset_0
 *     StringCchCopyW
 */

_BOOL8 __fastcall AppendNTPathWithAutoexecPath(PWSTR *a1)
{
  WCHAR *v2; // rcx
  BOOL v4; // ebx
  _UNICODE_STRING Value; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[2048]; // [rsp+40h] [rbp-C0h] BYREF

  DestinationString = 0LL;
  Value = 0LL;
  memset_0(pszDest, 0, sizeof(pszDest));
  if ( !*a1 )
  {
    return 0LL;
  }
  if ( RtlInitUnicodeStringEx(&DestinationString, L"AutoexecPath") < 0 )
  {
    return 0LL;
  }
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x1000uLL);
  if ( !Value.Buffer )
  {
    return 0LL;
  }
  v2 = *a1;
  *(_DWORD *)&Value.Length = 0x10000000;
  if ( RtlQueryEnvironmentVariable_U(v2, &DestinationString, &Value) < 0 )
  {
    LocalFree(Value.Buffer);
    return 0LL;
  }
  if ( Value.Length )
  {
    StringCchCopyW(pszDest, 0x800uLL, Value.Buffer);
  }
  LocalFree(Value.Buffer);
  v4 = BuildEnvironmentPath(a1, L"Path", pszDest);
  RtlSetEnvironmentVariable(a1, &DestinationString, 0LL);
  return v4;
}
