/*
 * XREFs of ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x18027C558
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18014FB4C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1802CC4C0 (-_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z @ 0x1800801C4 (-_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z.c)
 *     WPP_SF_Sd @ 0x18027DC10 (WPP_SF_Sd.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x1802D169C (WPP_SF_SS.c)
 */

__int64 __fastcall CCDBurn::_SetDefaultBurnVolumeName(const BYTE *a1, int a2)
{
  LSTATUS v4; // eax
  int DriveIndexForVolumeName; // ebx
  __int64 v6; // rax
  LSTATUS v7; // eax
  LSTATUS v8; // eax
  LSTATUS v9; // eax
  LSTATUS v10; // eax
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  hKey = 0LL;
  v4 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  DriveIndexForVolumeName = v4;
  if ( v4 > 0 )
    DriveIndexForVolumeName = (unsigned __int16)v4 | 0x80070000;
  if ( DriveIndexForVolumeName >= 0 )
  {
    if ( a2 )
    {
      v9 = RegDeleteValueW(hKey, L"CD Recorder Drive");
      DriveIndexForVolumeName = v9;
      if ( v9 > 0 )
        DriveIndexForVolumeName = (unsigned __int16)v9 | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"CD Recorder Drive");
      if ( DriveIndexForVolumeName >= 0 )
      {
        v10 = RegDeleteValueW(hKey, L"DriveIndex");
        DriveIndexForVolumeName = v10;
        if ( v10 > 0 )
          DriveIndexForVolumeName = (unsigned __int16)v10 | 0x80070000;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            13LL,
            &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            L"DriveIndex");
      }
    }
    else
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&a1[2 * v6] );
      v7 = RegSetValueExW(hKey, L"CD Recorder Drive", 0, 1u, a1, 2 * v6 + 2);
      DriveIndexForVolumeName = v7;
      if ( v7 > 0 )
        DriveIndexForVolumeName = (unsigned __int16)v7 | 0x80070000;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SS(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          10,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"CD Recorder Drive",
          (__int64)a1);
      if ( DriveIndexForVolumeName >= 0 )
      {
        *(_DWORD *)Data = 0;
        DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(
                                    (const unsigned __int16 *)a1,
                                    (unsigned int *)Data);
        if ( DriveIndexForVolumeName >= 0 )
        {
          v8 = RegSetValueExW(hKey, L"DriveIndex", 0, 4u, Data, 4u);
          DriveIndexForVolumeName = v8;
          if ( v8 > 0 )
            DriveIndexForVolumeName = (unsigned __int16)v8 | 0x80070000;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              11,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"DriveIndex",
              Data[0]);
          if ( DriveIndexForVolumeName >= 0 )
          {
            DriveIndexForVolumeName = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)a1, pszPath);
            if ( DriveIndexForVolumeName >= 0 )
              DriveIndexForVolumeName = SHSetKnownFolderPath(&FOLDERID_CDBurning, 0, 0LL, pszPath);
          }
        }
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)DriveIndexForVolumeName;
}
