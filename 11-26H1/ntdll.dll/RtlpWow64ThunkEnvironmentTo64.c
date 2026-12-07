/*
 * XREFs of RtlpWow64ThunkEnvironmentTo64
 * Callers:
 *     RtlpInitEnvironmentBlock
 * Callees:
 *     __security_check_cookie
 *     RtlQueryEnvironmentVariable
 *     RtlSetEnvironmentVar
 *     wcslen
 */

NTSTATUS RtlpWow64ThunkEnvironmentTo64()
{
  __int64 i; // rbx
  size_t v1; // rax
  const WCHAR *v2; // rdi
  SIZE_T v3; // r14
  NTSTATUS result; // eax
  unsigned __int16 v5; // bp
  const WCHAR *v6; // rdi
  unsigned __int16 v7; // cx
  size_t v8; // rax
  ULONG_PTR ReturnLength[2]; // [rsp+30h] [rbp-268h] BYREF
  WCHAR Value[264]; // [rsp+40h] [rbp-258h] BYREF

  for ( i = 0LL; i != 3; ++i )
  {
    LOWORD(v1) = 0;
    v2 = Wow64EnvironmentThunkTable[5 * i + 2];
    if ( v2 )
    {
      v1 = 2 * wcslen(Wow64EnvironmentThunkTable[5 * i + 2]);
      if ( v1 >= 0xFFFE )
      {
        LOWORD(v1) = -4;
      }
    }
    v3 = (unsigned __int64)(unsigned __int16)v1 >> 1;
    ReturnLength[0] = 0LL;
    result = RtlQueryEnvironmentVariable(0LL, v2, v3, Value, 0x104uLL, ReturnLength);
    if ( ReturnLength[0] <= 0x7FFF && result >= 0 )
    {
      v5 = 2 * LOWORD(ReturnLength[0]);
      if ( !LOBYTE(Wow64EnvironmentThunkTable[5 * i + 4]) )
      {
        RtlSetEnvironmentVar(0LL, v2, v3, 0LL, 0LL);
      }
      v6 = Wow64EnvironmentThunkTable[5 * i];
      v7 = 0;
      if ( v6 )
      {
        v8 = 2 * wcslen(Wow64EnvironmentThunkTable[5 * i]);
        if ( v8 >= 0xFFFE )
        {
          LOWORD(v8) = -4;
        }
        v7 = v8;
      }
      result = RtlSetEnvironmentVar(0LL, v6, (unsigned __int64)v7 >> 1, Value, (unsigned __int64)v5 >> 1);
    }
  }
  return result;
}
