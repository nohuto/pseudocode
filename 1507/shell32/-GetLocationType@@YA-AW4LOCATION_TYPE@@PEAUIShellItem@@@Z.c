/*
 * XREFs of ?GetLocationType@@YA?AW4LOCATION_TYPE@@PEAUIShellItem@@@Z @ 0x1804CDC38
 * Callers:
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804CE268 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804CFC40 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DriveType @ 0x18012A720 (DriveType.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetKnownFolderId @ 0x1804F4B80 (GetKnownFolderId.c)
 */

__int64 __fastcall GetLocationType(__int64 a1)
{
  unsigned int v2; // edi
  char *v3; // rax
  int DriveNumberW; // eax
  LPCWSTR pszPath[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 1;
  GetKnownFolderId(a1, pszPath);
  v3 = (char *)pszPath[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( pszPath[0] == *(LPCWSTR *)&GUID_NULL.Data1 )
    v3 = (char *)pszPath[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( v3 )
  {
    return 0;
  }
  else if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)a1 + 40LL))(a1, 2147647488LL, pszPath) >= 0 )
  {
    if ( PathIsUNCW(pszPath[0]) )
    {
      v2 = 3;
    }
    else
    {
      DriveNumberW = PathGetDriveNumberW(pszPath[0]);
      if ( DriveType(DriveNumberW) == 2 )
        v2 = 2;
    }
    CoTaskMemFree((LPVOID)pszPath[0]);
  }
  return v2;
}
