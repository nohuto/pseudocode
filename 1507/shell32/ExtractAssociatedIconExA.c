/*
 * XREFs of ExtractAssociatedIconExA @ 0x1801E9100
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ExtractAssociatedIconExW @ 0x1801E91F0 (ExtractAssociatedIconExW.c)
 */

HICON __stdcall ExtractAssociatedIconExA(HINSTANCE hInst, LPSTR pszIconPath, WORD *piIconIndex, WORD *piIconId)
{
  HICON v8; // rbx
  BOOL UsedDefaultChar; // [rsp+40h] [rbp-268h] BYREF
  WCHAR WideCharStr; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v12[526]; // [rsp+52h] [rbp-256h] BYREF

  v8 = 0LL;
  if ( pszIconPath )
  {
    WideCharStr = 0;
    memset_0(v12, 0, 0x206uLL);
    MultiByteToWideChar(0, 0, pszIconPath, -1, &WideCharStr, 260);
    v8 = ExtractAssociatedIconExW(hInst, &WideCharStr, piIconIndex, piIconId);
    WideCharToMultiByte(0, 0, &WideCharStr, -1, pszIconPath, 128, 0LL, &UsedDefaultChar);
  }
  return v8;
}
