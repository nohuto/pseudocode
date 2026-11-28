/*
 * XREFs of ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x180191C18
 * Callers:
 *     ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180191B98 (-ReadWallpaperStyleFromReg@@YAXPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetIntFromReg(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, unsigned int a4)
{
  int ValueW; // ecx
  bool v6; // sf
  DWORD v8; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszSrc[20]; // [rsp+48h] [rbp-40h] BYREF

  v8 = 40;
  ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", a3, 2u, 0LL, pszSrc, &v8);
  if ( ValueW )
  {
    pszSrc[0] = 0;
    v6 = ValueW < 0;
    if ( ValueW <= 0 )
      goto LABEL_5;
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  v6 = ValueW < 0;
LABEL_5:
  if ( !v6 )
    return (unsigned int)StrToIntW(pszSrc);
  return a4;
}
