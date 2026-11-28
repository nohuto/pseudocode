/*
 * XREFs of CopyVariableToUserEnvironment @ 0x1800A9E80
 * Callers:
 *     RegenerateUserEnvironment @ 0x1800A9A80 (RegenerateUserEnvironment.c)
 * Callees:
 *     SetUserEnvironmentVariable @ 0x1800AA4F0 (SetUserEnvironmentVariable.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801659B0 (_alloca_probe.c)
 */

DWORD __fastcall CopyVariableToUserEnvironment(PWSTR *a1, const WCHAR *a2)
{
  DWORD result; // eax
  WCHAR Buffer[2056]; // [rsp+20h] [rbp-1028h] BYREF

  result = GetEnvironmentVariableW(a2, Buffer, 0x801u);
  if ( result )
    return SetUserEnvironmentVariable(a1, a2, Buffer);
  return result;
}
