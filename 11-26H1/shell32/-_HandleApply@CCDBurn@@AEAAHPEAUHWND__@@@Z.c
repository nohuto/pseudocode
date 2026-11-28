/*
 * XREFs of ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z @ 0x1802CC4C0
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802D0BE0 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18002BFC8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z @ 0x180270314 (-_SetCurrentStashFolderOnDrive@CCDBurn@@CAJPEBG@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x18027C558 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x1802C25D8 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 */

_BOOL8 __fastcall CCDBurn::_HandleApply(CCDBurn *this, HWND a2)
{
  int VolumeNameForDriveIndex; // ebx
  HWND DlgItem; // rbx
  int v6; // eax
  const WCHAR *v7; // rax
  __int64 v8; // rdx
  int v9; // r8d
  __int64 v10; // rdi
  HWND v11; // rbx
  int v12; // eax
  const WCHAR *v13; // rax
  unsigned int DriveNumberW; // eax
  LSTATUS v15; // eax
  int iDrive[4]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-288h] BYREF
  wchar_t pszDest[264]; // [rsp+90h] [rbp-238h] BYREF

  VolumeNameForDriveIndex = 0;
  if ( !*((_DWORD *)this + 167) )
    return VolumeNameForDriveIndex >= 0;
  DlgItem = GetDlgItem(a2, 14386);
  v6 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( v6 == -1 )
  {
LABEL_12:
    v10 = 12617LL;
    VolumeNameForDriveIndex = -2147418113;
    goto LABEL_13;
  }
  v7 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v6, 0LL);
  VolumeNameForDriveIndex = CCDBurn::_SetCurrentStashFolderOnDrive(v7, v8, v9);
  if ( VolumeNameForDriveIndex >= 0 )
  {
    v11 = GetDlgItem(a2, 14385);
    v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
    if ( v12 != -1 )
    {
      v13 = (const WCHAR *)SendMessageW(v11, 0x150u, v12, 0LL);
      DriveNumberW = PathGetDriveNumberW(v13);
      VolumeNameForDriveIndex = _GetVolumeNameForDriveIndex(DriveNumberW, pszDest);
      v10 = 12617LL;
      if ( VolumeNameForDriveIndex >= 0 )
      {
        VolumeNameForDriveIndex = CCDBurn::_SetDefaultBurnVolumeName((const BYTE *)pszDest, 0);
        if ( VolumeNameForDriveIndex >= 0 )
        {
          iDrive[0] = IsDlgButtonChecked(a2, 14390) == 1;
          v15 = SHSetValueW(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
                  L"Auto Eject",
                  4u,
                  iDrive,
                  4u);
          VolumeNameForDriveIndex = v15;
          if ( v15 > 0 )
            VolumeNameForDriveIndex = (unsigned __int16)v15 | 0x80070000;
          if ( VolumeNameForDriveIndex >= 0 )
          {
            *((_DWORD *)this + 167) = 0;
            return VolumeNameForDriveIndex >= 0;
          }
        }
      }
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v10 = 12566LL;
LABEL_13:
  cTitle[0] = 0;
  iDrive[0] = 0;
  if ( (int)CCDBurn::_GetDriveIndexForVolumeName((const unsigned __int16 *)this + 66, (unsigned int *)iDrive) >= 0 )
    CDBurn_GetPropertyApplyErrorTitle(iDrive[0], cTitle);
  ShellMessageBoxW(g_hinst, a2, (LPCWSTR)v10, cTitle, 0x30u);
  return VolumeNameForDriveIndex >= 0;
}
