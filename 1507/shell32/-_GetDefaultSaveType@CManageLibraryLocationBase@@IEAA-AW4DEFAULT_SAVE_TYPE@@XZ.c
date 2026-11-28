/*
 * XREFs of ?_GetDefaultSaveType@CManageLibraryLocationBase@@IEAA?AW4DEFAULT_SAVE_TYPE@@XZ @ 0x1804CF6CC
 * Callers:
 *     ?_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804D1794 (-_ReportSQMEvents@CManageLibraryLocationBase@@IEAAXXZ.c)
 * Callees:
 *     PathIsSystemDrive @ 0x180069500 (PathIsSystemDrive.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DriveType @ 0x18012A720 (DriveType.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_GetDefaultSaveType(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rsi
  int DriveNumberW; // ebx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  if ( *(_DWORD *)(a1 + 48) )
  {
    v2 = *(_QWORD *)(a1 + 368);
    if ( v2 )
    {
      if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(*(_QWORD *)v2 + 40LL))(
             *(_QWORD *)(a1 + 368),
             2147647488LL,
             &pszPath) >= 0 )
      {
        if ( PathIsUNCW(pszPath) )
        {
          v1 = 4;
        }
        else
        {
          DriveNumberW = PathGetDriveNumberW(pszPath);
          PathBuildRootW(&pszRoot, DriveNumberW);
          if ( DriveType(DriveNumberW) == 2 )
            v1 = 3;
          else
            v1 = 2 - PathIsSystemDrive(&pszRoot);
        }
        CoTaskMemFree((LPVOID)pszPath);
      }
    }
  }
  return v1;
}
