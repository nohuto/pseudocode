/*
 * XREFs of ?_SetCachedDriveInfo@CCDBurn@@CAJPEBGKH0@Z @ 0x1802CEE90
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18014FB4C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18016C160 (-_GetCachedDriveInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     WPP_SF_Sd @ 0x18027DC10 (WPP_SF_Sd.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_SetCachedDriveInfo(const unsigned __int16 *a1, int a2, int a3, const unsigned __int16 *a4)
{
  int CachedDriveInfoKey; // edi
  BYTE *lpData; // [rsp+20h] [rbp-38h]
  BYTE *lpDataa; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-20h] BYREF
  BYTE v10[8]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)Data = a2;
  *(_DWORD *)v10 = a3;
  hKey = 0LL;
  CachedDriveInfoKey = CCDBurn::_GetCachedDriveInfoKey(a1, &hKey, 1);
  if ( CachedDriveInfoKey >= 0 )
  {
    RegSetValueExW(hKey, L"Drive Type", 0, 4u, Data, 4u);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      LODWORD(lpData) = *(_DWORD *)Data;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        L"Drive Type",
        lpData);
    }
    RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, v10, 4u);
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      LODWORD(lpDataa) = *(_DWORD *)v10;
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        L"IsImapiDataBurnSupported",
        lpDataa);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)CachedDriveInfoKey;
}
