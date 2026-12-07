/*
 * XREFs of ?SHIsCurrentAppElevated@@YAJPEAH@Z
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z
 *     ?ResultFromWin32FromStatus@@YAJJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall SHIsCurrentAppElevated(int *a1)
{
  NTSTATUS v2; // eax
  signed int v3; // ebx
  HANDLE v4; // rcx
  NTSTATUS v5; // eax
  bool v7; // [rsp+20h] [rbp-28h] BYREF
  bool v8; // [rsp+21h] [rbp-27h] BYREF
  HANDLE TokenHandle; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0;
  TokenHandle = 0LL;
  v2 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v3 = ResultFromWin32FromStatus(v2);
  if ( v3 >= 0 )
  {
    v4 = TokenHandle;
    *a1 = 0;
    v7 = 0;
    v8 = 0;
    v5 = _LUAIsElevatedToken(v4, &v7, &v8);
    v3 = ResultFromWin32FromStatus(v5);
    if ( v3 >= 0 )
    {
      *a1 = v7;
    }
    NtClose(TokenHandle);
  }
  return (unsigned int)v3;
}
