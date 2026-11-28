/*
 * XREFs of ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x18030A11C
 * Callers:
 *     ?_DeleteRegSet@CINIPropSetStg@@IEAAJPEBG@Z @ 0x18030A4A8 (-_DeleteRegSet@CINIPropSetStg@@IEAAJPEBG@Z.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x18030AAB8 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 * Callees:
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall ReadIniPropSettingsFromReg(HKEY hKey, LPCWSTR lpSubKey, struct INIPROPSETTINGS *a3)
{
  LSTATUS v6; // eax
  int String; // ebx
  __int16 v8; // ax
  HKEY hKeya; // [rsp+30h] [rbp-38h] BYREF
  BYTE Data[4]; // [rsp+38h] [rbp-30h] BYREF
  DWORD cbData; // [rsp+3Ch] [rbp-2Ch] BYREF

  memset_0(a3, 0, 0x192uLL);
  v6 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &hKeya);
  String = v6;
  if ( v6 > 0 )
    String = (unsigned __int16)v6 | 0x80070000;
  if ( String >= 0 )
  {
    if ( SHRegGetStringExW(hKeya, 0LL, L"Section", 2u, a3, 0x64u) >= 0
      || (String = SHRegGetStringExW(hKey, 0LL, L"Section", 2u, a3, 0x64u), String >= 0) )
    {
      String = SHRegGetStringExW(hKeya, 0LL, L"Key", 2u, (_WORD *)a3 + 100, 0x64u);
      if ( String >= 0 )
      {
        cbData = 4;
        if ( RegQueryValueExW(hKeya, L"VarType", 0LL, 0LL, Data, &cbData) )
          v8 = 31;
        else
          v8 = *(_WORD *)Data;
        *((_WORD *)a3 + 200) = v8;
      }
    }
    RegCloseKey(hKeya);
  }
  return (unsigned int)String;
}
