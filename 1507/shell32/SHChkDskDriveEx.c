/*
 * XREFs of SHChkDskDriveEx @ 0x180214FD8
 * Callers:
 *     ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z @ 0x180212828 (-ScanDskW_OnOk@@YAXPEAUHWND__@@@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18026BF20 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x1802966B0 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180157088 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801F234C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?CheckAccessToDrive@@YAJPEBG@Z @ 0x18020FDD0 (-CheckAccessToDrive@@YAJPEBG@Z.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x180212230 (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 *     SHFormatDrive @ 0x180215280 (SHFormatDrive.c)
 */

__int64 __fastcall SHChkDskDriveEx(HWND a1, char *a2)
{
  int FMIFS; // esi
  char v4; // bl
  UINT DriveNumberW; // eax
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  HRESULT v8; // eax
  __int64 v10; // [rsp+8h] [rbp-100h] BYREF
  HMODULE hLibModule; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v12[40]; // [rsp+50h] [rbp-B8h] BYREF
  LPWSTR pObjectName; // [rsp+78h] [rbp-90h]
  LPVOID ppv; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v15[16]; // [rsp+90h] [rbp-78h] BYREF
  WCHAR FileSystemNameBuffer[20]; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR szVolumeName[264]; // [rsp+2D8h] [rbp+1D0h] BYREF

  hLibModule = 0LL;
  FMIFS = StringCchCopyW((char *)pszPath, 260LL, a2);
  v4 = 0;
  memset_0(v12, 0, 0x38uLL);
  if ( FMIFS >= 0 )
  {
    FMIFS = -2147024774;
    if ( PathAddBackslashW(pszPath) )
    {
      if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x10u) )
      {
        ppv = 0LL;
        FMIFS = CheckAccessToDrive(pszPath);
        if ( FMIFS == -2147024891 )
        {
          v4 = 1;
          FMIFS = 0;
        }
        if ( FMIFS < 0 || (FMIFS = LoadFMIFS((struct FMIFS *)&hLibModule), FMIFS < 0) )
        {
          v4 = 1;
        }
        else
        {
          if ( !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x104u) )
            goto LABEL_19;
          v6 = -1LL;
          do
            ++v6;
          while ( szVolumeName[v6] );
          v7 = 2 * v6 - 2;
          if ( v7 >= 0x208 )
            _report_rangecheckfailure();
          *(WCHAR *)((char *)szVolumeName + v7) = 0;
          if ( !((unsigned __int8 (__fastcall *)(WCHAR *, _BYTE *, _QWORD))pObjectName)(szVolumeName, v15, 0LL)
            || (v15[4] & 3) == 0 )
          {
LABEL_19:
            v4 = 1;
          }
          if ( &v10 != (__int64 *)-64LL )
            FreeLibrary(hLibModule);
        }
        if ( FMIFS >= 0 )
        {
          v8 = v4
             ? CoCreateInstanceAsAdmin(a1, &CLSID_CheckDiskDialog, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv)
             : CoCreateInstance(&CLSID_CheckDiskDialog, 0LL, 4u, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
          FMIFS = v8;
          if ( v8 >= 0 )
            FMIFS = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, a1, pszPath);
        }
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      else
      {
        if ( GetLastError() == 1005 )
        {
          if ( ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x708E, 0LL, 0x44u) == 6 )
          {
            DriveNumberW = PathGetDriveNumberW(pszPath);
            SHFormatDrive(a1, DriveNumberW, 0, 0);
          }
        }
        else
        {
          ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x708F, 0LL, 0x30u);
        }
        return 0;
      }
    }
  }
  return (unsigned int)FMIFS;
}
