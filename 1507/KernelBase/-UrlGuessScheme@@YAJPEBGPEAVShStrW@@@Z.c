/*
 * XREFs of ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180070CD4
 * Callers:
 *     UrlIsW @ 0x180015AA0 (UrlIsW.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006DFD8 (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     MultiByteToWideChar @ 0x1800144D0 (MultiByteToWideChar.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18001693C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180016980 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180016B24 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     StrCmpNIW @ 0x180017BB0 (StrCmpNIW.c)
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     RegEnumValueA @ 0x18005A750 (RegEnumValueA.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall UrlGuessScheme(LPCWSTR lpString, struct ShStrW *this)
{
  signed int v4; // edi
  bool v5; // zf
  DWORD v6; // r14d
  DWORD v7; // edx
  DWORD cchValueName; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-BCh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD Type[4]; // [rsp+50h] [rbp-B0h] BYREF
  CHAR ValueName[272]; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[272]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR WideCharStr[264]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 1;
  if ( !RegOpenKeyExInternalA(
          HKEY_LOCAL_MACHINE,
          "Software\\Microsoft\\Windows\\CurrentVersion\\URL\\Prefixes",
          0,
          1u,
          &hKey) )
  {
    v5 = *lpString == 47;
    cchValueName = 260;
    cbData = 260;
    if ( v5 && lpString[1] == 47 )
      lpString += 2;
    v6 = 0;
    v7 = 0;
    while ( !RegEnumValueA(hKey, v7, ValueName, &cchValueName, 0LL, Type, Data, &cbData) )
    {
      MultiByteToWideChar(0, 0, ValueName, -1, WideCharStr, 260);
      if ( !StrCmpNIW(lpString, WideCharStr, cchValueName) && lpString[cchValueName] )
      {
        MultiByteToWideChar(0, 0, (LPCCH)Data, -1, WideCharStr, 260);
        ShStrW::Reset(this);
        v4 = ShStrW::_SetStr((char **)this, WideCharStr);
        if ( v4 >= 0 )
          v4 = ShStrW::Append(this, lpString, 0xFFFFFFFF);
        break;
      }
      ++v6;
      cchValueName = 260;
      v7 = v6;
      cbData = 260;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
