/*
 * XREFs of ?_GetUnderlineStyles@@YAKXZ @ 0x18023FD10
 * Callers:
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800BC7CC (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 _GetUnderlineStyles(void)
{
  int v0; // ecx
  int pvData; // [rsp+30h] [rbp-28h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-24h] BYREF
  WCHAR pszStr1[8]; // [rsp+38h] [rbp-20h] BYREF

  pvData = 0;
  pcbData = 4;
  if ( SHRegGetValueFromHKCUHKLM(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"IconUnderline",
         24,
         0LL,
         &pvData,
         &pcbData) )
  {
    v0 = 2;
    pvData = 2;
  }
  else
  {
    v0 = pvData;
  }
  if ( v0 == 3 )
  {
    pcbData = 16;
    SHRegGetValueFromHKCUHKLM(
      L"Software\\Microsoft\\Internet Explorer\\Main",
      L"Anchor Underline",
      2,
      0LL,
      pszStr1,
      &pcbData);
    if ( StrCmpICW(pszStr1, L"hover") )
      v0 = StrCmpICW(pszStr1, L"no") == 0;
    else
      v0 = 2;
  }
  if ( !v0 )
    return 6144LL;
  if ( v0 == 2 )
    return 2048LL;
  return 0LL;
}
