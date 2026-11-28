/*
 * XREFs of CanWriteToFolderItem @ 0x1804D4AC4
 * Callers:
 *     IsValidSaveLocationUsingFlags @ 0x1804D58C4 (IsValidSaveLocationUsingFlags.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     CheckElevatedPermissionToShellItem @ 0x18020A9EC (CheckElevatedPermissionToShellItem.c)
 *     IsNetworkItem @ 0x1804F9A98 (IsNetworkItem.c)
 */

__int64 __fastcall CanWriteToFolderItem(__int64 *a1)
{
  unsigned int v2; // edi
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-18h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(*a1 + 40))(a1, 2147844096LL, &lpFileName) >= 0 )
  {
    v2 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v2 = 1;
      CloseHandle(FileW);
    }
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v2 && !(unsigned int)IsNetworkItem(a1) )
      LOBYTE(v2) = (unsigned int)CheckElevatedPermissionToShellItem(a1) == 0;
  }
  return v2;
}
