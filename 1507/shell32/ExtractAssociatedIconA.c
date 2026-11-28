/*
 * XREFs of ExtractAssociatedIconA @ 0x1801E9010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ExtractAssociatedIconW @ 0x1801E9410 (ExtractAssociatedIconW.c)
 */

HICON __stdcall ExtractAssociatedIconA(HINSTANCE hInst, LPSTR pszIconPath, WORD *piIcon)
{
  HICON v6; // rbx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-248h] BYREF
  WCHAR WideCharStr; // [rsp+50h] [rbp-238h] BYREF
  _BYTE v10[526]; // [rsp+52h] [rbp-236h] BYREF

  v6 = 0LL;
  if ( pszIconPath )
  {
    WideCharStr = 0;
    memset_0(v10, 0, 0x206uLL);
    MultiByteToWideChar(0, 0, pszIconPath, -1, &WideCharStr, 260);
    v6 = ExtractAssociatedIconW(hInst, &WideCharStr, piIcon);
    WideCharToMultiByte(0, 0, &WideCharStr, -1, pszIconPath, 128, 0LL, &UsedDefaultChar);
  }
  return v6;
}
