/*
 * XREFs of ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z @ 0x1802CAF78
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18014FE34 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x18007FFB8 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 */

__int64 __fastcall CCDBurn::_GetDiscInfoUsingFilesystem(
        const unsigned __int16 *a1,
        HKEY *a2,
        unsigned __int64 *a3,
        int *a4,
        int *a5,
        LPWSTR lpVolumeNameBuffer)
{
  int DriveIndexForVolumeName; // ebx
  int v10; // ecx
  int v11; // eax
  int v12; // eax
  DWORD v13; // esi
  int v14; // eax
  int iDrive; // [rsp+40h] [rbp-B1h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-A9h] BYREF
  DWORD pcchValueName[2]; // [rsp+50h] [rbp-A1h] BYREF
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
  iDrive = 0;
  DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName(a1, (unsigned int *)&iDrive);
  if ( DriveIndexForVolumeName >= 0 )
  {
    DriveIndexForVolumeName = -2147467259;
    PathBuildRootW(&pszRoot, iDrive);
    if ( pszRoot )
    {
      if ( a2 || a3 )
      {
        phkResult = 0LL;
        *(_QWORD *)pcchValueName = 0LL;
        if ( SHGetDiskFreeSpaceExW(
               &pszRoot,
               (ULARGE_INTEGER *)((unsigned __int64)pcchValueName & -(__int64)(a3 != 0LL)),
               (ULARGE_INTEGER *)((unsigned __int64)&phkResult & -(__int64)(a2 != 0LL)),
               0LL) )
        {
          if ( a2 )
            *a2 = phkResult;
          if ( a3 )
            *a3 = *(_QWORD *)pcchValueName;
        }
      }
      iDrive = 0;
      if ( GetVolumeInformationW(
             &pszRoot,
             lpVolumeNameBuffer,
             0x104u,
             0LL,
             0LL,
             (LPDWORD)&iDrive,
             FileSystemNameBuffer,
             0x1Eu) )
      {
        v10 = 0;
        v11 = iDrive & 0x80000;
        if ( a4 )
        {
          LOBYTE(v10) = (iDrive & 0x80000) == 0;
          *a4 = v10;
        }
        DriveIndexForVolumeName = 0;
        if ( a5 )
        {
          if ( v11 || (v12 = 1, (iDrive & 0x100000) == 0) )
            v12 = 0;
          *a5 = v12;
        }
        phkResult = 0LL;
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
          v13 = 0;
          pcchValueName[0] = 30;
          if ( !*a4 )
          {
            do
            {
              if ( SHEnumValueW(phkResult, v13, pszValueName, pcchValueName, 0LL, 0LL, 0LL) )
                break;
              v14 = CompareStringOrdinal(FileSystemNameBuffer, -1, pszValueName, -1, 1);
              pcchValueName[0] = 30;
              ++v13;
              *a4 = v14 == 2;
            }
            while ( v14 != 2 );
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
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      59LL,
      &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      (unsigned int)DriveIndexForVolumeName);
  return (unsigned int)DriveIndexForVolumeName;
}
