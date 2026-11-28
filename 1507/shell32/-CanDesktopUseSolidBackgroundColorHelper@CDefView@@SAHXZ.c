/*
 * XREFs of ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1802738F8
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180085EE8 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 CDefView::CanDesktopUseSolidBackgroundColorHelper(void)
{
  unsigned int v0; // ebx
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  int v4; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD v5[128]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD pvData[264]; // [rsp+140h] [rbp+40h] BYREF

  v0 = 0;
  v4 = 0;
  pvData[0] = 0;
  v5[0] = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hkey) )
  {
    pcbData = 520;
    SHQueryValueExW(hkey, L"Wallpaper", 0LL, 0LL, pvData, &pcbData);
    pcbData = 256;
    SHQueryValueExW(hkey, L"Pattern", 0LL, 0LL, v5, &pcbData);
    pcbData = 4;
    SHQueryValueExW(hkey, L"PaintDesktopVersion", 0LL, 0LL, &v4, &pcbData);
    RegCloseKey(hkey);
  }
  if ( (!pvData[0] || pvData[0] == 40) && (!v5[0] || v5[0] == 40) )
    return 1;
  return v0;
}
