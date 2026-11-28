/*
 * XREFs of ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x1801F98F0
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801FE7DC (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x1801F9F18 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 */

__int64 __fastcall CCDBurn::_GetDiscInfoUsingFilesystem(
        const unsigned __int16 *a1,
        unsigned __int64 *a2,
        HKEY *a3,
        int *a4,
        int *a5,
        LPWSTR lpVolumeNameBuffer)
{
  signed int DriveIndexForVolumeName; // ebx
  BOOL v10; // eax
  int v11; // eax
  DWORD v12; // esi
  int v13; // eax
  HKEY phkResult; // [rsp+40h] [rbp-B1h] BYREF
  int iDrive[2]; // [rsp+48h] [rbp-A9h] BYREF
  DWORD FileSystemFlags; // [rsp+50h] [rbp-A1h] BYREF
  WCHAR pszRoot; // [rsp+58h] [rbp-99h] BYREF
  WCHAR pszValueName[32]; // [rsp+60h] [rbp-91h] BYREF
  WCHAR FileSystemNameBuffer[32]; // [rsp+A0h] [rbp-51h] BYREF

  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a5 )
    *a5 = 0;
  if ( lpVolumeNameBuffer )
    *lpVolumeNameBuffer = 0;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(a1, iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    DriveIndexForVolumeName = -2147467259;
    PathBuildRootW(&pszRoot, iDrive[0]);
    if ( pszRoot )
    {
      if ( a2 || a3 )
      {
        *(_QWORD *)iDrive = 0LL;
        phkResult = 0LL;
        if ( GetDiskFreeSpaceExW(
               &pszRoot,
               (PULARGE_INTEGER)((unsigned __int64)&phkResult & -(__int64)(a3 != 0LL)),
               (PULARGE_INTEGER)((unsigned __int64)iDrive & -(__int64)(a2 != 0LL)),
               0LL) )
        {
          if ( a2 )
            *a2 = *(_QWORD *)iDrive;
          if ( a3 )
            *a3 = phkResult;
        }
      }
      if ( GetVolumeInformationW(
             &pszRoot,
             lpVolumeNameBuffer,
             0x104u,
             0LL,
             0LL,
             &FileSystemFlags,
             FileSystemNameBuffer,
             0x1Eu) )
      {
        v10 = ((FileSystemFlags >> 19) & 1) == 0;
        if ( a4 )
          *a4 = v10;
        DriveIndexForVolumeName = 0;
        if ( a5 )
        {
          if ( !v10 || (v11 = 1, (FileSystemFlags & 0x100000) == 0) )
            v11 = 0;
          *a5 = v11;
        }
        if ( a4
          && !*a4
          && (!RegOpenKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\ExcludedFS",
                 0,
                 0x20019u,
                 &phkResult)
           || !RegOpenKeyExW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\ExcludedFS",
                 0,
                 0x20019u,
                 &phkResult)) )
        {
          v12 = 0;
          iDrive[0] = 30;
          if ( !*a4 )
          {
            do
            {
              if ( SHEnumValueW(phkResult, v12, pszValueName, (LPDWORD)iDrive, 0LL, 0LL, 0LL) )
                break;
              v13 = CompareStringOrdinal(FileSystemNameBuffer, -1, pszValueName, -1, 1);
              iDrive[0] = 30;
              ++v12;
              *a4 = v13 == 2;
            }
            while ( v13 != 2 );
          }
          RegCloseKey(phkResult);
        }
        return (unsigned int)DriveIndexForVolumeName;
      }
      DriveIndexForVolumeName = ResultFromKnownLastError();
      if ( DriveIndexForVolumeName >= 0 )
        return (unsigned int)DriveIndexForVolumeName;
    }
  }
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
    WPP_SF_d(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      60LL,
      &WPP_c976f355a055615e20dd04c029177930_Traceguids,
      (unsigned int)DriveIndexForVolumeName);
  return (unsigned int)DriveIndexForVolumeName;
}
