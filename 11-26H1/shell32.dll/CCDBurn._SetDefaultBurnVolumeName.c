/*
 * XREFs of ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z
 * Callers:
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 * Callees:
 *     ?_GetBurnStagingPath@CCDBurn@@CAJPEBGPEAGI@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     __security_check_cookie
 *     WPP_SF_S
 *     WPP_SF_Sd
 *     WPP_SF_SS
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
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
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
  {
    DriveIndexForVolumeName = (unsigned __int16)v4 | 0x80070000;
  }
  if ( DriveIndexForVolumeName >= 0 )
  {
    if ( a2 )
    {
      v9 = RegDeleteValueW(hKey, L"CD Recorder Drive");
      DriveIndexForVolumeName = v9;
      if ( v9 > 0 )
      {
        DriveIndexForVolumeName = (unsigned __int16)v9 | 0x80070000;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_S(
          WPP_GLOBAL_Control->Logger,
          0xCu,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"CD Recorder Drive");
      }
      if ( DriveIndexForVolumeName >= 0 )
      {
        v10 = RegDeleteValueW(hKey, L"DriveIndex");
        DriveIndexForVolumeName = v10;
        if ( v10 > 0 )
        {
          DriveIndexForVolumeName = (unsigned __int16)v10 | 0x80070000;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            L"DriveIndex");
        }
      }
    }
    else
    {
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( *(_WORD *)&a1[2 * v6] );
      v7 = RegSetValueExW(hKey, L"CD Recorder Drive", 0, 1u, a1, 2 * v6 + 2);
      DriveIndexForVolumeName = v7;
      if ( v7 > 0 )
      {
        DriveIndexForVolumeName = (unsigned __int16)v7 | 0x80070000;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_SS(
          WPP_GLOBAL_Control->Logger,
          0xAu,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"CD Recorder Drive",
          (const wchar_t *)a1);
      }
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
          {
            DriveIndexForVolumeName = (unsigned __int16)v8 | 0x80070000;
          }
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            dwOptions[0] = *(_DWORD *)Data;
            WPP_SF_Sd(
              WPP_GLOBAL_Control->Logger,
              0xBu,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"DriveIndex",
              *(_QWORD *)dwOptions);
          }
          if ( DriveIndexForVolumeName >= 0 )
          {
            DriveIndexForVolumeName = CCDBurn::_GetBurnStagingPath((const unsigned __int16 *)a1, pszPath);
            if ( DriveIndexForVolumeName >= 0 )
            {
              DriveIndexForVolumeName = SHSetKnownFolderPath(&FOLDERID_CDBurning, 0, 0LL, pszPath);
            }
          }
        }
      }
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)DriveIndexForVolumeName;
}
