/*
 * XREFs of SheGetDirW @ 0x1802BB5D0
 * Callers:
 *     SheGetDirA @ 0x1802BB510 (SheGetDirA.c)
 *     SheSetCurDrive @ 0x1802BB770 (SheSetCurDrive.c)
 * Callees:
 *     StringCchCopyW @ 0x180097230 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SheGetEnvVarW @ 0x1802BB6A0 (SheGetEnvVarW.c)
 */

__int64 __fastcall SheGetDirW(int a1, __int64 a2)
{
  __int16 v4; // di
  const wchar_t *EnvVarW; // rax
  _WORD v6[2]; // [rsp+20h] [rbp-18h] BYREF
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
    return GetFileAttributesW((LPCWSTR)a2) == -1;
  return 1LL;
}
