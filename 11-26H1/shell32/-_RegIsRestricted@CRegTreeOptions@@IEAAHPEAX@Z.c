/*
 * XREFs of ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x180464EC0
 * Callers:
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x180464810 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z @ 0x1804640A4 (-_GetSetByCLSID@CRegTreeOptions@@IEAAJAEBU_GUID@@PEAHH@Z.c)
 *     ?_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z @ 0x180464780 (-_IsValidKey@@YAHPEAUHKEY__@@PEBG1@Z.c)
 */

__int64 __fastcall CRegTreeOptions::_RegIsRestricted(CRegTreeOptions *this, HUSKEY hRelativeUSKey)
{
  unsigned int v3; // ebx
  DWORD i; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  HUSKEY hUSKey; // [rsp+40h] [rbp-C0h] BYREF
  HUSKEY phNewUSKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcchName; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pdwType; // [rsp+5Ch] [rbp-A4h] BYREF
  struct _GUID v16; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwzName[64]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 pvData[256]; // [rsp+F0h] [rbp-10h] BYREF

  phNewUSKey = 0LL;
  v3 = 0;
  if ( !SHRegOpenUSKeyW(L"Policy", 8u, hRelativeUSKey, &phNewUSKey, 0) )
  {
    for ( i = 0; ; ++i )
    {
      pcchName = 64;
      if ( SHRegEnumUSKeyW(phNewUSKey, i, pwzName, &pcchName, SHREGENUM_HKLM) )
        break;
      pdwType = 0;
      pcbData = 512;
      hUSKey = 0LL;
      if ( !SHRegOpenUSKeyW(pwzName, 1u, phNewUSKey, &hUSKey, 0) )
      {
        if ( !SHRegQueryUSValueW(hUSKey, L"RegKey", &pdwType, pvData, &pcbData, 0, 0LL, 0)
          && ((LOBYTE(v5) = _IsValidKey(HKEY_LOCAL_MACHINE, pvData, pwzName), v5)
           || (LOBYTE(v6) = _IsValidKey(HKEY_CURRENT_USER, pvData, pwzName), v6)) )
        {
          v3 = 1;
        }
        else
        {
          v16 = 0LL;
          pcbData = 0;
          if ( !SHRegQueryUSValueW(hUSKey, L"QueryService", 0LL, 0LL, &pcbData, 0, 0LL, 0) )
          {
            if ( (unsigned int)GUIDFromStringW(pwzName, &v16) )
            {
              v13 = 0;
              CRegTreeOptions::_GetSetByCLSID(this, &v16, (unsigned int *)&v13, 1);
              if ( !v13 )
                v3 = 1;
            }
          }
        }
        SHRegCloseUSKey(hUSKey);
        if ( v3 )
          break;
      }
      LOBYTE(v7) = _IsValidKey(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                     pwzName);
      if ( !v7 )
      {
        LOBYTE(v8) = _IsValidKey(
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
                       pwzName);
        if ( !v8 )
          continue;
      }
      v3 = 1;
      break;
    }
    SHRegCloseUSKey(phNewUSKey);
  }
  return v3;
}
