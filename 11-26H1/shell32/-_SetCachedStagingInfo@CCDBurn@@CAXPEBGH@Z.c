/*
 * XREFs of ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801B85B0
 * Callers:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x18014F150 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x18014FB4C (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_CachedStagingInfoClearDrive@CCDBurn@@CAXH@Z @ 0x1801EEF14 (-_CachedStagingInfoClearDrive@CCDBurn@@CAXH@Z.c)
 *     WPP_SF_Sd @ 0x18027DC10 (WPP_SF_Sd.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x1802C9820 (-_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z.c)
 *     WPP_SF_S @ 0x1802D159C (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x1802D169C (WPP_SF_SS.c)
 */

void __fastcall CCDBurn::_SetCachedStagingInfo(const unsigned __int16 *a1, int a2)
{
  const WCHAR *FileNameW; // rax
  unsigned int v5; // r9d
  const unsigned __int16 *v6; // rdx
  int v7; // ebx
  int v8; // r15d
  __int64 v9; // rax
  _QWORD *v10; // rcx
  int v11; // edx
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v14[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPathOut[264]; // [rsp+270h] [rbp+170h] BYREF

  FileNameW = PathFindFileNameW(a1);
  if ( PathCchCombine(
         pszPathOut,
         0x104uLL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
         FileNameW) >= 0 )
  {
    hKey = 0LL;
    if ( !RegCreateKeyExW(HKEY_CURRENT_USER, pszPathOut, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
    {
      *(_DWORD *)Data = 0;
      if ( a2 )
      {
        if ( (int)CCDBurn::_GetDriveIndexForVolumeName(a1, (unsigned int *)Data) < 0 )
          goto LABEL_24;
        v6 = a1;
        v7 = *(_DWORD *)Data;
        v8 = CCDBurn::_EnsureStagingFolder(*(int *)Data, v6, v14, v5);
        CCDBurn::_CachedStagingInfoClearDrive(v7);
        *(_DWORD *)Data = v7;
        RegSetValueExW(hKey, L"DriveNumber", 0, 4u, Data, 4u);
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            34,
            (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            (unsigned int)L"DriveNumber",
            Data[0]);
        if ( v8 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v14[v9] );
          RegSetValueExW(hKey, L"StagingPath", 0, 1u, (const BYTE *)v14, 2 * v9 + 2);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_SS(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              35,
              (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              (unsigned int)L"StagingPath",
              (__int64)v14);
        }
        else
        {
          RegDeleteValueW(hKey, L"StagingPath");
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              36LL,
              &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"StagingPath");
        }
        *(_DWORD *)Data = 1;
        RegSetValueExW(hKey, L"Active", 0, 4u, Data, 4u);
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_24;
        v11 = 37;
      }
      else
      {
        RegSetValueExW(hKey, L"Active", 0, 4u, Data, 4u);
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_24;
        v11 = 38;
      }
      WPP_SF_Sd(
        v10[2],
        v11,
        (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)L"Active",
        Data[0]);
LABEL_24:
      RegCloseKey(hKey);
    }
  }
}
