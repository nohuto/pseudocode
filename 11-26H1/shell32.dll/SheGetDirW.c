/*
 * XREFs of SheGetDirW
 * Callers:
 *     SheGetDirA
 *     SheSetCurDrive
 * Callees:
 *     __security_check_cookie
 *     SheGetEnvVarW
 *     StringCchCopyW
 */

__int64 __fastcall SheGetDirW(int a1, __int64 a2)
{
  __int16 v4; // di
  const wchar_t *EnvVarW; // rax
  WCHAR v6[2]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h]

  if ( !a1 )
  {
    GetCurrentDirectoryW(0x104u, (LPWSTR)a2);
    return 0LL;
  }
  v7 = 58;
  v4 = a1 + 64;
  v6[0] = 61;
  v6[1] = a1 + 64;
  EnvVarW = (const wchar_t *)SheGetEnvVarW(v6);
  if ( !EnvVarW )
  {
    *(_WORD *)a2 = v4;
    *(_DWORD *)(a2 + 2) = 6029370;
    *(_WORD *)(a2 + 6) = 0;
    return GetFileAttributesW((LPCWSTR)a2) == -1;
  }
  if ( StringCchCopyW((STRSAFE_LPWSTR)a2, 0x104uLL, EnvVarW) >= 0 )
  {
    return GetFileAttributesW((LPCWSTR)a2) == -1;
  }
  return 1LL;
}
