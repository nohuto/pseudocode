/*
 * XREFs of GetCPFileNameFromRegistry @ 0x18002A870
 * Callers:
 *     IsValidCodePage @ 0x18002A720 (IsValidCodePage.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x18000DDA0 (NlsConvertIntegerToString.c)
 *     QueryRegValue @ 0x18000E880 (QueryRegValue.c)
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     OpenCodePageKey @ 0x18002A950 (OpenCodePageKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall GetCPFileNameFromRegistry(ULONG a1, wchar_t *a2, unsigned int a3)
{
  size_t v3; // rsi
  unsigned int v5; // ebx
  const wchar_t *v7; // r8
  char *v8; // [rsp+30h] [rbp-2D8h] BYREF
  wchar_t v9[64]; // [rsp+40h] [rbp-2C8h] BYREF
  char v10; // [rsp+C0h] [rbp-248h] BYREF

  v3 = a3;
  v5 = 0;
  if ( NlsConvertIntegerToString(a1, 0xAu, 0, v9, 0x40u) < 0 )
    return 0LL;
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  v8 = &v10;
  if ( (unsigned int)QueryRegValue(hCodePageKey, v9, (void **)&v8, 0x214u, 1, 0LL) )
    return 0LL;
  v7 = (const wchar_t *)&v8[*((unsigned int *)v8 + 2)];
  if ( !*v7 )
    return 0LL;
  if ( !a2 || !(_DWORD)v3 )
    return 1LL;
  LOBYTE(v5) = StringCchCopyW(a2, v3, v7) >= 0;
  return v5;
}
