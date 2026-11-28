/*
 * XREFs of SHChkDskDriveEx @ 0x1802D8E58
 * Callers:
 *     ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z @ 0x1802D6820 (-ScanDskW_OnOk@@YAXPEAUHWND__@@@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180351D54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z @ 0x180360EE4 (-_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802C2F6C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x1802D34E4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 *     ?CheckAccessToDrive@@YAJPEBG@Z @ 0x1802D3A88 (-CheckAccessToDrive@@YAJPEBG@Z.c)
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z @ 0x1802D5E1C (-LoadFMIFS@@YAJPEAUFMIFS@@@Z.c)
 *     SHFormatDrive @ 0x1802D9130 (SHFormatDrive.c)
 *     wcscmp_0 @ 0x1805CBA5C (wcscmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHChkDskDriveEx(HWND hWnd, unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  UINT DriveNumberW; // eax
  int v5; // eax
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  HMODULE v8; // rax
  char v9; // bl
  HRESULT v10; // eax
  HMODULE hLibModule[8]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+80h] [rbp-80h] BYREF
  __int64 v14; // [rsp+88h] [rbp-78h] BYREF
  int v15; // [rsp+90h] [rbp-70h]
  WCHAR FileSystemNameBuffer[20]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR szVolumeName[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v3 = StringCchCopyW(pszPath, 0x104uLL, a2);
  memset_0(hLibModule, 0, sizeof(hLibModule));
  v14 = 0LL;
  v15 = 0;
  if ( (v3 & 0x80000000) != 0 )
    return v3;
  v3 = -2147024774;
  if ( PathCchAddBackslash(pszPath, 0x104uLL) < 0 )
    return v3;
  if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x10u) )
  {
    ppv = 0LL;
    v5 = CheckAccessToDrive(pszPath);
    v3 = v5;
    if ( v5 == -2147024891 )
      goto LABEL_24;
    if ( v5 < 0 )
    {
LABEL_27:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v3;
    }
    if ( wcscmp_0(FileSystemNameBuffer, L"NTFS") || GetDriveTypeW(pszPath) == 2 )
      goto LABEL_22;
    if ( (int)LoadFMIFS((struct FMIFS *)hLibModule) < 0 )
      goto LABEL_24;
    if ( !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x104u) )
      goto LABEL_20;
    v6 = -1LL;
    do
      ++v6;
    while ( szVolumeName[v6] );
    v7 = 2 * v6 - 2;
    if ( v7 >= 0x208 )
      _report_rangecheckfailure();
    v8 = hLibModule[6];
    *(WCHAR *)((char *)szVolumeName + v7) = 0;
    if ( !((unsigned __int8 (__fastcall *)(WCHAR *, __int64 *, _QWORD))v8)(szVolumeName, &v14, 0LL)
      || (v9 = 0, (v14 & 0x300000000LL) == 0) )
    {
LABEL_20:
      v9 = 1;
    }
    FreeLibrary(hLibModule[0]);
    if ( v9 )
LABEL_24:
      v10 = CoCreateInstanceAsAdmin(hWnd, &CLSID_CheckDiskDialog, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    else
LABEL_22:
      v10 = CoCreateInstance(&CLSID_CheckDiskDialog, 0LL, 4u, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    v3 = v10;
    if ( v10 >= 0 )
      v3 = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, hWnd, pszPath);
    goto LABEL_27;
  }
  if ( GetLastError() == 1005 )
  {
    if ( (unsigned int)MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x708E, 0LL, 0x44u) == 6 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      SHFormatDrive(hWnd, DriveNumberW, 0, 0);
    }
  }
  else
  {
    MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, hWnd, (LPCWSTR)0x708F, 0LL, 0x30u);
  }
  return 0;
}
