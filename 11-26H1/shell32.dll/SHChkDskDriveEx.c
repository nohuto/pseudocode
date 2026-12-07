/*
 * XREFs of SHChkDskDriveEx
 * Callers:
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 *     ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CheckAccessToDrive@@YAJPEBG@Z
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?LoadFMIFS@@YAJPEAUFMIFS@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MessageBoxHelper::ShellMessageBoxTextScaled__
 *     SHFormatDrive
 *     wcscmp_0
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
  {
    return v3;
  }
  v3 = -2147024774;
  if ( PathCchAddBackslash(pszPath, 0x104uLL) < 0 )
  {
    return v3;
  }
  if ( GetVolumeInformationW(pszPath, 0LL, 0, 0LL, 0LL, 0LL, FileSystemNameBuffer, 0x10u) )
  {
    ppv = 0LL;
    v5 = CheckAccessToDrive(pszPath);
    v3 = v5;
    if ( v5 == -2147024891 )
    {
      goto LABEL_24;
    }
    if ( v5 < 0 )
    {
LABEL_27:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v3;
    }
    if ( wcscmp_0(FileSystemNameBuffer, L"NTFS") || GetDriveTypeW(pszPath) == 2 )
    {
      goto LABEL_22;
    }
    if ( (int)LoadFMIFS((struct FMIFS *)hLibModule) < 0 )
    {
      goto LABEL_24;
    }
    if ( !GetVolumeNameForVolumeMountPointW(pszPath, szVolumeName, 0x104u) )
    {
      goto LABEL_20;
    }
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( szVolumeName[v6] );
    v7 = 2 * v6 - 2;
    if ( v7 >= 0x208 )
    {
      _report_rangecheckfailure();
    }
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
    {
LABEL_24:
      v10 = CoCreateInstanceAsAdmin(hWnd, &CLSID_CheckDiskDialog, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    }
    else
    {
LABEL_22:
      v10 = CoCreateInstance(&CLSID_CheckDiskDialog, 0LL, 4u, &GUID_504b27aa_001f_4179_9ad0_663a37c317a9, &ppv);
    }
    v3 = v10;
    if ( v10 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, HWND, WCHAR *))(*(_QWORD *)ppv + 24LL))(ppv, hWnd, pszPath);
    }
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
