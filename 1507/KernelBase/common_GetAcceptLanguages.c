/*
 * XREFs of common_GetAcceptLanguages @ 0x18002CE9C
 * Callers:
 *     GetAcceptLanguagesW @ 0x18002CE90 (GetAcceptLanguagesW.c)
 *     GetAcceptLanguagesA @ 0x18009A650 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     GetUserDefaultLocaleName @ 0x18002CFD0 (GetUserDefaultLocaleName.c)
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 *     RegGetValueW @ 0x180035D50 (RegGetValueW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     RegDeleteValueA @ 0x18006D9B0 (RegDeleteValueA.c)
 */

__int64 __fastcall common_GetAcceptLanguages(LPWSTR lpLocaleName, int *a2)
{
  int v4; // ebp
  signed int LastError; // ebx
  LSTATUS ValueW; // eax
  int UserDefaultLocaleName; // eax
  DWORD pcbData; // [rsp+68h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( lpLocaleName && *a2 )
    *lpLocaleName = 0;
  LastError = RegOpenKeyExInternalA(
                HKEY_CURRENT_USER,
                "Software\\Microsoft\\Internet Explorer\\International",
                (__int64)&hkey,
                0LL);
  if ( !LastError )
  {
    pcbData = 2 * *a2;
    ValueW = RegGetValueW(hkey, 0LL, L"AcceptLanguage", 2u, 0LL, lpLocaleName, &pcbData);
    LastError = ValueW;
    if ( ValueW )
    {
      if ( ValueW == 1630 )
      {
        RegDeleteValueA(hkey, "AcceptLanguage");
        LastError = 3;
      }
    }
    else
    {
      *a2 = (pcbData >> 1) - 1;
      if ( lpLocaleName && !*lpLocaleName )
        v4 = 1;
    }
    RegCloseKey(hkey);
  }
  if ( (unsigned int)(LastError - 2) <= 1 )
  {
    if ( lpLocaleName )
    {
      UserDefaultLocaleName = GetUserDefaultLocaleName(lpLocaleName, *a2);
      if ( UserDefaultLocaleName )
      {
        LastError = 0;
        *a2 = UserDefaultLocaleName - 1;
      }
      else
      {
        *a2 = 0;
        LastError = GetLastError();
      }
    }
    else
    {
      *a2 = 85;
    }
  }
  if ( v4 )
    return 1LL;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)LastError;
}
