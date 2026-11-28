/*
 * XREFs of ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x1800A3DB8
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x1800A4A54 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

_BOOL8 __fastcall CTravelEntry::_IsSearchUrl(WCHAR *a1)
{
  unsigned int v1; // edx
  __int64 v2; // r8
  WCHAR *v3; // rax
  __int64 v4; // rdx
  WCHAR *v5; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-1078h] BYREF
  _DWORD pvData[3]; // [rsp+34h] [rbp-1074h] BYREF
  WCHAR pszValue[2088]; // [rsp+40h] [rbp-1068h] BYREF

  v1 = 0;
  if ( *a1 )
  {
    do
    {
      if ( a1[v1] == 63 )
        break;
      ++v1;
    }
    while ( a1[v1] );
    if ( v1 > 0x7FFFFFFE )
      return 0;
  }
  v2 = (int)v1;
  v3 = pszValue;
  v4 = 2084LL;
  do
  {
    if ( !v2 )
      break;
    if ( !*a1 )
      break;
    *v3++ = *a1++;
    --v2;
    --v4;
  }
  while ( v4 );
  v5 = v3 - 1;
  if ( v4 )
    v5 = v3;
  *v5 = 0;
  if ( v4 )
  {
    pvData[0] = 0;
    pcbData = 4;
    return SHGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Internet Explorer\\SearchProviders\\",
             pszValue,
             0LL,
             pvData,
             &pcbData) == 0;
  }
  else
  {
    return 0;
  }
}
