/*
 * XREFs of ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x18009B440
 * Callers:
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006DFD8 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180016980 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180016B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     SHRegGetUSValueW @ 0x180063F90 (SHRegGetUSValueW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall UrlApplyDefaultScheme(LPCWSTR lpString, struct ShStrW *this)
{
  signed int v4; // edi
  DWORD pdwType; // [rsp+40h] [rbp-238h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-234h] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-228h] BYREF

  pdwType = 0;
  pcbData[0] = 520;
  v4 = 1;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\URL\\DefaultPrefix",
          0LL,
          &pdwType,
          pvData,
          pcbData,
          1,
          L"http://",
          0x10u) )
  {
    if ( *lpString == 47 && lpString[1] == 47 )
      lpString += 2;
    ShStrW::Reset(this);
    v4 = ShStrW::_SetStr((char **)this, pvData);
    if ( v4 >= 0 )
      return (unsigned int)ShStrW::Append(this, lpString, 0xFFFFFFFF);
  }
  return (unsigned int)v4;
}
