/*
 * XREFs of ?IsBannersEnabled@@YA_NXZ @ 0x18001A344
 * Callers:
 *     ?Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z @ 0x18001A304 (-Create@Banner@Banners@FileExplorer@Windows@Microsoft@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV67@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 IsBannersEnabled(void)
{
  int v0; // ecx
  __int64 result; // rax
  DWORD v2; // [rsp+40h] [rbp-28h] BYREF
  DWORD v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_180715804;
  if ( dword_180715804 )
  {
LABEL_4:
    result = 1LL;
    if ( v0 == 1 )
      return result;
    return 0LL;
  }
  v2 = 0;
  v3 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FlightedFeatures",
         L"Banners",
         0x10010u,
         &v2,
         &v4,
         &v3) )
  {
    v0 = 2;
    dword_180715804 = 2;
    goto LABEL_4;
  }
  result = 1LL;
  if ( v4 == 1 )
  {
    dword_180715804 = 1;
    return result;
  }
  dword_180715804 = 2;
  return 0LL;
}
