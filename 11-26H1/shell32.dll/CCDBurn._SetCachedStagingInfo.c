/*
 * XREFs of ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 * Callers:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z
 * Callees:
 *     ?_CachedStagingInfoClearDrive@CCDBurn@@CAXH@Z
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     __security_check_cookie
 *     WPP_SF_S
 *     WPP_SF_Sd
 *     WPP_SF_SS
 */

void __fastcall CCDBurn::_SetCachedStagingInfo(WCHAR *a1, int a2)
{
  const WCHAR *FileNameW; // rax
  WCHAR *v5; // rdx
  int v6; // ebx
  int v7; // r15d
  __int64 v8; // rax
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t v15[264]; // [rsp+60h] [rbp-A0h] BYREF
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
        {
          goto LABEL_24;
        }
        v5 = a1;
        v6 = *(_DWORD *)Data;
        v7 = CCDBurn::_EnsureStagingFolder(*(int *)Data, v5, v15);
        CCDBurn::_CachedStagingInfoClearDrive(v6);
        *(_DWORD *)Data = v6;
        RegSetValueExW(hKey, L"DriveNumber", 0, 4u, Data, 4u);
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          dwOptions[0] = *(_DWORD *)Data;
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0x22u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            L"DriveNumber",
            *(_QWORD *)dwOptions);
        }
        if ( v7 )
        {
          v8 = -1LL;
          do
          {
            ++v8;
          }
          while ( v15[v8] );
          RegSetValueExW(hKey, L"StagingPath", 0, 1u, (const BYTE *)v15, 2 * v8 + 2);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            WPP_SF_SS(
              WPP_GLOBAL_Control->Logger,
              0x23u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"StagingPath",
              v15);
          }
        }
        else
        {
          RegDeleteValueW(hKey, L"StagingPath");
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
          {
            WPP_SF_S(
              WPP_GLOBAL_Control->Logger,
              0x24u,
              (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
              L"StagingPath");
          }
        }
        *(_DWORD *)Data = 1;
        RegSetValueExW(hKey, L"Active", 0, 4u, Data, 4u);
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
        {
          goto LABEL_24;
        }
        v10 = 37;
      }
      else
      {
        RegSetValueExW(hKey, L"Active", 0, 4u, Data, 4u);
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0 )
        {
          goto LABEL_24;
        }
        v10 = 38;
      }
      dwOptionsa[0] = *(_DWORD *)Data;
      WPP_SF_Sd(
        v9->Logger,
        v10,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        L"Active",
        *(_QWORD *)dwOptionsa);
LABEL_24:
      RegCloseKey(hKey);
    }
  }
}
